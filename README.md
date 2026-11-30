# awesome-lilygo-t-display

EspHub projects and firmware examples for LILYGO T-Display series.

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `lilygo/t-display-s3` | LILYGO T-Display-S3 | `esp32s3` | 16 MB (Quad) | Octal |

## Projects

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `hello-display` | T-Display-S3 Hello Display | `lilygo/t-display-s3` | `d33def5f-c747-4464-a581-3e48ec57d2c0` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```
