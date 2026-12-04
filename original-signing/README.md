# Original signing identity

- `certificate.pem` — public certificate extracted from `ZhenyaClient1.1.5-v1.73.apk`.
- SHA-256: `EC:88:C2:A7:7A:33:5F:CF:8A:7C:BC:2D:6F:54:5D:77:88:76:02:14:D7:9C:5E:02:97:72:BC:2E:EC:AC:2B:D4`
- Subject: `CN=ZhenyaClient Android`

## Why this matters

The client runtime decrypts `assets/client-runtime/*.bin` with a key derived from
the APK signing certificate SHA-256 (see `tools/Decrypt.java` and
`java/p000a/AbstractC0000a.java`). It also checks the signing identity at runtime.

A rebuild signed with **any other key** will install/build, but the client
will fail with `SecurityException("Install ZhenyaClient from zhenyape.ru")` or
will not be able to decrypt the runtime.

To make a working rebuild, sign with the original keystore. If you do not have it,
the only byte-identical path is to keep using the original APK.
