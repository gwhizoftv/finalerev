# Third-party notices

Original files in this repository are licensed under the [MIT License](LICENSE).
The notices below are additional. They do not replace that grant and do not
extend it to Finale binaries, stock scores, fonts, or owner documents.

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

## Issue 46 isolated C++ evaluation

The opt-in consumer in `tools/openmusx-evaluation/` downloads no sources during
the application build and adds no application dependency. Its exact source URLs,
commits, archive checksums, conditional dependencies and fixture provenance are
in `tools/openmusx-evaluation/dependencies.json`. Sources, binaries, scores and
their complete notices remain in the external evaluation directory.

The evaluator calls Denigma's existing codec header and public conversion APIs,
musxdom's model/parser APIs, and finale-mus-reader's import API. It does not
implement a second copy of their codec. Retain the MIT permission and warranty
text above with these copyright notices for the selected sources:

- denigma: Copyright (c) 2025 Robert G. Patterson, Chris Roode; codec file
  Copyright (C) 2024, Robert Patterson, crediting Deguerre.
- musxdom, mnxdom and smufl-mapping: Copyright (c) 2025 Robert G. Patterson.
- finale-mus-reader: Copyright (c) 2026 Robert Patterson. Its
  `tests/evidence/README.md` and `F2000/provenance.txt` identify the selected
  authored `F2000-empty.mus` fixture; it is covered by that project's MIT license.
- mx: Copyright (c) 2017 Matthew James Briggs.
- json-schema-validator: Copyright (c) 2016 Patrick Boettcher.

Other external dependencies retain their own notices: pugixml 1.15 and
nlohmann/json 3.12.0 (MIT); zlib 1.3.1 and its minizip contribution; reader's
vendored blast decompressor; and FreeType 2.14.1 (this evaluation selects its
FreeType License option, `docs/FTL.TXT`, rather than the alternative GPL option).
mx contains another pugixml 1.15 source copy; the measured build instead links
the shared pinned pugixml target. Its unbuilt test support has separate notices.
mnxdom includes a W3C MNX schema/example snapshot with its own
`third_party/w3c-mnx/UPSTREAM_COMMIT` provenance; the project MIT label alone is
not a claim about every third-party data file.

In particular, smufl-mapping's `LICENSE` explicitly limits MIT to its own work.
Its `NOTICE.md` identifies MakeMusic-sourced mapping data and
`glyphnamesFinale.json`, which is an application resource rather than OFL font
software. Bravura glyph metadata has Steinberg's copyright notice and SIL OFL
1.1 (`OFL.txt`). These distinctions remain a distribution review item before
adoption. No fonts, mapping data, upstream source trees or owner scores are
redistributed by this evaluation commit. The external source inventory retains
the exact bytes and hashes of all these files.

## Issue 49 startup application

The application adopts the evaluated Denigma, musxdom and finale-mus-reader
import APIs at the same commits, now held in independent private repositories.
[The application lock](cmake/dependencies.json) retains all eleven sources,
their notices, archive hashes, bundled data and conditional dependencies.
[The setup inventory](docs/APP-STARTUP.md) lists the six private copies and
their upstream URLs. The copyright and license notices above apply to this
integration as well; private copying does not resolve the distinct provenance
of MakeMusic mapping data or Bravura metadata.

The controlled headless test constructs synthetic score bytes using Denigma's
existing codec, zlib and minizip; it adds no application serializer. The legacy
test reads the licensed upstream `F2000-empty.mus` fixture in the provisioned
checkout. No score fixture or third-party source tree is committed here.

## Issue 64 export

The portable export service also links Denigma's MusicXML, MNX, MuseScore style
and SVG converters and their already pinned dependencies: mx, mnxdom and its
schema snapshot, json-schema-validator, nlohmann/json, smufl-mapping and FreeType
2.14.1 under the FreeType License option. The notices and data-provenance
distinctions above apply to this integration. Portions of this software are
copyright © The FreeType Project (www.freetype.org). All rights reserved.

Export tests read the licensed Denigma test inputs and references in the
provisioned checkout. Owner-corpus tests read existing authorized score copies
and write only temporary outputs. No score or font is committed or redistributed.

## Issue 66 editing and native save

The production editor reconstructs immutable musxdom models through the same
pinned factory and pitch/timing APIs. The bounded preservation writer links
Denigma's `ScoreFileEncoder::recodeBuffer`, zlib, pugixml and nlohmann/json at the
existing application pins. The codec's separate MIT notice (Robert Patterson,
2024, crediting Deguerre) and the notices above apply. No dependency source or
pin is changed. The ZIP32 copy writer and `.fluidic` package are application
code; the format does not claim to be a general Finale serializer.

Controlled Finale comparisons retain only provenance, hashes and results in
`docs/editing/evidence.json`. Private score copies and screenshots remain outside
the repository. No new score, font or third-party source is redistributed.

## Runtime score-view fonts (Stage 5A)

The score view uses the user-installed Bravura face for standard semantic notation
and installed Helvetica for plain score text. Core Text may resolve additional
faces for Unicode scripts; the display list records every actual face. No Bravura,
Helvetica, Maestro or Finale Maestro font bytes are copied into the repository
or application bundle. Bravura identifies its licence as SIL Open Font License
1.1; users install it separately and retain its accompanying licence. System
fonts remain supplied by the operating system. Finale fonts used for local
comparison remain subject to their supplying product licence and are not
redistributed. Versions and file hashes actually used are in
[the layout evidence](docs/layout/evidence.json). Existing smufl_mapping notices
and its pinned dependency licence continue to apply.

## Generated score PDFs (Stage 5C)

Printing retains the same installed Core Text faces used for measurement and
draws their glyph IDs through Core Graphics. Local output inspected with Poppler
26.04.0 contains subset-embedded Bravura (Type 1C) and Helvetica (TrueType);
`pdfimages -list` found no raster score images in the recorded PDFs. This is an
observation of those outputs, not a guarantee about every installed fallback
font. Exact versions and file hashes are recorded in the external reports linked
from [print evidence](docs/printing/evidence.json).

Bravura's SIL OFL 1.1 permits embedding in documents; the
[official OFL FAQ](https://openfontlicense.org/ofl-faq/) distinguishes documents
from redistribution of font software. Helvetica and other system/fallback faces
retain their supplying platform/font licences; this project grants no additional
rights to them. No font files are added to the application or repository.
