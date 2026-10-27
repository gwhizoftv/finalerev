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

## OpenMUSX Evaluation Harness Closure (Issue #46)

`tools/openmusx-evaluation/` and `scripts/openmusx-evaluation.py` evaluate the
pinned OpenMUSX C++ dependency closure from external provisioned sources under
`$FINALEREV_TOOLS/openmusx-issue-46` without bundling third-party source trees
or score fixtures in this repository. `scripts/openmusx-evaluation.py` also
implements the symmetric `score.dat` stream cipher (`recode_score_dat`)
documented in `openmusx/denigma`'s `src/score_encoder/score_encoder.h`
(crediting Deguerre). Full dependency pins, tree hashes, and archive SHA-256
values are locked in `tools/openmusx-evaluation/dependencies.json`.

### Direct and Transitive Git Repositories

1. **`openmusx/denigma`** — commit `d76250e70c67a70a356182837f7e22b81b4f8deb`
   (tree `fcb28dbf455e35fe049436a150ef4f61e05f018d`, v4.0.0)
   - License: MIT (`LICENSE`)
   - Copyright (c) 2024-2026 Robert G. Patterson
2. **`openmusx/musxdom`** — commit `cfbc896e3375dda487266a43001b9a0a2c370bde`
   (tree `9ec18a5fafb2aa287e1e92fb77eb053965d394bc`), including header-only
   `src/music_theory`
   - License: MIT (`LICENSE`)
   - Copyright (c) 2024-2026 Robert G. Patterson
3. **`openmusx/finale-mus-reader`** — commit
   `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` (tree
   `c0fc970713bc487a21f189c623260ee0ae4fb946`, v0.1.0)
   - License: MIT (`LICENSE`)
   - Copyright (c) 2026 Robert G. Patterson
   - Vendored component: `third_party/blast` (`blast.c`, `blast.h`) — Zlib
     license, Copyright (C) 2003, 2012, 2013 Mark Adler
   - Smoke fixture: `tests/evidence/F2000/F2000-empty.mus` (SHA-256
     `1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a`, MIT)
4. **`rpatters1/mnxdom`** — commit `e21521f6802d4f801bac75e5a7c2daef714bf846`
   (tree `45ca35dd42e9b1828a0169947fdf3c373fc509f9`, v3.1.0)
   - License: MIT (`LICENSE`)
   - Copyright (c) 2025-2026 Robert G. Patterson
   - Vendored component: `third_party/w3c-mnx` (`mnx-schema.json`,
     `examples/`) — W3C Community Final Specification Agreement / W3C Software
     and Document License, Copyright (c) W3C Music Notation Community Group
5. **`openmusx/smufl-mapping`** — commit
   `0d40955ab3d7acf7b171026d7fc15befd6d5b830` (tree
   `80ad98f4afa340e5c246dd3315908e360e5d98ec`)
   - License: MIT (`LICENSE`)
   - Copyright (c) 2025-2026 Robert G. Patterson
6. **`webern/mx`** — commit `0d3dba28a188c3273c24d52f1b15f7b63bcca765` (tree
   `95d93a0d8e12f529f831bd067699406b8eb25951`)
   - License: MIT (`LICENSE`)
   - Copyright (c) Matthew James Briggs
   - Vendored component: `src/private/pugixml` (pugixml 1.15, MIT, Copyright
     (c) 2006-2025 Arseny Kapoulkine; bypassed in the consumer build when the
     parent defines `TARGET pugixml`)
7. **`pboettch/json-schema-validator`** — commit
   `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` (tree
   `f491bf4dcfd3eb5fdd1726bab33b2160a2b7e969`, v2.4.0)
   - License: MIT (`LICENSE`)
   - Copyright (c) 2016 Patrick Boettcher

### Pinned Source Archives

1. **`zeux/pugixml`** v1.15 (`pugixml-1.15.tar.gz`, SHA-256
   `655ade57fa703fb421c2eb9a0113b5064bddb145d415dd1f88c79353d90d511a`)
   - License: MIT (`LICENSE.md`)
   - Copyright (c) 2006-2025 Arseny Kapoulkine
2. **`nlohmann/json`** v3.12.0 (`json.tar.xz`, SHA-256
   `42f6e95cad6ec532fd372391373363b62a14af6d771056dbfc86160e6dfff7aa`)
   - License: MIT (`LICENSE.MIT`)
   - Copyright (c) 2013-2025 Niels Lohmann
3. **`madler/zlib`** v1.3.1 (`zlib-1.3.1.tar.gz`, SHA-256
   `9a93b2b7dfdac77ceba5a558a580e74667dd6fede4585b91eefb60f03b72df23`)
   - License: Zlib (`LICENSE`), Copyright (C) 1995-2024 Jean-loup Gailly and
     Mark Adler
   - Bundled component compiled by `denigma_minizip`: `contrib/minizip`
     (`ioapi.c`, `unzip.c`, `zip.c`) — Info-ZIP / zlib license, Copyright (C)
     1998-2010 Gilles Vollant, Even Rouault, Mathias Svensson
4. **`freetype/freetype`** v2.14.1 (`freetype-2.14.1.tar.xz`, SHA-256
   `32427e8c471ac095853212a37aef816c60b42052d4d9e48230bab3bdf2936ccc`)
   - License: Dual-licensed under the FreeType License (`docs/FTL.TXT`) or
     GNU General Public License v2.0 or later (`docs/GPLv2.TXT`); elected under
     the FreeType License (`FTL.TXT`).
   - Copyright (C) 1996-2025 David Turner, Robert Wilhelm, and Werner Lemberg.
   - FTL attribution notice: Portions of the evaluation build (`denigma` text
     metrics) use the FreeType Project (`www.freetype.org`).
