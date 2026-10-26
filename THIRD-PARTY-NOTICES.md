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
