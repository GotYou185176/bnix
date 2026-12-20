# BINX — Binary Inspector

A lightweight hexadecimal file inspection utility written in C.

## About

BINX is a command-line project designed to read hexadecimal data and display its byte representations in a structured format.

This project is being developed incrementally as part of my journey into C programming and systems programming.

## Current Features

- Read hexadecimal values from a file.
- Convert hexadecimal values into 8-bit bytes.
- Display hexadecimal and ASCII representations.
- Replace non-printable ASCII characters with dots.
- Display bytes in groups of eight.

## Example Output

```text
OFFSET   HEX                         ASCII
000000   48 65 6C 6C 6F 20 43 21     Hello C!
000008   00 01 02 03 04 05 06 07     ........
```

## Build

```bash
gcc src/main.c -o binx
```

## Run

```bash
./binx
```

## Roadmap

- [x] V1 — Character decoder
- [x] V2 — Decimal representation
- [x] V3 — ASCII filtering
- [x] V4 — Eight-byte grouping
- [ ] V5 — Arbitrary-length file support
- [ ] V6 — Raw binary file reading
- [ ] V7 — File signature detection

## Author

Built independently while learning C and systems programming.
