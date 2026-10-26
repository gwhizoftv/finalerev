# STYTEXT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 90 of 635 · previous: [ArticulationChar.cpp](089-ArticulationChar.cpp.md) · next: [MetatoolOptions.cpp](091-MetatoolOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10018229c` |
| End (exclusive) | `0x1001a4b34` |
| Bytes | 141,464 |
| Functions | 323 (343 names) |
| Static initializer | `__GLOBAL__sub_I_STYTEXT.CPP` at `0x1001a46b8`, 1,148 bytes |
| Types | static initializer 1, constructor 17, destructor 18, method 178, operator 6, C++ function 23, C function 5, template instantiation 25, library 50 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 331 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 308, file-local 15 |
| Main owners | `FORMATTED_TEXT_BLOCK` 80, `STYLED_TEXT_STREAM` 69, (unqualified) 29, `RAW_TEXT_STREAM` 24, `STRIPPED_TEXT_STREAM` 15 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 318, return types for 48; see [record layouts](record-layouts.md) |
| Data placed here | 97 objects: file-local static 24, function-local static 5, global 9, guard variable 5, qualified variable 1, static member 1, typeinfo 17, typeinfo name 18, vtable 17 |
| Data bytes | 1,978 exact, plus at most 2,381 more |
| Exception tables | 107 (14,368 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10018229c` | 28 | constructor | hidden | `RAW_TEXT_STREAM::RAW_TEXT_STREAM()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001822b8` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001822f8` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182338` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182378` | 92 | C++ function | hidden | `operator==(RAW_TEXT_STREAM const&, RAW_TEXT_STREAM const&)` | — | 1. `RAW_TEXT_STREAM const&`<br>2. `RAW_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001823d4` | 176 | method | hidden | `RAW_TEXT_STREAM::LoadText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182484` | 208 | template instantiation | hidden | `FinVector<unsigned short>::InsertItems(int, int, unsigned short const*)` | — | 1. `int`<br>2. `int`<br>3. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182554` | 128 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::DeleteItems(int, int)`<br>also `FinVector<unsigned short>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001825d4` | 188 | method | hidden | `RAW_TEXT_STREAM::LoadText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182690` | 40 | method | hidden | `RAW_TEXT_STREAM::GetText(char*, int) const` | — | 1. `char*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001826b8` | 40 | method | hidden | `RAW_TEXT_STREAM::GetText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001826e0` | 36 | method | hidden | `RAW_TEXT_STREAM::GetText(FinString&) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182704` | 640 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `char*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182984` | 320 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `unsigned short*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182ac4` | 500 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182cb8` | 88 | method | hidden | `RAW_TEXT_STREAM::LoadTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182d10` | 372 | method | hidden | `RAW_TEXT_STREAM::LoadRawTextBlock(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182e84` | 248 | method | hidden | `RAW_TEXT_STREAM::LoadRawTextBlockForDiff(short, short, FinVersion const&)` | — | 1. `short`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182f7c` | 416 | method | hidden | `RAW_TEXT_STREAM::SaveRawTextBlock(short, short, bool*) const` | — | 1. `short`<br>2. `short`<br>3. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018311c` | 60 | template instantiation | hidden | `FinVector<char>::SetSize(int)`<br>also `FinVector<unsigned char>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183158` | 480 | method | hidden | `RAW_TEXT_STREAM::GetTextString(FinString&, EGC_TEXT_ENCODING) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `EGC_TEXT_ENCODING`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183338` | 164 | method | hidden | `RAW_TEXT_STREAM::GetTextString(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001833dc` | 324 | method | hidden | `RAW_TEXT_STREAM::FindWord(int, int&, int&, bool&, bool) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `bool&`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183520` | 188 | method | hidden | `RAW_TEXT_STREAM::ParseText(int, int&, int&, bool&, bool) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `bool&`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001835dc` | 328 | method | hidden | `RAW_TEXT_STREAM::CountSpaces(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183724` | 284 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(char*, int, int, int) const` | — | 1. `char*`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183840` | 368 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(FinUString&, int, int) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001839b0` | 192 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(unsigned short*, int, int, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183a70` | 32 | constructor | hidden | `STRIPPED_TEXT_STREAM::STRIPPED_TEXT_STREAM()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183a90` | 64 | destructor | hidden | `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183ad0` | 64 | destructor | hidden | `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183b10` | 556 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*, EGC_TEXT_ENCODING)` | — | 1. `unsigned short const*`<br>2. `EGC_TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183d3c` | 584 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(char const*, EGC_TEXT_ENCODING)` | — | 1. `char const*`<br>2. `EGC_TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183f84` | 16 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183f94` | 16 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183fa4` | 40 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(char*, int) const` | — | 1. `char*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183fcc` | 40 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183ff4` | 36 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(FinString&) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184018` | 36 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018403c` | 644 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `char*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001842c0` | 156 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `unsigned short*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018435c` | 628 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001845d0` | 276 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001846e4` | 236 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001847d0` | 4 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001847d4` | 288 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM(STYLED_TEXT_STREAM const&)` | none (constructor) | 1. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001848f4` | 152 | operator | hidden | `STYLED_TEXT_STREAM::operator=(STYLED_TEXT_STREAM const&)` | — | 1. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018498c` | 144 | method | hidden | `STYLED_TEXT_STREAM::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184a1c` | 20 | method | hidden | `STYLED_TEXT_STREAM::LoadText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184a30` | 500 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextInStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM const*, bool)` | — | 1. `char const*`<br>2. `unsigned short const*`<br>3. `EGC_TEXT_ENCODING`<br>4. `TEXTSTYLE_LISTELEM const*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184c24` | 24 | method | hidden | `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184c3c` | 784 | method | hidden | `STYLED_TEXT_STREAM::CaretTextToStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM&, bool)` | — | 1. `char const*`<br>2. `unsigned short const*`<br>3. `EGC_TEXT_ENCODING`<br>4. `TEXTSTYLE_LISTELEM&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184f4c` | 216 | method | hidden | `STYLED_TEXT_STREAM::AddTextRun(TEXTSTYLE_LISTELEM const&, char const*, unsigned short const*, EGC_TEXT_ENCODING, int, short)` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `char const*`<br>3. `unsigned short const*`<br>4. `EGC_TEXT_ENCODING`<br>5. `int`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185024` | 916 | method | hidden | `STYLED_TEXT_STREAM::ApplySmartQuotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001853b8` | 356 | method | hidden | `STYLED_TEXT_STREAM::ProcessCaret(char const*, unsigned short const*, TEXTSTYLE_LISTELEM&, bool&) const` | — | 1. `char const*`<br>2. `unsigned short const*`<br>3. `TEXTSTYLE_LISTELEM&`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018551c` | 516 | method | hidden | `STYLED_TEXT_STREAM::InsertMultiByteChars(int, short, int, char const*, unsigned short const*, EGC_TEXT_ENCODING, short)` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `char const*`<br>5. `unsigned short const*`<br>6. `EGC_TEXT_ENCODING`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185720` | 1,048 | method | hidden | `STYLED_TEXT_STREAM::AddInsertedObject(TEXTSTYLE_LISTELEM&, EGC_TEXT_ENCODING)` | — | 1. `TEXTSTYLE_LISTELEM&`<br>2. `EGC_TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185b38` | 128 | method | hidden | `STYLED_TEXT_STREAM::GetInsertTextBlockID(TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185bb8` | 460 | method | hidden | `STYLED_TEXT_STREAM::ModifyTextStyleForInsert(TEXTSTYLE const&)` | — | 1. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185d84` | 384 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextStream(int, int, STYLED_TEXT_STREAM const&)` | — | 1. `int`<br>2. `int`<br>3. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185f04` | 88 | destructor | hidden | `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185f5c` | 2,092 | method | hidden | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, unsigned short*, int, int&) const` | — | 1. `INSERTINFO&`<br>2. `unsigned short*`<br>3. `int`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100186788` | 2,672 | method | hidden | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, char*, int, int&) const` | — | 1. `INSERTINFO&`<br>2. `char*`<br>3. `int`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001871f8` | 124 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::GetItem(int, TEXTSTYLE_LISTELEM&) const` | — | 1. `int`<br>2. `TEXTSTYLE_LISTELEM&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100187274` | 480 | method | hidden | `TEXTSTYLE_LISTELEM::GetStyleSubType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100187454` | 124 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::PutItem(int, TEXTSTYLE_LISTELEM const&)` | — | 1. `int`<br>2. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001874d0` | 784 | method | hidden | `FinaleModifyTextStyleForInsertTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001877e0` | 248 | method | hidden | `STYLED_TEXT_STREAM::SetupModifyTextStyleTest(TEXTSTYLE const&)` | — | 1. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001878d8` | 428 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::AddItem(TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100187a84` | 40 | library | file-local | `std::__1::map<short, INSERTSYM, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, INSERTSYM>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100187aac` | 1,312 | method | hidden | `FinalettiTagToINSERTSYMTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100187fcc` | 96 | C++ function | file-local | `ttiTagToINSERTSYM(short, bool*)` | — | 1. `short`<br>2. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018802c` | 404 | method | hidden | `FinaleGetFileInfoTextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001881c0` | 148 | C++ function | hidden | `GetFileInfoTextID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188254` | 4 | method | hidden | `FinaleGetFileInfoTextIDTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188258` | 156 | C++ function | hidden | `GetDefaultFileInfoTextID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001882f4` | 4 | method | hidden | `FinaleGetDefaultFileInfoTextIDTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001882f8` | 168 | C++ function | hidden | `LoadTextStringA(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001883a0` | 776 | C++ function | file-local | `LoadTextStringUTF8(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001886a8` | 84 | C++ function | hidden | `LoadTextStringW(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001886fc` | 468 | C++ function | hidden | `SaveTextStringW(FinUString const&, short, short, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001888d0` | 44 | C++ function | hidden | `GetFileInfoStringA(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001888fc` | 44 | C++ function | hidden | `GetFileInfoStringW(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188928` | 508 | C++ function | hidden | `GetFileInfoString_old(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188b24` | 148 | C++ function | hidden | `GetFileInfoStringStrippedA(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188bb8` | 100 | C++ function | hidden | `GetFileInfoStringStrippedW(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188c1c` | 716 | method | hidden | `FinaleGetFileInfoStringStrippedTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188ee8` | 56 | C++ function | hidden | `SaveFileInfoStringW(FinUString const&, short, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100188f20` | 2,288 | method | hidden | `FinaleSaveAndGetFileInfoStringWTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100189810` | 2,388 | method | hidden | `FinaleSaveAndGetTextBlockRawTextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a164` | 264 | C++ function | hidden | `SaveFileInfoStringsW(FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>7. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a26c` | 940 | method | hidden | `STYLED_TEXT_STREAM::InsertObject(INSERTINFO&, int, int, TEXTSTYLE const&)` | — | 1. `INSERTINFO&`<br>2. `int`<br>3. `int`<br>4. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a618` | 660 | method | hidden | `STYLED_TEXT_STREAM::GetIndexEditableInsertPos(int, int*) const` | — | 1. `int`<br>2. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a8ac` | 240 | method | hidden | `STYLED_TEXT_STREAM::GetNextStartTextIndex(int, int&) const` | — | 1. `int`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a99c` | 380 | method | hidden | `STYLED_TEXT_STREAM::FindInsert(short, int, int, STYLERUN*) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `STYLERUN*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018ab18` | 204 | operator | hidden | `FinVector<STYLERUN>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018abe4` | 320 | operator | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018ad24` | 148 | method | hidden | `STYLED_TEXT_STREAM::FindStyle(int, TEXTSTYLE*) const` | — | 1. `int`<br>2. `TEXTSTYLE*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018adb8` | 532 | method | hidden | `STYLED_TEXT_STREAM::GetStyle(int, int, TEXT_STYLE_MASK const&, TEXTSTYLE&) const` | — | 1. `int`<br>2. `int`<br>3. `TEXT_STYLE_MASK const&`<br>4. `TEXTSTYLE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018afcc` | 436 | method | hidden | `STYLED_TEXT_STREAM::MarkInsertModified(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b180` | 204 | operator | hidden | `FinVector<STYLERUN>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b24c` | 320 | operator | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b38c` | 500 | method | hidden | `STYLED_TEXT_STREAM::GetIndicesForEditableInsert(int, int&, int&, bool) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b580` | 944 | method | hidden | `STYLED_TEXT_STREAM::ProcessTextRegion(int, int, int, int, bool, bool (*)(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*), void*, FORMATTED_TEXT_BLOCK const&) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool (*)(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)`<br>7. `void*`<br>8. `FORMATTED_TEXT_BLOCK const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b930` | 900 | method | hidden | `FORMATTED_TEXT_BLOCK::HiliteInsert(int, int, ERECT const&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `ERECT const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bcb4` | 516 | method | hidden | `STYLED_TEXT_STREAM::QuantizeToInsert(int, short, bool, bool*) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>4. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018beb8` | 40 | method | hidden | `STYLED_TEXT_STREAM::GetText(char*, int) const` | — | 1. `char*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bee0` | 36 | method | hidden | `STYLED_TEXT_STREAM::GetText(FinString&) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bf04` | 36 | method | hidden | `STYLED_TEXT_STREAM::GetText(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bf28` | 204 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `char*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bff4` | 436 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c1a8` | 208 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c278` | 220 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `unsigned short*`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c354` | 40 | method | hidden | `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c37c` | 1,600 | method | hidden | `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | — | 1. `int`<br>2. `int`<br>3. `CHAR_LIST&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c9bc` | 572 | method | hidden | `STYLED_TEXT_STREAM::GetStyleChangeCarets(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `TEXTSTYLE_LISTELEM const&`<br>3. `CHAR_LIST&`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cbf8` | 476 | method | hidden | `STYLED_TEXT_STREAM::GetStyleChangeCaretsFirst(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `CHAR_LIST&`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cdd4` | 148 | method | hidden | `STYLED_TEXT_STREAM::GetEmbedCarets(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `CHAR_LIST&`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018ce68` | 336 | template instantiation | hidden | `FinVector<char>::InsertItem(int, char const&)` | — | 1. `int`<br>2. `char const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cfb8` | 2,412 | method | hidden | `STYLED_TEXT_STREAM::CharEncode(ENCODETEXT_DATA_BASE&, TextType, int&, bool) const` | — | 1. `ENCODETEXT_DATA_BASE&`<br>2. `TextType`<br>3. `int&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018d924` | 236 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedText(CHAR_LIST&, int, int, bool) const` | — | 1. `CHAR_LIST&`<br>2. `int`<br>3. `int`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018da10` | 3,236 | method | hidden | `STYLED_TEXT_STREAM::GetCaret(short, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool) const` | — | 1. `short`<br>2. `TEXTSTYLE_LISTELEM const&`<br>3. `CHAR_LIST&`<br>4. `int`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018e6b4` | 204 | template instantiation | hidden | `FinVector<char>::InsertItems(int, int, char const*)` | — | 1. `int`<br>2. `int`<br>3. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018e780` | 37,240 | method | hidden | `FinaleGetCaretTestsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001978f8` | 172 | C++ function | file-local | `GetCaretForUnitTest(STYLED_TEXT_STREAM&, short, TEXTSTYLE_LISTELEM const&, bool)` | — | 1. `STYLED_TEXT_STREAM&`<br>2. `short`<br>3. `TEXTSTYLE_LISTELEM const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001979a4` | 256 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedText(FinUString&, int, int, bool) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>3. `int`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197aa4` | 176 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedTextLength() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197b54` | 552 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const*`<br>4. `char const*`<br>5. `unsigned short const*`<br>6. `EGC_TEXT_ENCODING`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197d7c` | 484 | method | hidden | `STYLED_TEXT_STREAM::AppendTextSection(unsigned short const*, EGC_TEXT_ENCODING)` | — | 1. `unsigned short const*`<br>2. `EGC_TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197f60` | 360 | method | hidden | `STYLED_TEXT_STREAM::PrepForInsertEdit(int, int, int&, int&)` | — | 1. `int`<br>2. `int`<br>3. `int&`<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001980c8` | 136 | template instantiation | hidden | `FinVector<unsigned short>::ReplaceItems(int, int, int, unsigned short const*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198150` | 600 | method | hidden | `STYLED_TEXT_STREAM::TransferStyles(int, STYLED_TEXT_STREAM const&)` | — | 1. `int`<br>2. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001983a8` | 296 | method | hidden | `STYLED_TEXT_STREAM::SwapFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, FontCategory)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `FontCategory` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001984d0` | 376 | method | hidden | `STYLED_TEXT_STREAM::ReplaceFontsWithCategoryFonts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198648` | 428 | method | hidden | `STYLED_TEXT_STREAM::UpdateCategoryFonts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001987f4` | 316 | method | hidden | `STYLED_TEXT_STREAM::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198930` | 432 | method | hidden | `STYLED_TEXT_STREAM::GetInsertPageOffsets(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198ae0` | 588 | method | hidden | `STYLED_TEXT_STREAM::EditInsertsInRange(int, int, INSERTINFO const&)` | — | 1. `int`<br>2. `int`<br>3. `INSERTINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198d2c` | 100 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198d90` | 264 | method | hidden | `STYLED_TEXT_STREAM::SetInsertPageOffsets(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198e98` | 96 | method | hidden | `STYLED_TEXT_STREAM::HasInserts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198ef8` | 20 | method | hidden | `STYLED_TEXT_STREAM::GatherStyles(TEXTSTYLE&, TEXT_STYLE_MASK&) const` | — | 1. `TEXTSTYLE&`<br>2. `TEXT_STYLE_MASK&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198f0c` | 424 | method | hidden | `STYLED_TEXT_STREAM::GatherStyles(int, int, TEXTSTYLE&, TEXT_STYLE_MASK&) const` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE&`<br>4. `TEXT_STYLE_MASK&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001990b4` | 636 | method | hidden | `STYLED_TEXT_STREAM::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE const&`<br>4. `TEXT_STYLE_MASK const&`<br>5. `APPLY_STYLE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199330` | 128 | C++ function | hidden | `operator==(STYLED_TEXT_STREAM const&, STYLED_TEXT_STREAM const&)` | — | 1. `STYLED_TEXT_STREAM const&`<br>2. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001993b0` | 116 | C++ function | hidden | `bool operator!=<TEXTSTYLE_LISTELEM>(FinVector<TEXTSTYLE_LISTELEM> const&, FinVector<TEXTSTYLE_LISTELEM> const&)` | — | 1. `FinVector<TEXTSTYLE_LISTELEM> const&`<br>2. `FinVector<TEXTSTYLE_LISTELEM> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199424` | 116 | C++ function | hidden | `bool operator!=<STYLERUN>(FinVector<STYLERUN> const&, FinVector<STYLERUN> const&)` | — | 1. `FinVector<STYLERUN> const&`<br>2. `FinVector<STYLERUN> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199498` | 24 | C++ function | hidden | `operator!=(STYLED_TEXT_STREAM const&, STYLED_TEXT_STREAM const&)` | — | 1. `STYLED_TEXT_STREAM const&`<br>2. `STYLED_TEXT_STREAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001994b0` | 1,552 | method | hidden | `STYLED_TEXT_STREAM::CreateNSMutableAttributedString(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199ac0` | 284 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199bdc` | 4 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199be0` | 420 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK(FORMATTED_TEXT_BLOCK const&)` | none (constructor) | 1. `FORMATTED_TEXT_BLOCK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199d84` | 160 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199e24` | 4 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199e28` | 20 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199e3c` | 172 | method | hidden | `FORMATTED_TEXT_BLOCK::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199ee8` | 144 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&)` | — | 1. `short`<br>2. `EFONTIDX`<br>3. `TextColorAttributes const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199f78` | 696 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupStylesAndFormat(short, EFONTIDX, TextColorAttributes const&)` | — | 1. `short`<br>2. `EFONTIDX`<br>3. `TextColorAttributes const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a230` | 20 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a244` | 444 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | — | 1. `short`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a400` | 536 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupLayout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a618` | 148 | method | hidden | `FORMATTED_TEXT_BLOCK::Format()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a6ac` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a7a8` | 188 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&, JUSTIFY, bool)` | — | 1. `short`<br>2. `EFONTIDX`<br>3. `TextColorAttributes const&`<br>4. `JUSTIFY`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a864` | 292 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, ENIGMAFONT const&, TextColorAttributes const&, JUSTIFY, bool)` | — | 1. `char const*`<br>2. `EGC_TEXT_ENCODING`<br>3. `unsigned short const*`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `TextColorAttributes const&`<br>6. `JUSTIFY`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a988` | 224 | method | hidden | `FORMATTED_TEXT_BLOCK::FindDefaultColor(char const*, unsigned short const*, TextColorAttributes const&, TEXTSTYLE&)` | — | 1. `char const*`<br>2. `unsigned short const*`<br>3. `TextColorAttributes const&`<br>4. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019aa68` | 204 | method | hidden | `FORMATTED_TEXT_BLOCK::SaveTextBlock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ab34` | 708 | method | hidden | `STYLED_TEXT_STREAM::SaveModifiedInserts() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019adf8` | 376 | method | hidden | `FORMATTED_TEXT_BLOCK::InitBounds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019af70` | 104 | method | hidden | `FORMATTED_TEXT_BLOCK::SetNewTextBlock(ETextBlock const&)` | — | 1. `ETextBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019afd8` | 428 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcStartingLineCoord(int*) const` | — | 1. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b184` | 712 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatLineList(int, int, int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, bool, REFORMAT_DATA*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `TEXT_LINE_LIST&`<br>5. `TEXT_SEGMENT_LIST&`<br>6. `bool`<br>7. `REFORMAT_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b44c` | 136 | method | hidden | `FORMATTED_TEXT_BLOCK::GetTextRegionExtent(int, int, int, int, int*, int*) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int*`<br>6. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b4d4` | 192 | method | hidden | `FORMATTED_TEXT_BLOCK::AddDummyLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int)` | — | 1. `TEXT_LINE_LIST&`<br>2. `TEXT_SEGMENT_LIST&`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b594` | 628 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatLine(int, int, int, TEXT_SEGMENT_LIST&)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `TEXT_SEGMENT_LIST&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b808` | 340 | method | hidden | `FORMATTED_TEXT_BLOCK::AddLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, TEXT_SEGMENT_LIST const&) const` | — | 1. `TEXT_LINE_LIST&`<br>2. `TEXT_SEGMENT_LIST&`<br>3. `TEXT_SEGMENT_LIST const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b95c` | 284 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcNextLineCoord(int, int, int, int, int*, int*) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int*`<br>6. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ba78` | 344 | method | hidden | `FORMATTED_TEXT_BLOCK::CheckReformatDone(TEXT_SEGMENT_LIST const&, int, REFORMAT_DATA*) const` | — | 1. `TEXT_SEGMENT_LIST const&`<br>2. `int`<br>3. `REFORMAT_DATA*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bbd0` | 200 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcExtentRect(TEXT_SEGMENT_LIST const&) const` | — | 1. `TEXT_SEGMENT_LIST const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bc98` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLayoutSections(int, FinVector<TEXTISECT>&) const` | — | 1. `int`<br>2. `FinVector<TEXTISECT>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bd94` | 1,408 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatSegment(int, TEXTISECT const&, int, int&, TEXTSEGMENT&, bool&, bool&) const` | — | 1. `int`<br>2. `TEXTISECT const&`<br>3. `int`<br>4. `int&`<br>5. `TEXTSEGMENT&`<br>6. `bool&`<br>7. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c314` | 64 | destructor | hidden | `FinVector<TEXTISECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c354` | 132 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::AddItems(int, TEXTSEGMENT const*)` | — | 1. `int`<br>2. `TEXTSEGMENT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c3d8` | 120 | C++ function | hidden | `ProcessExtentProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` | — | 1. `int`<br>2. `int`<br>3. `FORMATTED_TEXT_BLOCK const&`<br>4. `int`<br>5. `int`<br>6. `TEXTSTYLE_LISTELEM const&`<br>7. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c450` | 240 | template instantiation | hidden | `FinVector<TEXTISECT>::AddItem(TEXTISECT const&)` | — | 1. `TEXTISECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c540` | 824 | method | hidden | `FORMATTED_TEXT_BLOCK::MeasureStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int&) const` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const&`<br>4. `int`<br>5. `int`<br>6. `int&`<br>7. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c878` | 972 | method | hidden | `FORMATTED_TEXT_BLOCK::PrintString(unsigned short const*, int, int, int, int, int, bool, bool, int, int*) const` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>9. `int`<br>10. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019cc44` | 540 | method | hidden | `FORMATTED_TEXT_BLOCK::PrintSubString(unsigned short const*, int, int, int, EROTATION const&, Efix32POINT const&, bool, int, int, bool, int, int*) const` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `EROTATION const&`<br>6. `Efix32POINT const&`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `bool`<br>11. `int`<br>12. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ce60` | 116 | C++ function | hidden | `ProcessDrawProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` | — | 1. `int`<br>2. `int`<br>3. `FORMATTED_TEXT_BLOCK const&`<br>4. `int`<br>5. `int`<br>6. `TEXTSTYLE_LISTELEM const&`<br>7. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ced4` | 2,424 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int, int, bool, ERECT&) const` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const&`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `bool`<br>9. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019d84c` | 804 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawShape(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019db70` | 144 | method | hidden | `FORMATTED_TEXT_BLOCK::IsVisible(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dc00` | 32 | method | hidden | `FORMATTED_TEXT_BLOCK::GetBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dc20` | 232 | method | hidden | `FORMATTED_TEXT_BLOCK::Draw(bool, ERECT const*, int, int) const` | — | 1. `bool`<br>2. `ERECT const*`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dd08` | 140 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawText(bool, ERECT const*, int, int) const` | — | 1. `bool`<br>2. `ERECT const*`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dd94` | 280 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawLine(int, bool, ERECT const*, int, int) const` | — | 1. `int`<br>2. `bool`<br>3. `ERECT const*`<br>4. `int`<br>5. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019deac` | 484 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawSegment(TEXT_SEGMENT_LIST const&, int, bool, int, ERECT const*, int, int) const` | — | 1. `TEXT_SEGMENT_LIST const&`<br>2. `int`<br>3. `bool`<br>4. `int`<br>5. `ERECT const*`<br>6. `int`<br>7. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e090` | 188 | method | hidden | `FORMATTED_TEXT_BLOCK::SegmentWithinBounds(TEXTSEGMENT const&, int) const` | — | 1. `TEXTSEGMENT const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e14c` | 504 | method | hidden | `FORMATTED_TEXT_BLOCK::EraseSegment(TEXTSEGMENT const&, int, int) const` | — | 1. `TEXTSEGMENT const&`<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e344` | 388 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentJustInfo(TEXTSEGMENT const&, int, int&, int&, TEXT_SEGMENT_LIST const&) const` | — | 1. `TEXTSEGMENT const&`<br>2. `int`<br>3. `int&`<br>4. `int&`<br>5. `TEXT_SEGMENT_LIST const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e4c8` | 396 | method | hidden | `FORMATTED_TEXT_BLOCK::EraseRect(ERECT const&) const` | — | 1. `ERECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e654` | 132 | method | hidden | `FORMATTED_TEXT_BLOCK::Erase() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6d8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6e0` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::SetJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6e8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetExpandSingleWord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6f0` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::SetExpandSingleWord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6f8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineSpacing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e700` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineSpacingIsPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e708` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetWordWrap() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e710` | 340 | method | hidden | `FORMATTED_TEXT_BLOCK::FindWordContainingIndex(int, int&, int&, int&, bool&) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `int&`<br>5. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e864` | 220 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentStartIndex(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e940` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentEndIndex(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ea3c` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::IsAlignable() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ea64` | 908 | method | hidden | `FORMATTED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const*`<br>4. `char const*`<br>5. `unsigned short const*`<br>6. `EGC_TEXT_ENCODING`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019edf0` | 1,752 | method | hidden | `FORMATTED_TEXT_BLOCK::MergeLines(int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int, bool)` | — | 1. `int`<br>2. `TEXT_LINE_LIST&`<br>3. `TEXT_SEGMENT_LIST&`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f4c8` | 172 | method | hidden | `FORMATTED_TEXT_BLOCK::GetHaloRect(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f574` | 148 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::ReplaceItems(int, int, int, TEXTSEGMENT const*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `TEXTSEGMENT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f608` | 136 | template instantiation | hidden | `FinVector<TEXTLINE>::ReplaceItems(int, int, int, TEXTLINE const*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `TEXTLINE const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f690` | 596 | method | hidden | `FORMATTED_TEXT_BLOCK::XORHalo(EHRECT const*) const` | — | 1. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f8e4` | 20 | method | hidden | `FORMATTED_TEXT_BLOCK::AdjustOffset(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f8f8` | 76 | method | hidden | `STYLED_TEXT_STREAM::AppendText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f944` | 52 | method | hidden | `STYLED_TEXT_STREAM::AppendText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f978` | 84 | method | hidden | `STYLED_TEXT_STREAM::AppendChar(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f9cc` | 116 | method | hidden | `FORMATTED_TEXT_BLOCK::SetInsertPageOffsets(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fa40` | 88 | method | hidden | `FORMATTED_TEXT_BLOCK::BuildSegmentRegion(int, int, RECTLIST&) const` | — | 1. `int`<br>2. `int`<br>3. `RECTLIST&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fa98` | 768 | method | hidden | `FORMATTED_TEXT_BLOCK::TextToPt(int, bool, EPOINT*, int*, int*, int*) const` | — | 1. `int`<br>2. `bool`<br>3. `EPOINT*`<br>4. `int*`<br>5. `int*`<br>6. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fd98` | 816 | method | hidden | `FORMATTED_TEXT_BLOCK::PtToText(EPOINT const&, bool&, bool, bool) const` | — | 1. `EPOINT const&`<br>2. `bool&`<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a00c8` | 84 | C++ function | hidden | `ProcessHitTestProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` | — | 1. `int`<br>2. `int`<br>3. `FORMATTED_TEXT_BLOCK const&`<br>4. `int`<br>5. `int`<br>6. `TEXTSTYLE_LISTELEM const&`<br>7. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a011c` | 408 | method | hidden | `FORMATTED_TEXT_BLOCK::HitTestStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int) const` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE_LISTELEM const&`<br>4. `int`<br>5. `int`<br>6. `int&`<br>7. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a02b4` | 48 | method | hidden | `FORMATTED_TEXT_BLOCK::SetLineSpacing(bool, short)` | — | 1. `bool`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a02e4` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::SetWordWrap(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a030c` | 516 | method | hidden | `FORMATTED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSTYLE const&`<br>4. `TEXT_STYLE_MASK const&`<br>5. `APPLY_STYLE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0510` | 504 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, bool, TEXT_LINE_COORDS&) const` | — | 1. `int`<br>2. `bool`<br>3. `TEXT_LINE_COORDS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0708` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::GetFirstBaseline() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0730` | 464 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, TEXT_LINE_COORDS&) const` | — | 1. `int`<br>2. `TEXT_LINE_COORDS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0900` | 32 | method | hidden | `FORMATTED_TEXT_BLOCK::PtToLine(EPOINT) const` | — | 1. `EPOINT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0920` | 268 | operator | hidden | `FORMATTED_TEXT_BLOCK::operator=(FORMATTED_TEXT_BLOCK const&)` | — | 1. `FORMATTED_TEXT_BLOCK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0a2c` | 364 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTRACK const*, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` | — | 1. `TEXTRACK const*`<br>2. `EFONTIDX`<br>3. `TextColorAttributes const&`<br>4. `char const*`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0b98` | 132 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTSTYLE const&, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` | — | 1. `TEXTSTYLE const&`<br>2. `EFONTIDX`<br>3. `TextColorAttributes const&`<br>4. `char const*`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0c1c` | 88 | destructor | hidden | `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0c74` | 12 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0c80` | 12 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0c8c` | 64 | destructor | hidden | `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0ccc` | 64 | destructor | hidden | `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0d0c` | 136 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::vector(std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>> const&)` | — | 1. `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0d94` | 80 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0de4` | 136 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value, void>::type std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__construct_at_end<TEXTSTYLE_LISTELEM*>(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value, void>::type` | 1. `TEXTSTYLE_LISTELEM*`<br>2. `TEXTSTYLE_LISTELEM*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0e6c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0eb4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0ee0` | 60 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a0f1c` | 356 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1080` | 128 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1100` | 128 | library | hidden | `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1180` | 172 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&)` | — | 1. `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a122c` | 120 | library | hidden | `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TEXTSTYLE_LISTELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TEXTSTYLE_LISTELEM>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a12a4` | 388 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value && is_constructible<TEXTSTYLE_LISTELEM, std::__1::iterator_traits<TEXTSTYLE_LISTELEM*>::reference>::value, void>::type std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::assign<TEXTSTYLE_LISTELEM*>(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value && is_constructible<TEXTSTYLE_LISTELEM, std::__1::iterator_traits<TEXTSTYLE_LISTELEM*>::reference>::value, void>::type` | 1. `TEXTSTYLE_LISTELEM*`<br>2. `TEXTSTYLE_LISTELEM*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1428` | 108 | constructor | hidden | `FinaleModifyTextStyleForInsertTest::FinaleModifyTextStyleForInsertTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1494` | 108 | constructor | hidden | `FinalettiTagToINSERTSYMTest::FinalettiTagToINSERTSYMTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1500` | 84 | library | hidden | `std::__1::map<short, INSERTSYM, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, INSERTSYM>>>::at(short const&) const` | — | 1. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1554` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a159c` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1604` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1630` | 108 | constructor | hidden | `FinaleGetFileInfoTextTest::FinaleGetFileInfoTextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a169c` | 108 | constructor | hidden | `FinaleGetFileInfoTextIDTest::FinaleGetFileInfoTextIDTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1708` | 108 | constructor | hidden | `FinaleGetDefaultFileInfoTextIDTest::FinaleGetDefaultFileInfoTextIDTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1774` | 108 | constructor | hidden | `FinaleGetFileInfoStringStrippedTest::FinaleGetFileInfoStringStrippedTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a17e0` | 108 | constructor | hidden | `FinaleSaveAndGetFileInfoStringWTest::FinaleSaveAndGetFileInfoStringWTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a184c` | 108 | constructor | hidden | `FinaleSaveAndGetTextBlockRawTextTest::FinaleSaveAndGetTextBlockRawTextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a18b8` | 108 | constructor | hidden | `FinaleGetCaretTestsTest::FinaleGetCaretTestsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1924` | 12 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1930` | 64 | destructor | hidden | `FinVector<TEXTSEGMENT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1970` | 64 | destructor | hidden | `FinVector<TEXTSEGMENT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a19b0` | 180 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::vector(std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>> const&)` | — | 1. `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1a64` | 84 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1ab8` | 68 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1afc` | 496 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1cec` | 124 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&)` | — | 1. `std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1d68` | 124 | library | hidden | `std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TEXTSEGMENT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TEXTSEGMENT>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1de4` | 12 | template instantiation | hidden | `FinVector<TEXTLINE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1df0` | 64 | destructor | hidden | `FinVector<TEXTLINE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1e30` | 64 | destructor | hidden | `FinVector<TEXTLINE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a1e70` | 132 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::vector(std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>> const&)` | — | 1. `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1ef4` | 68 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::__vallocate(unsigned long)`<br>also `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::__vallocate(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::__vallocate(unsigned long)`<br>also `std::__1::vector<MS_POSMODE, std::__1::allocator<MS_POSMODE>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::__vallocate(unsigned long)`<br>also `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__vallocate(unsigned long)`<br>also `std::__1::vector<int, std::__1::allocator<int>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1f38` | 44 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a1f64` | 276 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2078` | 440 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT*>::reference>::value, void>::type std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::assign<TEXTSEGMENT*>(TEXTSEGMENT*, TEXTSEGMENT*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT*>::reference>::value, void>::type` | 1. `TEXTSEGMENT*`<br>2. `TEXTSEGMENT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2230` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<CENTERINFO*>::value && is_constructible<CENTERINFO, std::__1::iterator_traits<CENTERINFO*>::reference>::value, void>::type std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::assign<CENTERINFO*>(CENTERINFO*, CENTERINFO*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<SYSDRAW*>::value && is_constructible<SYSDRAW, std::__1::iterator_traits<SYSDRAW*>::reference>::value, void>::type std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::assign<SYSDRAW*>(SYSDRAW*, SYSDRAW*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<SelectionDialogItem*>::value && is_constructible<SelectionDialogItem, std::__1::iterator_traits<SelectionDialogItem*>::reference>::value, void>::type std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::assign<SelectionDialogItem*>(SelectionDialogItem*, SelectionDialogItem*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTLINE*>::value && is_constructible<TEXTLINE, std::__1::iterator_traits<TEXTLINE*>::reference>::value, void>::type std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::assign<TEXTLINE*>(TEXTLINE*, TEXTLINE*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<CENTERINFO*>::value && is_constructible<CENTERINFO, std::__1::iterator_traits<CENTERINFO*>::reference>::value, void>::type` | 1. `CENTERINFO*`<br>2. `CENTERINFO*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2360` | 536 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short const*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short const*>::reference>::value, std::__1::__wrap_iter<unsigned short*>>::type std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::insert<unsigned short const*>(std::__1::__wrap_iter<unsigned short const*>, unsigned short const*, unsigned short const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short const*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short const*>::reference>::value, std::__1::__wrap_iter<unsigned short*>>::type` | 1. `std::__1::__wrap_iter<unsigned short const*>`<br>2. `unsigned short const*`<br>3. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2578` | 548 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::insert(std::__1::__wrap_iter<unsigned short const*>, unsigned long, unsigned short const&)` | — | 1. `std::__1::__wrap_iter<unsigned short const*>`<br>2. `unsigned long`<br>3. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a279c` | 172 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::__swap_out_circular_buffer(std::__1::__split_buffer<short, std::__1::allocator<short>&>&, short*)`<br>also `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::__swap_out_circular_buffer(std::__1::__split_buffer<unsigned short, std::__1::allocator<unsigned short>&>&, unsigned short*)` | — | 1. `std::__1::__split_buffer<short, std::__1::allocator<short>&>&`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2848` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, INSERTSYM> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, short const&, std::__1::pair<short const, INSERTSYM> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>`<br>2. `short const&`<br>3. `std::__1::pair<short const, INSERTSYM> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a28cc` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2a0c` | 504 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::insert(std::__1::__wrap_iter<char const*>, char const&)` | — | 1. `std::__1::__wrap_iter<char const*>`<br>2. `char const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2c04` | 180 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__swap_out_circular_buffer(std::__1::__split_buffer<char, std::__1::allocator<char>&>&, char*)` | — | 1. `std::__1::__split_buffer<char, std::__1::allocator<char>&>&`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2cb8` | 156 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_multi<std::__1::pair<short, short>>(std::__1::pair<short, short>&&)` | `std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>` | 1. `std::__1::pair<short, short>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a2d54` | 348 | template instantiation | hidden | `FinVector<char>::AddItems(int, char const*)` | — | 1. `int`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a2eb0` | 484 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<char const*>::value && is_constructible<char, std::__1::iterator_traits<char const*>::reference>::value, std::__1::__wrap_iter<char*>>::type std::__1::vector<char, std::__1::allocator<char>>::insert<char const*>(std::__1::__wrap_iter<char const*>, char const*, char const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<char const*>::value && is_constructible<char, std::__1::iterator_traits<char const*>::reference>::value, std::__1::__wrap_iter<char*>>::type` | 1. `std::__1::__wrap_iter<char const*>`<br>2. `char const*`<br>3. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3094` | 488 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::insert(std::__1::__wrap_iter<char const*>, unsigned long, char const&)` | — | 1. `std::__1::__wrap_iter<char const*>`<br>2. `unsigned long`<br>3. `char const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a327c` | 92 | template instantiation | hidden | `FinVector<char>::AddItems(int)`<br>also `FinVector<unsigned char>::AddItems(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a32d8` | 180 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::erase(std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>, std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>)` | — | 1. `std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>`<br>2. `std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a338c` | 64 | destructor | hidden | `FinVector<TEXTISECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a33cc` | 12 | template instantiation | hidden | `FinVector<TEXTISECT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a33d8` | 44 | library | hidden | `std::__1::vector<TEXTISECT, std::__1::allocator<TEXTISECT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3404` | 272 | library | hidden | `std::__1::vector<TEXTISECT, std::__1::allocator<TEXTISECT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3514` | 420 | library | file-local | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::push_back(TEXTSEGMENT const&)` | — | 1. `TEXTSEGMENT const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a36b8` | 152 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::DeleteItems(int, int)`<br>also `FinVector<TEXTSEGMENT>::DeleteItems(int, int)`<br>also `FinVector<eplay::PQPLAYPACKET>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a3750` | 268 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::InsertItems(int, int, TEXTSEGMENT const*)` | — | 1. `int`<br>2. `int`<br>3. `TEXTSEGMENT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a385c` | 656 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT const*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT const*>::reference>::value, std::__1::__wrap_iter<TEXTSEGMENT*>>::type std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::insert<TEXTSEGMENT const*>(std::__1::__wrap_iter<TEXTSEGMENT const*>, TEXTSEGMENT const*, TEXTSEGMENT const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT const*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT const*>::reference>::value, std::__1::__wrap_iter<TEXTSEGMENT*>>::type` | 1. `std::__1::__wrap_iter<TEXTSEGMENT const*>`<br>2. `TEXTSEGMENT const*`<br>3. `TEXTSEGMENT const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3aec` | 688 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::insert(std::__1::__wrap_iter<TEXTSEGMENT const*>, unsigned long, TEXTSEGMENT const&)` | — | 1. `std::__1::__wrap_iter<TEXTSEGMENT const*>`<br>2. `unsigned long`<br>3. `TEXTSEGMENT const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3d9c` | 92 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__move_range(TEXTSEGMENT*, TEXTSEGMENT*, TEXTSEGMENT*)` | — | 1. `TEXTSEGMENT*`<br>2. `TEXTSEGMENT*`<br>3. `TEXTSEGMENT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3df8` | 216 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&, TEXTSEGMENT*)` | — | 1. `std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&`<br>2. `TEXTSEGMENT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a3ed0` | 128 | template instantiation | hidden | `FinVector<SelectionDialogItem>::DeleteItems(int, int)`<br>also `FinVector<TEXTLINE>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a3f50` | 208 | template instantiation | hidden | `FinVector<TEXTLINE>::InsertItems(int, int, TEXTLINE const*)` | — | 1. `int`<br>2. `int`<br>3. `TEXTLINE const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4020` | 340 | template instantiation | hidden | `FinVector<TEXTLINE>::AddItems(int, TEXTLINE const*)` | — | 1. `int`<br>2. `TEXTLINE const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4174` | 540 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTLINE const*>::value && is_constructible<TEXTLINE, std::__1::iterator_traits<TEXTLINE const*>::reference>::value, std::__1::__wrap_iter<TEXTLINE*>>::type std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::insert<TEXTLINE const*>(std::__1::__wrap_iter<TEXTLINE const*>, TEXTLINE const*, TEXTLINE const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTLINE const*>::value && is_constructible<TEXTLINE, std::__1::iterator_traits<TEXTLINE const*>::reference>::value, std::__1::__wrap_iter<TEXTLINE*>>::type` | 1. `std::__1::__wrap_iter<TEXTLINE const*>`<br>2. `TEXTLINE const*`<br>3. `TEXTLINE const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a4390` | 560 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::insert(std::__1::__wrap_iter<TEXTLINE const*>, unsigned long, TEXTLINE const&)` | — | 1. `std::__1::__wrap_iter<TEXTLINE const*>`<br>2. `unsigned long`<br>3. `TEXTLINE const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a45c0` | 144 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTLINE, std::__1::allocator<TEXTLINE>&>&, TEXTLINE*)` | — | 1. `std::__1::__split_buffer<TEXTLINE, std::__1::allocator<TEXTLINE>&>&`<br>2. `TEXTLINE*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001a4650` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4660` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4670` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4678` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a4680` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a46b8` | 1,148 | static initializer | file-local | `__GLOBAL__sub_I_STYTEXT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:90` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b098c8` | 36 | cold clone | file-local | `RAW_TEXT_STREAM::CountSpaces(int, int) const (.cold.1)`<br>part of `0x1001835dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001835dc; range-inference:90` |
| `0x100b098ec` | 36 | cold clone | file-local | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, unsigned short*, int, int&) const (.cold.1)`<br>part of `0x100185f5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100185f5c; range-inference:90` |
| `0x100b09910` | 36 | cold clone | file-local | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, char*, int, int&) const (.cold.1)`<br>part of `0x100186788` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100186788; range-inference:90` |
| `0x100b09934` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::MeasureStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int&) const (.cold.1)`<br>part of `0x10019c540` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10019c540; range-inference:90` |
| `0x100b09958` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::PrintString(unsigned short const*, int, int, int, int, int, bool, bool, int, int*) const (.cold.1)`<br>part of `0x10019c878` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10019c878; range-inference:90` |
| `0x100b0997c` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::DrawStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int, int, bool, ERECT&) const (.cold.1)`<br>part of `0x10019ced4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10019ced4; range-inference:90` |
| `0x100b099a0` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::HitTestStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int) const (.cold.1)`<br>part of `0x1001a011c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a011c; range-inference:90` |
| `0x100b099c4` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTRACK const*, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*) (.cold.1)`<br>part of `0x1001a0a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001a0a2c; range-inference:90` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102859a1e` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FORMATTED_TEXT_BLOCK` | most functions of `FORMATTED_TEXT_BLOCK` are here |  | `20FORMATTED_TEXT_BLOCK` |
| `0x102859a35` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for STYLED_TEXT_STREAM` | most functions of `STYLED_TEXT_STREAM` are here |  | `18STYLED_TEXT_STREAM` |
| `0x102859a4a` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RAW_TEXT_STREAM` | most functions of `RAW_TEXT_STREAM` are here |  | `15RAW_TEXT_STREAM` |
| `0x102859a5c` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<unsigned short>` | lies between data placed in this file (other evidence, “most functions of `FinVector<unsigned short>` are here”, pointed to range 57) |  | `9FinVectorItE` |
| `0x102859a6a` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for STRIPPED_TEXT_STREAM` | most functions of `STRIPPED_TEXT_STREAM` are here |  | `20STRIPPED_TEXT_STREAM` |
| `0x102859a81` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleModifyTextStyleForInsertTest` | lies between data placed in this file (other evidence, “most functions of `FinaleModifyTextStyleForInsertTest` are here”, pointed to range 78) |  | `34FinaleModifyTextStyleForInsertTest` |
| `0x102859aa8` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinalettiTagToINSERTSYMTest` | lies between data placed in this file (other evidence, “most functions of `FinalettiTagToINSERTSYMTest` are here”, pointed to range 78) |  | `27FinalettiTagToINSERTSYMTest` |
| `0x102859ac6` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleGetFileInfoTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoTextTest` are here”, pointed to range 78) |  | `25FinaleGetFileInfoTextTest` |
| `0x102859ae2` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleGetFileInfoTextIDTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoTextIDTest` are here”, pointed to range 78) |  | `27FinaleGetFileInfoTextIDTest` |
| `0x102859b00` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleGetDefaultFileInfoTextIDTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetDefaultFileInfoTextIDTest` are here”, pointed to range 78) |  | `34FinaleGetDefaultFileInfoTextIDTest` |
| `0x102859b25` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleGetFileInfoStringStrippedTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoStringStrippedTest` are here”, pointed to range 78) |  | `35FinaleGetFileInfoStringStrippedTest` |
| `0x102859b4b` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSaveAndGetFileInfoStringWTest` | lies between data placed in this file (other evidence, “most functions of `FinaleSaveAndGetFileInfoStringWTest` are here”, pointed to range 78) |  | `35FinaleSaveAndGetFileInfoStringWTest` |
| `0x102859b71` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleSaveAndGetTextBlockRawTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleSaveAndGetTextBlockRawTextTest` are here”, pointed to range 78) |  | `36FinaleSaveAndGetTextBlockRawTextTest` |
| `0x102859b98` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleGetCaretTestsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetCaretTestsTest` are here”, pointed to range 78) |  | `23FinaleGetCaretTestsTest` |
| `0x102859bb4` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TEXTSTYLE_LISTELEM>` | most functions of `FinVector<TEXTSTYLE_LISTELEM>` are here |  | `9FinVectorI18TEXTSTYLE_LISTELEME` |
| `0x102859bd6` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TEXTSEGMENT>` | most functions of `FinVector<TEXTSEGMENT>` are here |  | `9FinVectorI11TEXTSEGMENTE` |
| `0x102859bf0` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TEXTLINE>` | most functions of `FinVector<TEXTLINE>` are here |  | `9FinVectorI8TEXTLINEE` |
| `0x102859c07` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`STYLED_TEXT_STREAM::CharEncode`) |  |
| `0x102859c08` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TEXTISECT>` | most functions of `FinVector<TEXTISECT>` are here |  | `9FinVectorI9TEXTISECTE` |
| `0x1028d7550` | 104 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RAW_TEXT_STREAM` | used by code in this file only | 8 functions (`RAW_TEXT_STREAM::RAW_TEXT_STREAM`, `RAW_TEXT_STREAM::GetStrippedText`, …) | 1 group, 11 slots; see Classes |
| `0x1028d75b8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STRIPPED_TEXT_STREAM` | used by code in this file only | 1 function (`STRIPPED_TEXT_STREAM::STRIPPED_TEXT_STREAM`) | 1 group, 15 slots; see Classes |
| `0x1028d7640` | 152 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STYLED_TEXT_STREAM` | virtual functions of `STYLED_TEXT_STREAM` are in this file | 32 functions (`STYLED_TEXT_STREAM::STYLED_TEXT_STREAM`, `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; write 4 at +0x2; read 16 at +0xe; write 16 at +0xe | 1 group, 17 slots; see Classes |
| `0x1028d76d8` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FORMATTED_TEXT_BLOCK` | used by code in this file only | 3 functions (`FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK`, `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK`, …) | 1 group, 21 slots; see Classes |
| `0x1028d7790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RAW_TEXT_STREAM` | most functions of `RAW_TEXT_STREAM` are here |  | single base: `FinVector<unsigned short>` (public) |
| `0x1028d77a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STYLED_TEXT_STREAM` | most functions of `STYLED_TEXT_STREAM` are here |  | single base: `RAW_TEXT_STREAM` (public) |
| `0x1028d77c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FORMATTED_TEXT_BLOCK` | used by code in this file only | 4 functions (`FORMATTED_TEXT_BLOCK::DrawShape`, `FORMATTED_TEXT_BLOCK::Draw`, …) | single base: `STYLED_TEXT_STREAM` (public) |
| `0x1028d77d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STRIPPED_TEXT_STREAM` | most functions of `STRIPPED_TEXT_STREAM` are here |  | single base: `RAW_TEXT_STREAM` (public) |
| `0x1028d77f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleModifyTextStyleForInsertTest` | used by code in this file only | 1 function (`FinaleModifyTextStyleForInsertTest::FinaleModifyTextStyleForInsertTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7818` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleModifyTextStyleForInsertTest` | lies between data placed in this file (other evidence, “most functions of `FinaleModifyTextStyleForInsertTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d7830` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalettiTagToINSERTSYMTest` | used by code in this file only | 1 function (`FinalettiTagToINSERTSYMTest::FinalettiTagToINSERTSYMTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7858` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinalettiTagToINSERTSYMTest` | lies between data placed in this file (other evidence, “most functions of `FinalettiTagToINSERTSYMTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d7870` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetFileInfoTextTest` | used by code in this file only | 1 function (`FinaleGetFileInfoTextTest::FinaleGetFileInfoTextTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetFileInfoTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoTextTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d78b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetFileInfoTextIDTest` | used by code in this file only | 1 function (`FinaleGetFileInfoTextIDTest::FinaleGetFileInfoTextIDTest`) | 1 group, 3 slots; see Classes |
| `0x1028d78d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetFileInfoTextIDTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoTextIDTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d78f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetDefaultFileInfoTextIDTest` | used by code in this file only | 1 function (`FinaleGetDefaultFileInfoTextIDTest::FinaleGetDefaultFileInfoTextIDTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7918` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetDefaultFileInfoTextIDTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetDefaultFileInfoTextIDTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d7930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetFileInfoStringStrippedTest` | used by code in this file only | 1 function (`FinaleGetFileInfoStringStrippedTest::FinaleGetFileInfoStringStrippedTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7958` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetFileInfoStringStrippedTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetFileInfoStringStrippedTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d7970` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSaveAndGetFileInfoStringWTest` | used by code in this file only | 1 function (`FinaleSaveAndGetFileInfoStringWTest::FinaleSaveAndGetFileInfoStringWTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7998` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSaveAndGetFileInfoStringWTest` | lies between data placed in this file (other evidence, “most functions of `FinaleSaveAndGetFileInfoStringWTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d79b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSaveAndGetTextBlockRawTextTest` | used by code in this file only | 1 function (`FinaleSaveAndGetTextBlockRawTextTest::FinaleSaveAndGetTextBlockRawTextTest`) | 1 group, 3 slots; see Classes |
| `0x1028d79d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSaveAndGetTextBlockRawTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleSaveAndGetTextBlockRawTextTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d79f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetCaretTestsTest` | used by code in this file only | 1 function (`FinaleGetCaretTestsTest::FinaleGetCaretTestsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d7a18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetCaretTestsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetCaretTestsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d7a30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TEXTSTYLE_LISTELEM>` | virtual functions of `FinVector<TEXTSTYLE_LISTELEM>` are in this file | 5 functions (`STYLED_TEXT_STREAM::STYLED_TEXT_STREAM`, `FinVector<TEXTSTYLE_LISTELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7a58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TEXTSTYLE_LISTELEM>` | most functions of `FinVector<TEXTSTYLE_LISTELEM>` are here |  | no base |
| `0x1028d7a68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TEXTSEGMENT>` | virtual functions of `FinVector<TEXTSEGMENT>` are in this file | 5 functions (`FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK`, `FinVector<TEXTSEGMENT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7a90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TEXTSEGMENT>` | most functions of `FinVector<TEXTSEGMENT>` are here |  | no base |
| `0x1028d7aa0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TEXTLINE>` | virtual functions of `FinVector<TEXTLINE>` are in this file | 5 functions (`FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK`, `FinVector<TEXTLINE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7ac8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TEXTLINE>` | most functions of `FinVector<TEXTLINE>` are here |  | no base |
| `0x1028d7ad8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TEXTISECT>` | used by code in this file only | 3 functions (`FORMATTED_TEXT_BLOCK::FormatLine`, `FinVector<TEXTISECT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d7b00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TEXTISECT>` | most functions of `FinVector<TEXTISECT>` are here |  | no base |
| `0x102954784` | ≤ 28 | `__DATA,__data` | function-local static | hidden | `FinVector<STYLERUN>::operator[](int) const::dummy` | static in `FinVector<STYLERUN>::operator[](int) const` | 1 function (`FinVector<STYLERUN>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 8 at +0x8; write 4 at +0xc; write 2 at +0x10; write 4 at +0x14; … |  |
| `0x1029547a0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<STYLERUN>::operator[](int) const::dummy` | static in `FinVector<STYLERUN>::operator[](int) const` | 1 function (`FinVector<STYLERUN>::operator[]`) |  |
| `0x1029547a8` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const::dummy` | static in `FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const` | 1 function (`FinVector<TEXTSTYLE_LISTELEM>::operator[]`): write 8 at +0x0; write 16 at +0x30; write 2 at +0x40 |  |
| `0x1029547f0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const::dummy` | static in `FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const` | 1 function (`FinVector<TEXTSTYLE_LISTELEM>::operator[]`) |  |
| `0x1029547f8` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<STYLERUN>::operator[](int)::dummy` | static in `FinVector<STYLERUN>::operator[](int)` | 1 function (`FinVector<STYLERUN>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 8 at +0x8; write 4 at +0xc; write 2 at +0x10; write 4 at +0x14; … |  |
| `0x102954818` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<STYLERUN>::operator[](int)::dummy` | static in `FinVector<STYLERUN>::operator[](int)` | 1 function (`FinVector<STYLERUN>::operator[]`) |  |
| `0x102954820` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int)::dummy` | static in `FinVector<TEXTSTYLE_LISTELEM>::operator[](int)` | 1 function (`FinVector<TEXTSTYLE_LISTELEM>::operator[]`): write 8 at +0x0; write 16 at +0x30; write 2 at +0x40 |  |
| `0x102954868` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TEXTSTYLE_LISTELEM>::operator[](int)::dummy` | static in `FinVector<TEXTSTYLE_LISTELEM>::operator[](int)` | 1 function (`FinVector<TEXTSTYLE_LISTELEM>::operator[]`) |  |
| `0x1029e5090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e50f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e5190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e51a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e51b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e51c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e51d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e51e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x1029e51f8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `ECOLOR_UNDEFINED_INSERT` | used only by code in this file | 3 functions (`STYLED_TEXT_STREAM::ProcessTextRegion`, `FORMATTED_TEXT_BLOCK::DrawStyledText`, …): write 8 at +0x0 | zero-filled |
| `0x1029e5200` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `k_ttiTagToInsertSymMap` | used only by code in this file | 2 functions (`ttiTagToINSERTSYM`, `__GLOBAL__sub_I_STYTEXT.CPP`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029e5218` | ≤ 1,520 | `__DATA,__bss` | function-local static | file-local | `GetCaretHeaderString(short, char*, int)::caretHeaders` | used only by code in this file | 2 functions (`STYLED_TEXT_STREAM::GetCaret`, `___cxx_global_array_dtor`): read 2 at +0x0; write 2 at +0x0; write 4 at +0x4; write 2 at +0x28; write 4 at +0x2c; write 2 at +0x50; … | zero-filled |
| `0x1029e5808` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetCaretHeaderString(short, char*, int)::caretHeaders` | used only by code in this file | 1 function (`STYLED_TEXT_STREAM::GetCaret`) | zero-filled |
| `0x102bbc6e0` | ≤ 8 | `__DATA,__common` | static member | hidden | `STYLED_TEXT_STREAM::m_nRecursionCount` | used by code in this file only | 2 functions (`STYLED_TEXT_STREAM::AddTextRun`, `STYLED_TEXT_STREAM::AddInsertedObject`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbc6e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleModifyTextStyleForInsertInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc700` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalettiTagToINSERTSYMInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc718` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetFileInfoTextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc730` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetFileInfoTextIDInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc748` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetDefaultFileInfoTextIDInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc760` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetFileInfoStringStrippedInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc778` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSaveAndGetFileInfoStringWInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc790` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSaveAndGetTextBlockRawTextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |
| `0x102bbc7a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetCaretTestsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STYTEXT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RAW_TEXT_STREAM`

Vtable `0x1028d7550`, 104 bytes, 1 group(s), 11 slot(s). Typeinfo: single base: `FinVector<unsigned short>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `RAW_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `RAW_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `RAW_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `RAW_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `RAW_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `RAW_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `RAW_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `RAW_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |

</details>
### `STRIPPED_TEXT_STREAM`

Vtable `0x1028d75b8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `RAW_TEXT_STREAM` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STRIPPED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STRIPPED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STRIPPED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STRIPPED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STRIPPED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STRIPPED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STRIPPED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `STRIPPED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 12 | function `STRIPPED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*, EGC_TEXT_ENCODING)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STRIPPED_TEXT_STREAM::LoadText(char const*, EGC_TEXT_ENCODING)` | [90](090-STYTEXT.CPP.md) |

</details>
### `STYLED_TEXT_STREAM`

Vtable `0x1028d7640`, 152 bytes, 1 group(s), 17 slot(s). Typeinfo: single base: `RAW_TEXT_STREAM` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `STYLED_TEXT_STREAM::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FORMATTED_TEXT_BLOCK`

Vtable `0x1028d76d8`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `STYLED_TEXT_STREAM` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `FORMATTED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 18 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 19 | function `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 20 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleModifyTextStyleForInsertTest`

Vtable `0x1028d77f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleModifyTextStyleForInsertTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinalettiTagToINSERTSYMTest`

Vtable `0x1028d7830`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalettiTagToINSERTSYMTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleGetFileInfoTextTest`

Vtable `0x1028d7870`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetFileInfoTextTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleGetFileInfoTextIDTest`

Vtable `0x1028d78b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetFileInfoTextIDTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleGetDefaultFileInfoTextIDTest`

Vtable `0x1028d78f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetDefaultFileInfoTextIDTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleGetFileInfoStringStrippedTest`

Vtable `0x1028d7930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetFileInfoStringStrippedTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleSaveAndGetFileInfoStringWTest`

Vtable `0x1028d7970`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleSaveAndGetFileInfoStringWTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleSaveAndGetTextBlockRawTextTest`

Vtable `0x1028d79b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleSaveAndGetTextBlockRawTextTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinaleGetCaretTestsTest`

Vtable `0x1028d79f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetCaretTestsTest::run(TestResult&)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<TEXTSTYLE_LISTELEM>`

Vtable `0x1028d7a30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<TEXTSEGMENT>`

Vtable `0x1028d7a68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TEXTSEGMENT>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `FinVector<TEXTSEGMENT>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<TEXTSEGMENT>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<TEXTLINE>`

Vtable `0x1028d7aa0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TEXTLINE>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `FinVector<TEXTLINE>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<TEXTLINE>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<TEXTISECT>`

Vtable `0x1028d7ad8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TEXTISECT>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 1 | function `FinVector<TEXTISECT>::~FinVector()` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<TEXTISECT>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
