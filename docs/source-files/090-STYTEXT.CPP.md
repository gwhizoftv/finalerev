# STYTEXT.CPP

[Index](../SOURCE-FILES.md) · range 90 of 635 · previous: [ArticulationChar.cpp](089-ArticulationChar.cpp.md) · next: [MetatoolOptions.cpp](091-MetatoolOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10018229c` |
| End (exclusive) | `0x1001a4b34` |
| Bytes | 141,464 |
| Functions | 323 (343 names) |
| Static initializer | `__GLOBAL__sub_I_STYTEXT.CPP` at `0x1001a46b8`, 1,148 bytes |
| Types | static initializer 1, constructor 17, destructor 18, method 178, operator 6, C++ function 23, C function 5, template instantiation 25, library 50 |
| Linkage | hidden 308, file-local 15 |
| Main owners | `FORMATTED_TEXT_BLOCK` 80, `STYLED_TEXT_STREAM` 69, (unqualified) 29, `RAW_TEXT_STREAM` 24, `STRIPPED_TEXT_STREAM` 15 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10018229c` | 28 | constructor | hidden | `RAW_TEXT_STREAM::RAW_TEXT_STREAM()` |
| `0x1001822b8` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` |
| `0x1001822f8` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` |
| `0x100182338` | 64 | destructor | hidden | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` |
| `0x100182378` | 92 | C++ function | hidden | `operator==(RAW_TEXT_STREAM const&, RAW_TEXT_STREAM const&)` |
| `0x1001823d4` | 176 | method | hidden | `RAW_TEXT_STREAM::LoadText(char const*)` |
| `0x100182484` | 208 | template instantiation | hidden | `FinVector<unsigned short>::InsertItems(int, int, unsigned short const*)` |
| `0x100182554` | 128 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::DeleteItems(int, int)`<br>also `FinVector<unsigned short>::DeleteItems(int, int)` |
| `0x1001825d4` | 188 | method | hidden | `RAW_TEXT_STREAM::LoadText(unsigned short const*)` |
| `0x100182690` | 40 | method | hidden | `RAW_TEXT_STREAM::GetText(char*, int) const` |
| `0x1001826b8` | 40 | method | hidden | `RAW_TEXT_STREAM::GetText(unsigned short*, int) const` |
| `0x1001826e0` | 36 | method | hidden | `RAW_TEXT_STREAM::GetText(FinString&) const` |
| `0x100182704` | 640 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, char*, int, bool) const` |
| `0x100182984` | 320 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` |
| `0x100182ac4` | 500 | method | hidden | `RAW_TEXT_STREAM::GetText(int, int, FinString&, bool) const` |
| `0x100182cb8` | 88 | method | hidden | `RAW_TEXT_STREAM::LoadTextBlock(short)` |
| `0x100182d10` | 372 | method | hidden | `RAW_TEXT_STREAM::LoadRawTextBlock(short, short)` |
| `0x100182e84` | 248 | method | hidden | `RAW_TEXT_STREAM::LoadRawTextBlockForDiff(short, short, FinVersion const&)` |
| `0x100182f7c` | 416 | method | hidden | `RAW_TEXT_STREAM::SaveRawTextBlock(short, short, bool*) const` |
| `0x10018311c` | 60 | template instantiation | hidden | `FinVector<char>::SetSize(int)`<br>also `FinVector<unsigned char>::SetSize(int)` |
| `0x100183158` | 480 | method | hidden | `RAW_TEXT_STREAM::GetTextString(FinString&, EGC_TEXT_ENCODING) const` |
| `0x100183338` | 164 | method | hidden | `RAW_TEXT_STREAM::GetTextString(FinUString&) const` |
| `0x1001833dc` | 324 | method | hidden | `RAW_TEXT_STREAM::FindWord(int, int&, int&, bool&, bool) const` |
| `0x100183520` | 188 | method | hidden | `RAW_TEXT_STREAM::ParseText(int, int&, int&, bool&, bool) const` |
| `0x1001835dc` | 328 | method | hidden | `RAW_TEXT_STREAM::CountSpaces(int, int) const` |
| `0x100183724` | 284 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(char*, int, int, int) const` |
| `0x100183840` | 368 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(FinUString&, int, int) const` |
| `0x1001839b0` | 192 | method | hidden | `RAW_TEXT_STREAM::GetStrippedText(unsigned short*, int, int, int) const` |
| `0x100183a70` | 32 | constructor | hidden | `STRIPPED_TEXT_STREAM::STRIPPED_TEXT_STREAM()` |
| `0x100183a90` | 64 | destructor | hidden | `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` |
| `0x100183ad0` | 64 | destructor | hidden | `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` |
| `0x100183b10` | 556 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*, EGC_TEXT_ENCODING)` |
| `0x100183d3c` | 584 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(char const*, EGC_TEXT_ENCODING)` |
| `0x100183f84` | 16 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(char const*)` |
| `0x100183f94` | 16 | method | hidden | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*)` |
| `0x100183fa4` | 40 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(char*, int) const` |
| `0x100183fcc` | 40 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(unsigned short*, int) const` |
| `0x100183ff4` | 36 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(FinString&) const` |
| `0x100184018` | 36 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(FinUString&) const` |
| `0x10018403c` | 644 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` |
| `0x1001842c0` | 156 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` |
| `0x10018435c` | 628 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` |
| `0x1001845d0` | 276 | method | hidden | `STRIPPED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` |
| `0x1001846e4` | 236 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM()` |
| `0x1001847d0` | 4 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM()` |
| `0x1001847d4` | 288 | constructor | hidden | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM(STYLED_TEXT_STREAM const&)` |
| `0x1001848f4` | 152 | operator | hidden | `STYLED_TEXT_STREAM::operator=(STYLED_TEXT_STREAM const&)` |
| `0x10018498c` | 144 | method | hidden | `STYLED_TEXT_STREAM::Reset()` |
| `0x100184a1c` | 20 | method | hidden | `STYLED_TEXT_STREAM::LoadText(char const*)` |
| `0x100184a30` | 500 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextInStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM const*, bool)` |
| `0x100184c24` | 24 | method | hidden | `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` |
| `0x100184c3c` | 784 | method | hidden | `STYLED_TEXT_STREAM::CaretTextToStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM&, bool)` |
| `0x100184f4c` | 216 | method | hidden | `STYLED_TEXT_STREAM::AddTextRun(TEXTSTYLE_LISTELEM const&, char const*, unsigned short const*, EGC_TEXT_ENCODING, int, short)` |
| `0x100185024` | 916 | method | hidden | `STYLED_TEXT_STREAM::ApplySmartQuotes()` |
| `0x1001853b8` | 356 | method | hidden | `STYLED_TEXT_STREAM::ProcessCaret(char const*, unsigned short const*, TEXTSTYLE_LISTELEM&, bool&) const` |
| `0x10018551c` | 516 | method | hidden | `STYLED_TEXT_STREAM::InsertMultiByteChars(int, short, int, char const*, unsigned short const*, EGC_TEXT_ENCODING, short)` |
| `0x100185720` | 1,048 | method | hidden | `STYLED_TEXT_STREAM::AddInsertedObject(TEXTSTYLE_LISTELEM&, EGC_TEXT_ENCODING)` |
| `0x100185b38` | 128 | method | hidden | `STYLED_TEXT_STREAM::GetInsertTextBlockID(TEXTSTYLE_LISTELEM const&)` |
| `0x100185bb8` | 460 | method | hidden | `STYLED_TEXT_STREAM::ModifyTextStyleForInsert(TEXTSTYLE const&)` |
| `0x100185d84` | 384 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextStream(int, int, STYLED_TEXT_STREAM const&)` |
| `0x100185f04` | 88 | destructor | hidden | `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` |
| `0x100185f5c` | 2,092 | method | hidden | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, unsigned short*, int, int&) const` |
| `0x100186788` | 2,672 | method | hidden | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, char*, int, int&) const` |
| `0x1001871f8` | 124 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::GetItem(int, TEXTSTYLE_LISTELEM&) const` |
| `0x100187274` | 480 | method | hidden | `TEXTSTYLE_LISTELEM::GetStyleSubType() const` |
| `0x100187454` | 124 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::PutItem(int, TEXTSTYLE_LISTELEM const&)` |
| `0x1001874d0` | 784 | method | hidden | `FinaleModifyTextStyleForInsertTest::run(TestResult&)` |
| `0x1001877e0` | 248 | method | hidden | `STYLED_TEXT_STREAM::SetupModifyTextStyleTest(TEXTSTYLE const&)` |
| `0x1001878d8` | 428 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::AddItem(TEXTSTYLE_LISTELEM const&)` |
| `0x100187a84` | 40 | library | file-local | `std::__1::map<short, INSERTSYM, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, INSERTSYM>>>::~map()` |
| `0x100187aac` | 1,312 | method | hidden | `FinalettiTagToINSERTSYMTest::run(TestResult&)` |
| `0x100187fcc` | 96 | C++ function | file-local | `ttiTagToINSERTSYM(short, bool*)` |
| `0x10018802c` | 404 | method | hidden | `FinaleGetFileInfoTextTest::run(TestResult&)` |
| `0x1001881c0` | 148 | C++ function | hidden | `GetFileInfoTextID(short)` |
| `0x100188254` | 4 | method | hidden | `FinaleGetFileInfoTextIDTest::run(TestResult&)` |
| `0x100188258` | 156 | C++ function | hidden | `GetDefaultFileInfoTextID(short)` |
| `0x1001882f4` | 4 | method | hidden | `FinaleGetDefaultFileInfoTextIDTest::run(TestResult&)` |
| `0x1001882f8` | 168 | C++ function | hidden | `LoadTextStringA(short, short)` |
| `0x1001883a0` | 776 | C++ function | file-local | `LoadTextStringUTF8(short, short)` |
| `0x1001886a8` | 84 | C++ function | hidden | `LoadTextStringW(short, short)` |
| `0x1001886fc` | 468 | C++ function | hidden | `SaveTextStringW(FinUString const&, short, short, bool)` |
| `0x1001888d0` | 44 | C++ function | hidden | `GetFileInfoStringA(short)` |
| `0x1001888fc` | 44 | C++ function | hidden | `GetFileInfoStringW(short)` |
| `0x100188928` | 508 | C++ function | hidden | `GetFileInfoString_old(short)` |
| `0x100188b24` | 148 | C++ function | hidden | `GetFileInfoStringStrippedA(short, int)` |
| `0x100188bb8` | 100 | C++ function | hidden | `GetFileInfoStringStrippedW(short, int)` |
| `0x100188c1c` | 716 | method | hidden | `FinaleGetFileInfoStringStrippedTest::run(TestResult&)` |
| `0x100188ee8` | 56 | C++ function | hidden | `SaveFileInfoStringW(FinUString const&, short, bool)` |
| `0x100188f20` | 2,288 | method | hidden | `FinaleSaveAndGetFileInfoStringWTest::run(TestResult&)` |
| `0x100189810` | 2,388 | method | hidden | `FinaleSaveAndGetTextBlockRawTextTest::run(TestResult&)` |
| `0x10018a164` | 264 | C++ function | hidden | `SaveFileInfoStringsW(FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&, FinUString const&)` |
| `0x10018a26c` | 940 | method | hidden | `STYLED_TEXT_STREAM::InsertObject(INSERTINFO&, int, int, TEXTSTYLE const&)` |
| `0x10018a618` | 660 | method | hidden | `STYLED_TEXT_STREAM::GetIndexEditableInsertPos(int, int*) const` |
| `0x10018a8ac` | 240 | method | hidden | `STYLED_TEXT_STREAM::GetNextStartTextIndex(int, int&) const` |
| `0x10018a99c` | 380 | method | hidden | `STYLED_TEXT_STREAM::FindInsert(short, int, int, STYLERUN*) const` |
| `0x10018ab18` | 204 | operator | hidden | `FinVector<STYLERUN>::operator[](int) const` |
| `0x10018abe4` | 320 | operator | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int) const` |
| `0x10018ad24` | 148 | method | hidden | `STYLED_TEXT_STREAM::FindStyle(int, TEXTSTYLE*) const` |
| `0x10018adb8` | 532 | method | hidden | `STYLED_TEXT_STREAM::GetStyle(int, int, TEXT_STYLE_MASK const&, TEXTSTYLE&) const` |
| `0x10018afcc` | 436 | method | hidden | `STYLED_TEXT_STREAM::MarkInsertModified(int)` |
| `0x10018b180` | 204 | operator | hidden | `FinVector<STYLERUN>::operator[](int)` |
| `0x10018b24c` | 320 | operator | hidden | `FinVector<TEXTSTYLE_LISTELEM>::operator[](int)` |
| `0x10018b38c` | 500 | method | hidden | `STYLED_TEXT_STREAM::GetIndicesForEditableInsert(int, int&, int&, bool) const` |
| `0x10018b580` | 944 | method | hidden | `STYLED_TEXT_STREAM::ProcessTextRegion(int, int, int, int, bool, bool (*)(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*), void*, FORMATTED_TEXT_BLOCK const&) const` |
| `0x10018b930` | 900 | method | hidden | `FORMATTED_TEXT_BLOCK::HiliteInsert(int, int, ERECT const&, bool) const` |
| `0x10018bcb4` | 516 | method | hidden | `STYLED_TEXT_STREAM::QuantizeToInsert(int, short, bool, bool*) const` |
| `0x10018beb8` | 40 | method | hidden | `STYLED_TEXT_STREAM::GetText(char*, int) const` |
| `0x10018bee0` | 36 | method | hidden | `STYLED_TEXT_STREAM::GetText(FinString&) const` |
| `0x10018bf04` | 36 | method | hidden | `STYLED_TEXT_STREAM::GetText(FinUString&) const` |
| `0x10018bf28` | 204 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` |
| `0x10018bff4` | 436 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` |
| `0x10018c1a8` | 208 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` |
| `0x10018c278` | 220 | method | hidden | `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` |
| `0x10018c354` | 40 | method | hidden | `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` |
| `0x10018c37c` | 1,600 | method | hidden | `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` |
| `0x10018c9bc` | 572 | method | hidden | `STYLED_TEXT_STREAM::GetStyleChangeCarets(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` |
| `0x10018cbf8` | 476 | method | hidden | `STYLED_TEXT_STREAM::GetStyleChangeCaretsFirst(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` |
| `0x10018cdd4` | 148 | method | hidden | `STYLED_TEXT_STREAM::GetEmbedCarets(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` |
| `0x10018ce68` | 336 | template instantiation | hidden | `FinVector<char>::InsertItem(int, char const&)` |
| `0x10018cfb8` | 2,412 | method | hidden | `STYLED_TEXT_STREAM::CharEncode(ENCODETEXT_DATA_BASE&, TextType, int&, bool) const` |
| `0x10018d924` | 236 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedText(CHAR_LIST&, int, int, bool) const` |
| `0x10018da10` | 3,236 | method | hidden | `STYLED_TEXT_STREAM::GetCaret(short, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool) const` |
| `0x10018e6b4` | 204 | template instantiation | hidden | `FinVector<char>::InsertItems(int, int, char const*)` |
| `0x10018e780` | 37,240 | method | hidden | `FinaleGetCaretTestsTest::run(TestResult&)` |
| `0x1001978f8` | 172 | C++ function | file-local | `GetCaretForUnitTest(STYLED_TEXT_STREAM&, short, TEXTSTYLE_LISTELEM const&, bool)` |
| `0x1001979a4` | 256 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedText(FinUString&, int, int, bool) const` |
| `0x100197aa4` | 176 | method | hidden | `STYLED_TEXT_STREAM::GetStrippedTextLength() const` |
| `0x100197b54` | 552 | method | hidden | `STYLED_TEXT_STREAM::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` |
| `0x100197d7c` | 484 | method | hidden | `STYLED_TEXT_STREAM::AppendTextSection(unsigned short const*, EGC_TEXT_ENCODING)` |
| `0x100197f60` | 360 | method | hidden | `STYLED_TEXT_STREAM::PrepForInsertEdit(int, int, int&, int&)` |
| `0x1001980c8` | 136 | template instantiation | hidden | `FinVector<unsigned short>::ReplaceItems(int, int, int, unsigned short const*)` |
| `0x100198150` | 600 | method | hidden | `STYLED_TEXT_STREAM::TransferStyles(int, STYLED_TEXT_STREAM const&)` |
| `0x1001983a8` | 296 | method | hidden | `STYLED_TEXT_STREAM::SwapFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, FontCategory)` |
| `0x1001984d0` | 376 | method | hidden | `STYLED_TEXT_STREAM::ReplaceFontsWithCategoryFonts(short)` |
| `0x100198648` | 428 | method | hidden | `STYLED_TEXT_STREAM::UpdateCategoryFonts(short)` |
| `0x1001987f4` | 316 | method | hidden | `STYLED_TEXT_STREAM::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x100198930` | 432 | method | hidden | `STYLED_TEXT_STREAM::GetInsertPageOffsets(int, int) const` |
| `0x100198ae0` | 588 | method | hidden | `STYLED_TEXT_STREAM::EditInsertsInRange(int, int, INSERTINFO const&)` |
| `0x100198d2c` | 100 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::DeleteItems(int, int)` |
| `0x100198d90` | 264 | method | hidden | `STYLED_TEXT_STREAM::SetInsertPageOffsets(int, int, short)` |
| `0x100198e98` | 96 | method | hidden | `STYLED_TEXT_STREAM::HasInserts()` |
| `0x100198ef8` | 20 | method | hidden | `STYLED_TEXT_STREAM::GatherStyles(TEXTSTYLE&, TEXT_STYLE_MASK&) const` |
| `0x100198f0c` | 424 | method | hidden | `STYLED_TEXT_STREAM::GatherStyles(int, int, TEXTSTYLE&, TEXT_STYLE_MASK&) const` |
| `0x1001990b4` | 636 | method | hidden | `STYLED_TEXT_STREAM::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` |
| `0x100199330` | 128 | C++ function | hidden | `operator==(STYLED_TEXT_STREAM const&, STYLED_TEXT_STREAM const&)` |
| `0x1001993b0` | 116 | C++ function | hidden | `bool operator!=<TEXTSTYLE_LISTELEM>(FinVector<TEXTSTYLE_LISTELEM> const&, FinVector<TEXTSTYLE_LISTELEM> const&)` |
| `0x100199424` | 116 | C++ function | hidden | `bool operator!=<STYLERUN>(FinVector<STYLERUN> const&, FinVector<STYLERUN> const&)` |
| `0x100199498` | 24 | C++ function | hidden | `operator!=(STYLED_TEXT_STREAM const&, STYLED_TEXT_STREAM const&)` |
| `0x1001994b0` | 1,552 | method | hidden | `STYLED_TEXT_STREAM::CreateNSMutableAttributedString(int, int) const` |
| `0x100199ac0` | 284 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK()` |
| `0x100199bdc` | 4 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK()` |
| `0x100199be0` | 420 | constructor | hidden | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK(FORMATTED_TEXT_BLOCK const&)` |
| `0x100199d84` | 160 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` |
| `0x100199e24` | 4 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` |
| `0x100199e28` | 20 | destructor | hidden | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` |
| `0x100199e3c` | 172 | method | hidden | `FORMATTED_TEXT_BLOCK::Reset()` |
| `0x100199ee8` | 144 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&)` |
| `0x100199f78` | 696 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupStylesAndFormat(short, EFONTIDX, TextColorAttributes const&)` |
| `0x10019a230` | 20 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short)` |
| `0x10019a244` | 444 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` |
| `0x10019a400` | 536 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupLayout()` |
| `0x10019a618` | 148 | method | hidden | `FORMATTED_TEXT_BLOCK::Format()` |
| `0x10019a6ac` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` |
| `0x10019a7a8` | 188 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&, JUSTIFY, bool)` |
| `0x10019a864` | 292 | method | hidden | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, ENIGMAFONT const&, TextColorAttributes const&, JUSTIFY, bool)` |
| `0x10019a988` | 224 | method | hidden | `FORMATTED_TEXT_BLOCK::FindDefaultColor(char const*, unsigned short const*, TextColorAttributes const&, TEXTSTYLE&)` |
| `0x10019aa68` | 204 | method | hidden | `FORMATTED_TEXT_BLOCK::SaveTextBlock()` |
| `0x10019ab34` | 708 | method | hidden | `STYLED_TEXT_STREAM::SaveModifiedInserts() const` |
| `0x10019adf8` | 376 | method | hidden | `FORMATTED_TEXT_BLOCK::InitBounds()` |
| `0x10019af70` | 104 | method | hidden | `FORMATTED_TEXT_BLOCK::SetNewTextBlock(ETextBlock const&)` |
| `0x10019afd8` | 428 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcStartingLineCoord(int*) const` |
| `0x10019b184` | 712 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatLineList(int, int, int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, bool, REFORMAT_DATA*)` |
| `0x10019b44c` | 136 | method | hidden | `FORMATTED_TEXT_BLOCK::GetTextRegionExtent(int, int, int, int, int*, int*) const` |
| `0x10019b4d4` | 192 | method | hidden | `FORMATTED_TEXT_BLOCK::AddDummyLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int)` |
| `0x10019b594` | 628 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatLine(int, int, int, TEXT_SEGMENT_LIST&)` |
| `0x10019b808` | 340 | method | hidden | `FORMATTED_TEXT_BLOCK::AddLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, TEXT_SEGMENT_LIST const&) const` |
| `0x10019b95c` | 284 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcNextLineCoord(int, int, int, int, int*, int*) const` |
| `0x10019ba78` | 344 | method | hidden | `FORMATTED_TEXT_BLOCK::CheckReformatDone(TEXT_SEGMENT_LIST const&, int, REFORMAT_DATA*) const` |
| `0x10019bbd0` | 200 | method | hidden | `FORMATTED_TEXT_BLOCK::CalcExtentRect(TEXT_SEGMENT_LIST const&) const` |
| `0x10019bc98` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLayoutSections(int, FinVector<TEXTISECT>&) const` |
| `0x10019bd94` | 1,408 | method | hidden | `FORMATTED_TEXT_BLOCK::FormatSegment(int, TEXTISECT const&, int, int&, TEXTSEGMENT&, bool&, bool&) const` |
| `0x10019c314` | 64 | destructor | hidden | `FinVector<TEXTISECT>::~FinVector()` |
| `0x10019c354` | 132 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::AddItems(int, TEXTSEGMENT const*)` |
| `0x10019c3d8` | 120 | C++ function | hidden | `ProcessExtentProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` |
| `0x10019c450` | 240 | template instantiation | hidden | `FinVector<TEXTISECT>::AddItem(TEXTISECT const&)` |
| `0x10019c540` | 824 | method | hidden | `FORMATTED_TEXT_BLOCK::MeasureStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int&) const` |
| `0x10019c878` | 972 | method | hidden | `FORMATTED_TEXT_BLOCK::PrintString(unsigned short const*, int, int, int, int, int, bool, bool, int, int*) const` |
| `0x10019cc44` | 540 | method | hidden | `FORMATTED_TEXT_BLOCK::PrintSubString(unsigned short const*, int, int, int, EROTATION const&, Efix32POINT const&, bool, int, int, bool, int, int*) const` |
| `0x10019ce60` | 116 | C++ function | hidden | `ProcessDrawProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` |
| `0x10019ced4` | 2,424 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int, int, bool, ERECT&) const` |
| `0x10019d84c` | 804 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawShape(int, int) const` |
| `0x10019db70` | 144 | method | hidden | `FORMATTED_TEXT_BLOCK::IsVisible(int, int) const` |
| `0x10019dc00` | 32 | method | hidden | `FORMATTED_TEXT_BLOCK::GetBoundRect() const` |
| `0x10019dc20` | 232 | method | hidden | `FORMATTED_TEXT_BLOCK::Draw(bool, ERECT const*, int, int) const` |
| `0x10019dd08` | 140 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawText(bool, ERECT const*, int, int) const` |
| `0x10019dd94` | 280 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawLine(int, bool, ERECT const*, int, int) const` |
| `0x10019deac` | 484 | method | hidden | `FORMATTED_TEXT_BLOCK::DrawSegment(TEXT_SEGMENT_LIST const&, int, bool, int, ERECT const*, int, int) const` |
| `0x10019e090` | 188 | method | hidden | `FORMATTED_TEXT_BLOCK::SegmentWithinBounds(TEXTSEGMENT const&, int) const` |
| `0x10019e14c` | 504 | method | hidden | `FORMATTED_TEXT_BLOCK::EraseSegment(TEXTSEGMENT const&, int, int) const` |
| `0x10019e344` | 388 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentJustInfo(TEXTSEGMENT const&, int, int&, int&, TEXT_SEGMENT_LIST const&) const` |
| `0x10019e4c8` | 396 | method | hidden | `FORMATTED_TEXT_BLOCK::EraseRect(ERECT const&) const` |
| `0x10019e654` | 132 | method | hidden | `FORMATTED_TEXT_BLOCK::Erase() const` |
| `0x10019e6d8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetJustify() const` |
| `0x10019e6e0` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::SetJustify(JUSTIFY)` |
| `0x10019e6e8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetExpandSingleWord() const` |
| `0x10019e6f0` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::SetExpandSingleWord(bool)` |
| `0x10019e6f8` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineSpacing() const` |
| `0x10019e700` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineSpacingIsPercent() const` |
| `0x10019e708` | 8 | method | hidden | `FORMATTED_TEXT_BLOCK::GetWordWrap() const` |
| `0x10019e710` | 340 | method | hidden | `FORMATTED_TEXT_BLOCK::FindWordContainingIndex(int, int&, int&, int&, bool&) const` |
| `0x10019e864` | 220 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentStartIndex(int, bool) const` |
| `0x10019e940` | 252 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSegmentEndIndex(int, bool) const` |
| `0x10019ea3c` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::IsAlignable() const` |
| `0x10019ea64` | 908 | method | hidden | `FORMATTED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` |
| `0x10019edf0` | 1,752 | method | hidden | `FORMATTED_TEXT_BLOCK::MergeLines(int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int, bool)` |
| `0x10019f4c8` | 172 | method | hidden | `FORMATTED_TEXT_BLOCK::GetHaloRect(bool) const` |
| `0x10019f574` | 148 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::ReplaceItems(int, int, int, TEXTSEGMENT const*)` |
| `0x10019f608` | 136 | template instantiation | hidden | `FinVector<TEXTLINE>::ReplaceItems(int, int, int, TEXTLINE const*)` |
| `0x10019f690` | 596 | method | hidden | `FORMATTED_TEXT_BLOCK::XORHalo(EHRECT const*) const` |
| `0x10019f8e4` | 20 | method | hidden | `FORMATTED_TEXT_BLOCK::AdjustOffset(int, int)` |
| `0x10019f8f8` | 76 | method | hidden | `STYLED_TEXT_STREAM::AppendText(char const*)` |
| `0x10019f944` | 52 | method | hidden | `STYLED_TEXT_STREAM::AppendText(FinUString const&)` |
| `0x10019f978` | 84 | method | hidden | `STYLED_TEXT_STREAM::AppendChar(char)` |
| `0x10019f9cc` | 116 | method | hidden | `FORMATTED_TEXT_BLOCK::SetInsertPageOffsets(int, int, short)` |
| `0x10019fa40` | 88 | method | hidden | `FORMATTED_TEXT_BLOCK::BuildSegmentRegion(int, int, RECTLIST&) const` |
| `0x10019fa98` | 768 | method | hidden | `FORMATTED_TEXT_BLOCK::TextToPt(int, bool, EPOINT*, int*, int*, int*) const` |
| `0x10019fd98` | 816 | method | hidden | `FORMATTED_TEXT_BLOCK::PtToText(EPOINT const&, bool&, bool, bool) const` |
| `0x1001a00c8` | 84 | C++ function | hidden | `ProcessHitTestProc(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*)` |
| `0x1001a011c` | 408 | method | hidden | `FORMATTED_TEXT_BLOCK::HitTestStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int) const` |
| `0x1001a02b4` | 48 | method | hidden | `FORMATTED_TEXT_BLOCK::SetLineSpacing(bool, short)` |
| `0x1001a02e4` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::SetWordWrap(bool)` |
| `0x1001a030c` | 516 | method | hidden | `FORMATTED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` |
| `0x1001a0510` | 504 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, bool, TEXT_LINE_COORDS&) const` |
| `0x1001a0708` | 40 | method | hidden | `FORMATTED_TEXT_BLOCK::GetFirstBaseline() const` |
| `0x1001a0730` | 464 | method | hidden | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, TEXT_LINE_COORDS&) const` |
| `0x1001a0900` | 32 | method | hidden | `FORMATTED_TEXT_BLOCK::PtToLine(EPOINT) const` |
| `0x1001a0920` | 268 | operator | hidden | `FORMATTED_TEXT_BLOCK::operator=(FORMATTED_TEXT_BLOCK const&)` |
| `0x1001a0a2c` | 364 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTRACK const*, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` |
| `0x1001a0b98` | 132 | method | hidden | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTSTYLE const&, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` |
| `0x1001a0c1c` | 88 | destructor | hidden | `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` |
| `0x1001a0c74` | 12 | method | hidden | `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` |
| `0x1001a0c80` | 12 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)` |
| `0x1001a0c8c` | 64 | destructor | hidden | `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` |
| `0x1001a0ccc` | 64 | destructor | hidden | `FinVector<TEXTSTYLE_LISTELEM>::~FinVector()` |
| `0x1001a0d0c` | 136 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::vector(std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>> const&)` |
| `0x1001a0d94` | 80 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__vallocate(unsigned long)` |
| `0x1001a0de4` | 136 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value, void>::type std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__construct_at_end<TEXTSTYLE_LISTELEM*>(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*, unsigned long)` |
| `0x1001a0e6c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001a0eb4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001a0ee0` | 60 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::resize(unsigned long)` |
| `0x1001a0f1c` | 356 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__append(unsigned long)` |
| `0x1001a1080` | 128 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__construct_at_end(unsigned long)` |
| `0x1001a1100` | 128 | library | hidden | `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__construct_at_end(unsigned long)` |
| `0x1001a1180` | 172 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&)` |
| `0x1001a122c` | 120 | library | hidden | `std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TEXTSTYLE_LISTELEM>&)` |
| `0x1001a12a4` | 388 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSTYLE_LISTELEM*>::value && is_constructible<TEXTSTYLE_LISTELEM, std::__1::iterator_traits<TEXTSTYLE_LISTELEM*>::reference>::value, void>::type std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::assign<TEXTSTYLE_LISTELEM*>(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*)` |
| `0x1001a1428` | 108 | constructor | hidden | `FinaleModifyTextStyleForInsertTest::FinaleModifyTextStyleForInsertTest()` |
| `0x1001a1494` | 108 | constructor | hidden | `FinalettiTagToINSERTSYMTest::FinalettiTagToINSERTSYMTest()` |
| `0x1001a1500` | 84 | library | hidden | `std::__1::map<short, INSERTSYM, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, INSERTSYM>>>::at(short const&) const` |
| `0x1001a1554` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1001a159c` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` |
| `0x1001a1604` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1001a1630` | 108 | constructor | hidden | `FinaleGetFileInfoTextTest::FinaleGetFileInfoTextTest()` |
| `0x1001a169c` | 108 | constructor | hidden | `FinaleGetFileInfoTextIDTest::FinaleGetFileInfoTextIDTest()` |
| `0x1001a1708` | 108 | constructor | hidden | `FinaleGetDefaultFileInfoTextIDTest::FinaleGetDefaultFileInfoTextIDTest()` |
| `0x1001a1774` | 108 | constructor | hidden | `FinaleGetFileInfoStringStrippedTest::FinaleGetFileInfoStringStrippedTest()` |
| `0x1001a17e0` | 108 | constructor | hidden | `FinaleSaveAndGetFileInfoStringWTest::FinaleSaveAndGetFileInfoStringWTest()` |
| `0x1001a184c` | 108 | constructor | hidden | `FinaleSaveAndGetTextBlockRawTextTest::FinaleSaveAndGetTextBlockRawTextTest()` |
| `0x1001a18b8` | 108 | constructor | hidden | `FinaleGetCaretTestsTest::FinaleGetCaretTestsTest()` |
| `0x1001a1924` | 12 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::SetSize(int)` |
| `0x1001a1930` | 64 | destructor | hidden | `FinVector<TEXTSEGMENT>::~FinVector()` |
| `0x1001a1970` | 64 | destructor | hidden | `FinVector<TEXTSEGMENT>::~FinVector()` |
| `0x1001a19b0` | 180 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::vector(std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>> const&)` |
| `0x1001a1a64` | 84 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__vallocate(unsigned long)` |
| `0x1001a1ab8` | 68 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::resize(unsigned long)` |
| `0x1001a1afc` | 496 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__append(unsigned long)` |
| `0x1001a1cec` | 124 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&)` |
| `0x1001a1d68` | 124 | library | hidden | `std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TEXTSEGMENT>&)` |
| `0x1001a1de4` | 12 | template instantiation | hidden | `FinVector<TEXTLINE>::SetSize(int)` |
| `0x1001a1df0` | 64 | destructor | hidden | `FinVector<TEXTLINE>::~FinVector()` |
| `0x1001a1e30` | 64 | destructor | hidden | `FinVector<TEXTLINE>::~FinVector()` |
| `0x1001a1e70` | 132 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::vector(std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>> const&)` |
| `0x1001a1ef4` | 68 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::__vallocate(unsigned long)`<br>also `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::__vallocate(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::__vallocate(unsigned long)`<br>also `std::__1::vector<MS_POSMODE, std::__1::allocator<MS_POSMODE>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::__vallocate(unsigned long)`<br>also `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__vallocate(unsigned long)`<br>also `std::__1::vector<int, std::__1::allocator<int>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>::__vallocate(unsigned long)` |
| `0x1001a1f38` | 44 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::resize(unsigned long)` |
| `0x1001a1f64` | 276 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__append(unsigned long)` |
| `0x1001a2078` | 440 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT*>::reference>::value, void>::type std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::assign<TEXTSEGMENT*>(TEXTSEGMENT*, TEXTSEGMENT*)` |
| `0x1001a2230` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<CENTERINFO*>::value && is_constructible<CENTERINFO, std::__1::iterator_traits<CENTERINFO*>::reference>::value, void>::type std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::assign<CENTERINFO*>(CENTERINFO*, CENTERINFO*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<SYSDRAW*>::value && is_constructible<SYSDRAW, std::__1::iterator_traits<SYSDRAW*>::reference>::value, void>::type std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::assign<SYSDRAW*>(SYSDRAW*, SYSDRAW*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<SelectionDialogItem*>::value && is_constructible<SelectionDialogItem, std::__1::iterator_traits<SelectionDialogItem*>::reference>::value, void>::type std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::assign<SelectionDialogItem*>(SelectionDialogItem*, SelectionDialogItem*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTLINE*>::value && is_constructible<TEXTLINE, std::__1::iterator_traits<TEXTLINE*>::reference>::value, void>::type std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::assign<TEXTLINE*>(TEXTLINE*, TEXTLINE*)` |
| `0x1001a2360` | 536 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short const*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short const*>::reference>::value, std::__1::__wrap_iter<unsigned short*>>::type std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::insert<unsigned short const*>(std::__1::__wrap_iter<unsigned short const*>, unsigned short const*, unsigned short const*)` |
| `0x1001a2578` | 548 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::insert(std::__1::__wrap_iter<unsigned short const*>, unsigned long, unsigned short const&)` |
| `0x1001a279c` | 172 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::__swap_out_circular_buffer(std::__1::__split_buffer<short, std::__1::allocator<short>&>&, short*)`<br>also `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::__swap_out_circular_buffer(std::__1::__split_buffer<unsigned short, std::__1::allocator<unsigned short>&>&, unsigned short*)` |
| `0x1001a2848` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, INSERTSYM> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, short const&, std::__1::pair<short const, INSERTSYM> const&)` |
| `0x1001a28cc` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, INSERTSYM>, std::__1::__map_value_compare<short, std::__1::__value_type<short, INSERTSYM>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, INSERTSYM>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, INSERTSYM>, std::__1::__tree_node<std::__1::__value_type<short, INSERTSYM>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` |
| `0x1001a2a0c` | 504 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::insert(std::__1::__wrap_iter<char const*>, char const&)` |
| `0x1001a2c04` | 180 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__swap_out_circular_buffer(std::__1::__split_buffer<char, std::__1::allocator<char>&>&, char*)` |
| `0x1001a2cb8` | 156 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_multi<std::__1::pair<short, short>>(std::__1::pair<short, short>&&)` |
| `0x1001a2d54` | 348 | template instantiation | hidden | `FinVector<char>::AddItems(int, char const*)` |
| `0x1001a2eb0` | 484 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<char const*>::value && is_constructible<char, std::__1::iterator_traits<char const*>::reference>::value, std::__1::__wrap_iter<char*>>::type std::__1::vector<char, std::__1::allocator<char>>::insert<char const*>(std::__1::__wrap_iter<char const*>, char const*, char const*)` |
| `0x1001a3094` | 488 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::insert(std::__1::__wrap_iter<char const*>, unsigned long, char const&)` |
| `0x1001a327c` | 92 | template instantiation | hidden | `FinVector<char>::AddItems(int)`<br>also `FinVector<unsigned char>::AddItems(int)` |
| `0x1001a32d8` | 180 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::erase(std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>, std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>)` |
| `0x1001a338c` | 64 | destructor | hidden | `FinVector<TEXTISECT>::~FinVector()` |
| `0x1001a33cc` | 12 | template instantiation | hidden | `FinVector<TEXTISECT>::SetSize(int)` |
| `0x1001a33d8` | 44 | library | hidden | `std::__1::vector<TEXTISECT, std::__1::allocator<TEXTISECT>>::resize(unsigned long)` |
| `0x1001a3404` | 272 | library | hidden | `std::__1::vector<TEXTISECT, std::__1::allocator<TEXTISECT>>::__append(unsigned long)` |
| `0x1001a3514` | 420 | library | file-local | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::push_back(TEXTSEGMENT const&)` |
| `0x1001a36b8` | 152 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::DeleteItems(int, int)`<br>also `FinVector<TEXTSEGMENT>::DeleteItems(int, int)`<br>also `FinVector<eplay::PQPLAYPACKET>::DeleteItems(int, int)` |
| `0x1001a3750` | 268 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::InsertItems(int, int, TEXTSEGMENT const*)` |
| `0x1001a385c` | 656 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTSEGMENT const*>::value && is_constructible<TEXTSEGMENT, std::__1::iterator_traits<TEXTSEGMENT const*>::reference>::value, std::__1::__wrap_iter<TEXTSEGMENT*>>::type std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::insert<TEXTSEGMENT const*>(std::__1::__wrap_iter<TEXTSEGMENT const*>, TEXTSEGMENT const*, TEXTSEGMENT const*)` |
| `0x1001a3aec` | 688 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::insert(std::__1::__wrap_iter<TEXTSEGMENT const*>, unsigned long, TEXTSEGMENT const&)` |
| `0x1001a3d9c` | 92 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__move_range(TEXTSEGMENT*, TEXTSEGMENT*, TEXTSEGMENT*)` |
| `0x1001a3df8` | 216 | library | hidden | `std::__1::vector<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSEGMENT, std::__1::allocator<TEXTSEGMENT>&>&, TEXTSEGMENT*)` |
| `0x1001a3ed0` | 128 | template instantiation | hidden | `FinVector<SelectionDialogItem>::DeleteItems(int, int)`<br>also `FinVector<TEXTLINE>::DeleteItems(int, int)` |
| `0x1001a3f50` | 208 | template instantiation | hidden | `FinVector<TEXTLINE>::InsertItems(int, int, TEXTLINE const*)` |
| `0x1001a4020` | 340 | template instantiation | hidden | `FinVector<TEXTLINE>::AddItems(int, TEXTLINE const*)` |
| `0x1001a4174` | 540 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TEXTLINE const*>::value && is_constructible<TEXTLINE, std::__1::iterator_traits<TEXTLINE const*>::reference>::value, std::__1::__wrap_iter<TEXTLINE*>>::type std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::insert<TEXTLINE const*>(std::__1::__wrap_iter<TEXTLINE const*>, TEXTLINE const*, TEXTLINE const*)` |
| `0x1001a4390` | 560 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::insert(std::__1::__wrap_iter<TEXTLINE const*>, unsigned long, TEXTLINE const&)` |
| `0x1001a45c0` | 144 | library | hidden | `std::__1::vector<TEXTLINE, std::__1::allocator<TEXTLINE>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTLINE, std::__1::allocator<TEXTLINE>&>&, TEXTLINE*)` |
| `0x1001a4650` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001a4660` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001a4670` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001a4678` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001a4680` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1001a46b8` | 1,148 | static initializer | file-local | `__GLOBAL__sub_I_STYTEXT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b098c8` | 36 | cold clone | file-local | `RAW_TEXT_STREAM::CountSpaces(int, int) const (.cold.1)`<br>part of `0x1001835dc` |
| `0x100b098ec` | 36 | cold clone | file-local | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, unsigned short*, int, int&) const (.cold.1)`<br>part of `0x100185f5c` |
| `0x100b09910` | 36 | cold clone | file-local | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, char*, int, int&) const (.cold.1)`<br>part of `0x100186788` |
| `0x100b09934` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::MeasureStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int&) const (.cold.1)`<br>part of `0x10019c540` |
| `0x100b09958` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::PrintString(unsigned short const*, int, int, int, int, int, bool, bool, int, int*) const (.cold.1)`<br>part of `0x10019c878` |
| `0x100b0997c` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::DrawStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int, int, bool, ERECT&) const (.cold.1)`<br>part of `0x10019ced4` |
| `0x100b099a0` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::HitTestStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int) const (.cold.1)`<br>part of `0x1001a011c` |
| `0x100b099c4` | 36 | cold clone | file-local | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTRACK const*, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*) (.cold.1)`<br>part of `0x1001a0a2c` |
