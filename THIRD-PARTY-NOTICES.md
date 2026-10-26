# Third-party notices

The archived Swift package in `archive/swift/` has no external runtime
dependencies. These notices cover
source/reference reuse; they do not license Finale binaries, stock scores,
fonts, or owner documents.

## denigma

`archive/swift/Sources/MusxKit/ScoreDatCodec.swift` transcribes the symmetric codec from
[`src/score_encoder/score_encoder.h`](https://github.com/openmusx/denigma/blob/696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c/src/score_encoder/score_encoder.h),
verified against denigma v3.1 (3.1.0), revision
`696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c`. The source credits
[Deguerre](https://github.com/Deguerre) for working out the codec.
The file-specific MIT notice follows. The full external denigma distribution
also has its own project and dependency notices; it is not bundled here.

Copyright (C) 2024, Robert Patterson

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
THE SOFTWARE.

## musxdom

`Score.swift` and `MusxKitTests.swift` use musxdom as the reference for key
semantics and the tuplet field/entry identity mapping. The tuplet reference is
[`TupletDef`](https://github.com/openmusx/musxdom/blob/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e/src/musx/dom/Details.h)
at revision `1064ccc5abb4058cc5ca48914bdc52de23ad5e2e`, the revision pinned
by denigma v3.1. No C++ implementation or score fixtures are bundled.
Retain the upstream MIT notice with this reference-derived code:

MIT License

Copyright (c) 2025 Robert G. Patterson

File header: Copyright (C) 2025, Robert Patterson

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

## Evaluated external components (issue #46, not adopted)

The following components were built **outside Git** at the pins in
`tools/openmusx-evaluation/dependencies.json` solely to evaluate them for
issue #46. They are not application dependencies, are not vendored or
distributed by this repository, and no adoption is claimed here. The
historical denigma 3.1.0 and musxdom `1064ccc5…` notices above are unchanged.

- openmusx/denigma `d76250e70c67a70a356182837f7e22b81b4f8deb` — MIT, `LICENSE` in the pinned checkout.
- openmusx/musxdom `cfbc896e3375dda487266a43001b9a0a2c370bde` — MIT, `LICENSE`.
- openmusx/finale-mus-reader `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` — MIT, `LICENSE`; its author-created `tests/evidence/` fixtures are MIT per that checkout's `tests/evidence/README.md`. The evaluation used `tests/evidence/F2000/F2000-empty.mus` (SHA-256 `1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a`) in place; it is not copied into this repository.
- rpatters1/mnxdom `e21521f6802d4f801bac75e5a7c2daef714bf846` — MIT, `LICENSE`.
- openmusx/smufl-mapping `0d40955ab3d7acf7b171026d7fc15befd6d5b830` — MIT, `LICENSE`.
- webern/mx `0d3dba28a188c3273c24d52f1b15f7b63bcca765` — MIT, `LICENSE`.
- pboettch/json-schema-validator `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` — MIT, `LICENSE`.
- pugixml 1.15 — MIT, `LICENSE.md` in the release archive (SHA-256 in the dependency lock).
- nlohmann/json 3.12.0 — MIT, `LICENSE.MIT`.
- zlib 1.3.1 (including `contrib/minizip`) — zlib licence, `README`.
- FreeType 2.14.1 — FreeType Licence / GPLv2, `LICENSE.TXT` (`docs/FTL.TXT`).

`docs/THIRD-PARTY.md` remains the inventory of the analyzed Finale binary;
it is not this application's dependency inventory.
