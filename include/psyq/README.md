# PsyQ SDK headers (user-supplied)

The PsyQ SDK is not distributed with this project. Copy the headers from **your own copy of
PsyQ SDK Release 4.4** into this folder. That's the version Omega Boost links against
(confirmed with `printver` and `tools/psyq_fingerprint.py`).

After copying, this folder should look like:

```
include/psyq/
├── README.md        (this file, the only tracked file here)
├── libgpu.h
├── libgte.h
├── libetc.h
├── ...
└── sys/
    └── types.h
```

For example, from an SDK that has `include/` and `lib/` folders:

```bash
cp -r /path/to/psyq_4.4/include/. include/psyq/
```

Optionally, copy the SDK's `.LIB` files to `include/psyq/lib/` to run the library fingerprint
(`make psyq-version`).

Everything here except this README is ignored by git.
