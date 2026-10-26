# MKCHSTUP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 105 of 635 · previous: [InternalPlugins.cpp](104-InternalPlugins.cpp.md) · next: [INTERNTL.CPP](106-INTERNTL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001d1890` |
| End (exclusive) | `0x1001d4560` |
| Bytes | 11,472 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_MKCHSTUP.CPP` at `0x1001d43f8`, 360 bytes |
| Types | static initializer 1, constructor 9, destructor 2, method 26, operator 1, C++ function 25 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 64 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 56, file-local 8 |
| Main owners | `EKeySig` 29, (unqualified) 26, `KEYSATTRIB` 9 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 64, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 18 objects: file-local static 16, function-local static 1, guard variable 1 |
| Data bytes | 0 exact, plus at most 1,972 more |
| Exception tables | 3 (84 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001d1890` | 1,636 | method | hidden | `EKeySig::SetupKeySig(KeySignature const&, bool)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1ef4` | 92 | constructor | hidden | `EKeySig::EKeySig()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1f50` | 92 | constructor | hidden | `EKeySig::EKeySig(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d1fac` | 108 | constructor | hidden | `EKeySig::EKeySig(KeySignature const&)` | none (constructor) | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2018` | 140 | constructor | hidden | `EKeySig::EKeySig(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d20a4` | 100 | method | hidden | `EKeySig::SetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const*, bool*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `short*`<br>5. `MSPEC const*` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `StaffSpec const*`<br>7. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2108` | 4 | constructor | hidden | `EKeySig::EKeySig(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d210c` | 140 | constructor | hidden | `EKeySig::EKeySig(short, short, StaffSpec const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2198` | 4 | constructor | hidden | `EKeySig::EKeySig(short, short, StaffSpec const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d219c` | 452 | constructor | hidden | `EKeySig::EKeySig(EKeySig const&)` | none (constructor) | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2360` | 4 | constructor | hidden | `EKeySig::EKeySig(EKeySig const&)` | none (constructor) | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2364` | 68 | destructor | hidden | `EKeySig::~EKeySig()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d23a8` | 4 | destructor | hidden | `EKeySig::~EKeySig()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d23ac` | 512 | operator | hidden | `EKeySig::operator=(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d25ac` | 212 | method | hidden | `EKeySig::ConvertNoteToMIDIKeyNumber(ENOTE const&, FETCH_TCD_PARAMS const&, int, int) const` | — | 1. `ENOTE const&`<br>2. `FETCH_TCD_PARAMS const&`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2680` | 76 | method | hidden | `EKeySig::ConvertTcdAmtToMIDIKeyNumber(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d26cc` | 128 | method | hidden | `EKeySig::ConvertHarmonicValueToMIDIKeyNumber(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d274c` | 148 | method | hidden | `EKeySig::ConvertNotesToMIDIKeyNumbers(ENOTE const*, short, FETCH_TCD_PARAMS const&, short*, int, int) const` | — | 1. `ENOTE const*`<br>2. `short`<br>3. `FETCH_TCD_PARAMS const&`<br>4. `short*`<br>5. `int`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d27e0` | 296 | method | hidden | `EKeySig::ConvertMIDIKeyNumberToNoteTCD(short, short*) const` | — | 1. `short`<br>2. `short*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2908` | 36 | C++ function | hidden | `GetKeyCmper(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d292c` | 124 | method | hidden | `KEYSATTRIB::GetKeyAttributesFromCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d29a8` | 260 | C++ function | file-local | `GetUserDefinedKeyToneCenter(unsigned short, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2aac` | 288 | C++ function | file-local | `GetKeyMapArrayFromCmper(unsigned short, short, unsigned int*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2bcc` | 424 | C++ function | file-local | `GetAccidentalOrderArrayFromCmper(unsigned short, short, short, KEYALTERINFO*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2d74` | 472 | C++ function | file-local | `GetAccidentalAmountArrayFromCmper(unsigned short, bool, short, short, KEYALTERINFO*)` | — | 1. `unsigned short`<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d2f4c` | 400 | C++ function | file-local | `GetClefOctaveArrayFromCmper(unsigned short, short, short, bool, KEYALTERINFO*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d30dc` | 260 | method | hidden | `EKeySig::GetKeyName(FinUString&, EKeySig::KEY_NAME_FORMAT) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `EKeySig::KEY_NAME_FORMAT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d31e0` | 112 | method | hidden | `EKeySig::GetAlteration(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3250` | 592 | method | hidden | `EKeySig::SpellToneCenter(short, short, FinUString&, EKeySig::KEY_NAME_FORMAT) const` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `EKeySig::KEY_NAME_FORMAT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d34a0` | 140 | method | hidden | `EKeySig::GetScaleToneIndex(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d352c` | 124 | method | hidden | `EKeySig::GetAccidentalCount(ENOTE const&, FETCH_TCD_PARAMS const&) const` | — | 1. `ENOTE const&`<br>2. `FETCH_TCD_PARAMS const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d35a8` | 132 | method | hidden | `EKeySig::GetMaxScaleTones()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d362c` | 200 | C++ function | hidden | `GlobalKey_CMajor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d36f4` | 24 | C++ function | hidden | `GetKeyCmper(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d370c` | 304 | C++ function | hidden | `operator==(EKeySig const&, EKeySig const&)` | — | 1. `EKeySig const&`<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d383c` | 24 | C++ function | hidden | `operator!=(EKeySig const&, EKeySig const&)` | — | 1. `EKeySig const&`<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3854` | 112 | C++ function | hidden | `operator==(KEYALTERINFO const&, KEYALTERINFO const&)` | — | 1. `KEYALTERINFO const&`<br>2. `KEYALTERINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d38c4` | 40 | C++ function | hidden | `operator==(KEYSATTRIB const&, KEYSATTRIB const&)` | — | 1. `KEYSATTRIB const&`<br>2. `KEYSATTRIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d38ec` | 56 | method | hidden | `EKeySig::GetNewLinearKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3924` | 52 | method | hidden | `EKeySig::GetNewNonLinearKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3958` | 112 | method | hidden | `EKeySig::SweepLinearKeySigs(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d39c8` | 120 | method | hidden | `EKeySig::SweepNonLinearKeySigs(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3a40` | 24 | method | hidden | `KEYSATTRIB::GetKeyAttributes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3a58` | 320 | method | hidden | `KEYSATTRIB::ComputeHasClefOctaveRecords(short, KEYSATTRIB*)` | — | 1. `short`<br>2. `KEYSATTRIB*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3b98` | 176 | method | hidden | `KEYSATTRIB::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3c48` | 104 | method | hidden | `KEYSATTRIB::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3cb0` | 120 | method | hidden | `KEYSATTRIB::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3d28` | 160 | method | hidden | `KEYSATTRIB::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3dc8` | 188 | method | hidden | `KEYSATTRIB::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3e84` | 4 | method | hidden | `KEYSATTRIB::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3e88` | 24 | C++ function | hidden | `GetScaleTones(short, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3ea0` | 140 | C++ function | file-local | `GetScaleTonesFromCmper(unsigned short, short&, short&)` | — | 1. `unsigned short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3f2c` | 92 | C++ function | hidden | `GetToneCenterArrays(short, short, short*, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3f88` | 344 | C++ function | file-local | `GetToneCenterArray(unsigned short, short, short, short*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d40e0` | 24 | C++ function | hidden | `GetKeyMapArray(short, short, unsigned int*)` | — | 1. `short`<br>2. `short`<br>3. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d40f8` | 24 | C++ function | hidden | `GetAccidentalOrderArray(short, short, short, KEYALTERINFO*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d4110` | 40 | C++ function | hidden | `GetAccidentalAmountArray(short, short, short, KEYALTERINFO*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d4138` | 132 | C++ function | hidden | `GetClefOctaveArray(short, short, short, KEYALTERINFO*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `KEYALTERINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d41bc` | 32 | C++ function | hidden | `GetToneCenter(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d41dc` | 228 | C++ function | hidden | `GetToneCenter(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d42c0` | 16 | C++ function | hidden | `GetLinearKeyCmper(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d42d0` | 136 | C++ function | hidden | `WrapKey(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d4358` | 160 | C++ function | hidden | `TransposeKeySig(unsigned short, short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d43f8` | 360 | static initializer | file-local | `__GLOBAL__sub_I_MKCHSTUP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:105` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285a174` | ≤ 36 | `__TEXT,__const` | file-local static | file-local | `ClefOctave_G_Sharp` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MKCHSTUP.CPP`): read 32 at +0x0; read 4 at +0x20 |  |
| `0x10285a198` | ≤ 36 | `__TEXT,__const` | file-local static | file-local | `ClefOctave_C_Flat` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MKCHSTUP.CPP`): read 32 at +0x0; read 4 at +0x20 |  |
| `0x10285a1bc` | ≤ 36 | `__TEXT,__const` | file-local static | file-local | `ClefOctave_F_Flat` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MKCHSTUP.CPP`): read 32 at +0x0; read 4 at +0x20 |  |
| `0x10285a1e0` | ≤ 720 | `__TEXT,__const` | file-local static | file-local | `StandardWesternKeyCharts` | used only by code in this file | 1 function (`EKeySig::SetupKeySig`) |  |
| `0x10285a4b0` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `FlatMinorToneCenters` | used only by code in this file | 4 functions (`EKeySig::SetupKeySig`, `GetUserDefinedKeyToneCenter`, …) |  |
| `0x10285a4c0` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `SharpMinorToneCenters` | used only by code in this file | 4 functions (`EKeySig::SetupKeySig`, `GetUserDefinedKeyToneCenter`, …) |  |
| `0x10285a4d0` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `FlatMajorToneCenters` | used only by code in this file | 4 functions (`EKeySig::SetupKeySig`, `GetUserDefinedKeyToneCenter`, …) |  |
| `0x10285a4e0` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `SharpMajorToneCenters` | used only by code in this file | 4 functions (`EKeySig::SetupKeySig`, `GetUserDefinedKeyToneCenter`, …) |  |
| `0x10285a4f0` | ≤ 48 | `__TEXT,__const` | file-local static | file-local | `MajorKeyChart` | used only by code in this file | 1 function (`GetKeyMapArrayFromCmper`) |  |
| `0x10285a520` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `FlatOrder` | used only by code in this file | 1 function (`GetAccidentalOrderArrayFromCmper`) |  |
| `0x10285a530` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `SharpOrder` | used only by code in this file | 1 function (`GetAccidentalOrderArrayFromCmper`) |  |
| `0x10285a540` | ≤ 288 | `__TEXT,__const` | file-local static | file-local | `FlatKeyOctaves` | used only by code in this file | 1 function (`GetClefOctaveArrayFromCmper`) |  |
| `0x1029e6a40` | ≤ 320 | `__DATA,__bss` | file-local static | file-local | `StandardWesternSharpKeyAlterInfo` | used only by code in this file | 2 functions (`EKeySig::SetupKeySig`, `__GLOBAL__sub_I_MKCHSTUP.CPP`): write 32 at +0x0; write 8 at +0x20; write 16 at +0x28; write 16 at +0x38; write 8 at +0x48; write 32 at +0x50; … | zero-filled |
| `0x1029e6b80` | ≤ 320 | `__DATA,__bss` | file-local static | file-local | `StandardWesternFlatKeyAlterInfo` | used only by code in this file | 2 functions (`EKeySig::SetupKeySig`, `__GLOBAL__sub_I_MKCHSTUP.CPP`): write 32 at +0x0; write 8 at +0x20; write 16 at +0x28; write 16 at +0x38; write 8 at +0x48; write 32 at +0x50; … | zero-filled |
| `0x1029e6cc0` | ≤ 56 | `__DATA,__bss` | function-local static | file-local | `GlobalKey_CMajor()::key_CMajor` | static in `GlobalKey_CMajor()` | 1 function (`GlobalKey_CMajor`): write 4 at +0x0; write 2 at +0x4; write 8 at +0x8; write 16 at +0x10; write 2 at +0x20; write 8 at +0x28; … | zero-filled |
| `0x1029e6cf8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GlobalKey_CMajor()::key_CMajor` | static in `GlobalKey_CMajor()` | 1 function (`GlobalKey_CMajor`) | zero-filled |
| `0x1029e6d00` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `uKeyAttribs (.1)` | used only by code in this file | 2 functions (`KEYSATTRIB::GetKeyAttributesFromCmper`, `__GLOBAL__sub_I_MKCHSTUP.CPP`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e6d02` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `uKeyAttribs (.3)` | used only by code in this file | 2 functions (`KEYSATTRIB::GetKeyAttributesFromCmper`, `__GLOBAL__sub_I_MKCHSTUP.CPP`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
