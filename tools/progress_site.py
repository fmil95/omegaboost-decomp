#!/usr/bin/env python3
"""
Build the progress site published with GitHub Pages (taken from the soul-re project).

    progress_site.py site REPORT HISTORY OUTDIR [--commit SHA] [--repo OWNER/NAME]
        Writes OUTDIR/index.html, OUTDIR/progress.json, OUTDIR/history.json and
        OUTDIR/badges/<category>_{code,functions}.svg (category "all" = whole project).

    progress_site.py summary REPORT
        Prints a Markdown table (for $GITHUB_STEP_SUMMARY).

REPORT and HISTORY come from tools/progress_report.py. Only the Python standard library is used.
"""

import argparse
import datetime
import html
import json
import os

MEASURES = ("total_code", "matched_code", "total_functions", "matched_functions")


def num(v):
    try:
        return float(v)
    except (TypeError, ValueError):
        return 0.0


def pct(m, part, total):
    t = num(m.get(total))
    return 100.0 * num(m.get(part)) / t if t else 0.0


def load_report(path):
    with open(path) as f:
        d = json.load(f)
    cats = [("all", "All", d.get("measures", {}))]
    for c in d.get("categories", []):
        cats.append((c["id"], c.get("name", c["id"]), c.get("measures", {})))
    out = []
    for cid, name, m in cats:
        out.append({
            "id": cid,
            "name": name,
            "code_percent": pct(m, "matched_code", "total_code"),
            "functions_percent": pct(m, "matched_functions", "total_functions"),
            **{k: int(num(m.get(k))) for k in MEASURES},
        })
    return out


# --- badges -------------------------------------------------------------------

def text_width(s):
    # Rough Verdana 11px metrics, good enough for short badge labels.
    return int(sum(7.0 if ch.isupper() or ch in "%MW" else 6.0 if ch.isdigit() else 5.5 for ch in s)) + 10


def badge_color(p):
    if p >= 100:
        return "#4c1"
    if p >= 75:
        return "#97ca00"
    if p >= 50:
        return "#dfb317"
    if p >= 25:
        return "#fe7d37"
    return "#e05d44"


def badge_svg(label, value, color):
    lw, vw = text_width(label), text_width(value)
    w = lw + vw
    esc = html.escape
    return f"""<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="20" role="img" aria-label="{esc(label)}: {esc(value)}">
<title>{esc(label)}: {esc(value)}</title>
<linearGradient id="s" x2="0" y2="100%"><stop offset="0" stop-color="#bbb" stop-opacity=".1"/><stop offset="1" stop-opacity=".1"/></linearGradient>
<clipPath id="r"><rect width="{w}" height="20" rx="3" fill="#fff"/></clipPath>
<g clip-path="url(#r)"><rect width="{lw}" height="20" fill="#555"/><rect x="{lw}" width="{vw}" height="20" fill="{color}"/><rect width="{w}" height="20" fill="url(#s)"/></g>
<g fill="#fff" text-anchor="middle" font-family="Verdana,Geneva,DejaVu Sans,sans-serif" font-size="11">
<text x="{lw / 2}" y="15" fill="#010101" fill-opacity=".3">{esc(label)}</text><text x="{lw / 2}" y="14">{esc(label)}</text>
<text x="{lw + vw / 2}" y="15" fill="#010101" fill-opacity=".3">{esc(value)}</text><text x="{lw + vw / 2}" y="14">{esc(value)}</text>
</g></svg>
"""


# --- history chart -------------------------------------------------------------

def chart_svg(history, width=760, height=220):
    if not history:
        return ""
    pad_l, pad_r, pad_t, pad_b = 40, 10, 10, 25
    iw, ih = width - pad_l - pad_r, height - pad_t - pad_b
    n = len(history)

    def x(i):
        return pad_l + (iw * i / (n - 1) if n > 1 else iw / 2)

    def y(v):
        return pad_t + ih * (1 - v / 100.0)

    grid = "".join(
        f'<line x1="{pad_l}" x2="{width - pad_r}" y1="{y(g)}" y2="{y(g)}" stroke="var(--grid)"/>'
        f'<text x="{pad_l - 6}" y="{y(g) + 4}" text-anchor="end" font-size="11" fill="var(--muted)">{g}%</text>'
        for g in (0, 25, 50, 75, 100))
    lines = ""
    for key, color in (("functions_percent", "var(--accent2)"), ("code_percent", "var(--accent)")):
        pts = [(x(i), y(e["categories"]["all"][key])) for i, e in enumerate(history)]
        lines += (f'<polyline points="{" ".join(f"{a:.1f},{b:.1f}" for a, b in pts)}" fill="none" '
                  f'stroke="{color}" stroke-width="2"/>')
        for (a, b), e in zip(pts, history):
            lines += (f'<circle cx="{a:.1f}" cy="{b:.1f}" r="{3 if n <= 60 else 1.5}" fill="{color}">'
                      f'<title>{e["date"][:10]} {html.escape(e["commit"][:8])}: {e["categories"]["all"][key]:.2f}%</title></circle>')
    return f"""<svg viewBox="0 0 {width} {height}" width="100%" role="img" aria-label="progress history">
{grid}
{lines}
<text x="{pad_l}" y="{height - 6}" font-size="11" fill="var(--muted)">{history[0]["date"][:10]}</text>
<text x="{width - pad_r}" y="{height - 6}" font-size="11" fill="var(--muted)" text-anchor="end">{history[-1]["date"][:10]}</text>
</svg>"""


# --- site ----------------------------------------------------------------------

def write_site(args):
    cats = load_report(args.report)
    os.makedirs(os.path.join(args.outdir, "badges"), exist_ok=True)

    for c in cats:
        for kind, label in (("code", "Code"), ("functions", "Functions")):
            p = c[kind + "_percent"]
            with open(os.path.join(args.outdir, "badges", f"{c['id']}_{kind}.svg"), "w") as f:
                f.write(badge_svg(label, f"{p:.2f}%", badge_color(p)))

    with open(args.history) as f:
        history = json.load(f)
    updated = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M UTC")

    with open(os.path.join(args.outdir, "history.json"), "w") as f:
        json.dump(history, f, indent=1)
    with open(args.report) as src, open(os.path.join(args.outdir, "progress.json"), "w") as dst:
        dst.write(src.read())

    rows = []
    for c in cats:
        rows.append(
            f"<tr><td>{html.escape(c['name'])}</td>"
            f"<td><div class=bar><span style=\"width:{c['code_percent']:.2f}%\"></span></div>{c['code_percent']:.2f}%</td>"
            f"<td>{c['matched_functions']} / {c['total_functions']} ({c['functions_percent']:.2f}%)</td>"
            f"<td>{c['matched_code']:,} / {c['total_code']:,}</td>"
            f"<td><img alt=code src=\"badges/{c['id']}_code.svg?v={c['code_percent']:.2f}\"> <img alt=functions src=\"badges/{c['id']}_functions.svg?v={c['functions_percent']:.2f}\"></td></tr>")

    repo = html.escape(args.repo or "")
    commit = html.escape(args.commit or "")
    commit_link = f'<a href="https://github.com/{repo}/commit/{commit}">{commit[:8]}</a>' if repo and commit else commit[:8]
    page = f"""<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1">
<title>Omega Boost Decompilation Progress</title>
<style>
:root{{--bg:#fff;--fg:#1b1f23;--muted:#6a737d;--grid:#e1e4e8;--accent:#2f81f7;--accent2:#1a7f37;--bar:#e1e4e8}}
@media (prefers-color-scheme: dark){{:root{{--bg:#0d1117;--fg:#e6edf3;--muted:#8b949e;--grid:#30363d;--accent:#58a6ff;--accent2:#3fb950;--bar:#30363d}}}}
body{{background:var(--bg);color:var(--fg);font:15px/1.5 system-ui,sans-serif;max-width:960px;margin:0 auto;padding:16px}}
table{{border-collapse:collapse;width:100%}} td,th{{padding:6px 8px;border-bottom:1px solid var(--grid);text-align:left;vertical-align:middle}}
.bar{{display:inline-block;width:120px;height:8px;background:var(--bar);border-radius:4px;margin-right:8px;vertical-align:middle}}
.bar span{{display:block;height:100%;background:var(--accent);border-radius:4px}}
.k1{{color:var(--accent)}} .k2{{color:var(--accent2)}}
.muted{{color:var(--muted)}} .wrap{{overflow-x:auto}}
</style></head><body>
<h1>Omega Boost Decompilation Progress</h1>
<p>Tracking: <b>NTSC-U release (SCUS-94449)</b>. PsyQ library code is not counted.</p>
<p class=muted>Last updated {updated} &middot; commit {commit_link} &middot; <a href="progress.json">progress.json</a> &middot; <a href="history.json">history.json</a></p>
<h2>Progress over time (whole project)</h2>
<p><span class=k1>&#9679;</span> Code &nbsp; <span class=k2>&#9679;</span> Functions</p>
{chart_svg(history)}
<h2>By file</h2>
<div class=wrap><table><thead><tr><th>File</th><th>Code</th><th>Functions</th><th>Bytes</th><th>Badges</th></tr></thead>
<tbody>{''.join(rows)}</tbody></table></div>
</body></html>
"""
    with open(os.path.join(args.outdir, "index.html"), "w") as f:
        f.write(page)


def write_summary(args):
    print("## Progress\n")
    print("| File | Code | Functions |")
    print("| --- | ---: | ---: |")
    for c in load_report(args.report):
        print(f"| {c['name']} | {c['code_percent']:.2f}% | {c['matched_functions']}/{c['total_functions']} |")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("site")
    s.add_argument("report")
    s.add_argument("history")
    s.add_argument("outdir")
    s.add_argument("--commit")
    s.add_argument("--repo")
    m = sub.add_parser("summary")
    m.add_argument("report")
    args = ap.parse_args()
    (write_site if args.cmd == "site" else write_summary)(args)


if __name__ == "__main__":
    main()
