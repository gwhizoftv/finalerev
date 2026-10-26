# MeasureExpPositioningPage.cpp

[Index](../SOURCE-FILES.md) · range 422 of 635 · previous: [DYNROTS.CPP](421-DYNROTS.CPP.md) · next: [FinAssert.cpp](423-FinAssert.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070cf94` |
| End (exclusive) | `0x10070ed28` |
| Bytes | 7,572 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp` at `0x10070e81c`, 1,292 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 32, operator 1, namespace function 2, C++ function 2, library 4 |
| Linkage | hidden 43, file-local 7 |
| Main owners | `fcdlg::FCMeasureExpressionPositioningPage` 23, `ahLibFConv::ahAudioFile` 13, `KeySignature` 3, (unqualified) 3, `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10070cf94` | 24 | constructor | hidden | `ahLibFConv::ahAudioFile::ahAudioFile(ahLibFConv::ahFile const&)` |
| `0x10070cfac` | 56 | destructor | hidden | `ahLibFConv::ahAudioFile::~ahAudioFile()` |
| `0x10070cfe4` | 96 | method | hidden | `ahLibFConv::ahAudioFile::Close()` |
| `0x10070d044` | 4 | destructor | hidden | `ahLibFConv::ahAudioFile::~ahAudioFile()` |
| `0x10070d048` | 116 | method | hidden | `ahLibFConv::ahAudioFile::GetNumberOfFrames(float) const` |
| `0x10070d0bc` | 128 | method | hidden | `ahLibFConv::ahAudioFile::Open(bool)` |
| `0x10070d13c` | 168 | method | hidden | `ahLibFConv::ahAudioFile::OpenRaw(int, float, int)` |
| `0x10070d1e4` | 144 | method | hidden | `ahLibFConv::ahAudioFile::Create(int, int, float, int)` |
| `0x10070d274` | 36 | method | hidden | `ahLibFConv::ahAudioFile::Delete()` |
| `0x10070d298` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Read(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10070d2b0` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Write(ahLibFConv::ahAudioBuffer&, int)` |
| `0x10070d2c8` | 24 | method | hidden | `ahLibFConv::ahAudioFile::Seek(int)` |
| `0x10070d2e0` | 24 | method | hidden | `ahLibFConv::ahAudioFile::SetASyncRead(bool, int)` |
| `0x10070d2f8` | 60 | method | hidden | `escrb::ScrbList::QuantizeNormal(int)` |
| `0x10070d334` | 220 | method | hidden | `escrb::ScrbList::subres(int, bool)` |
| `0x10070d410` | 36 | operator | hidden | `KeySignature::operator=(KeySignature const&)` |
| `0x10070d434` | 60 | C++ function | hidden | `operator==(KeySignature const&, KeySignature const&)` |
| `0x10070d470` | 60 | C++ function | hidden | `operator!=(KeySignature const&, KeySignature const&)` |
| `0x10070d4ac` | 352 | method | hidden | `KeySignature::GetShowKeyChange(KeySignature const&) const` |
| `0x10070d60c` | 52 | method | hidden | `KeySignature::SetTransposedKey(unsigned short, short, short, bool)` |
| `0x10070d640` | 124 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::initializer_list<std::__1::pair<short const, short>>, std::__1::less<short> const&)` |
| `0x10070d6bc` | 40 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::~map()` |
| `0x10070d6e4` | 40 | library | file-local | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::~map()` |
| `0x10070d70c` | 192 | constructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage()` |
| `0x10070d7cc` | 4 | constructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage()` |
| `0x10070d7d0` | 96 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` |
| `0x10070d830` | 4 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` |
| `0x10070d834` | 20 | destructor | hidden | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` |
| `0x10070d848` | 12 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::InitPage(TextExpression&, ShapeExpression&, bool&)` |
| `0x10070d854` | 4 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::DoDataExchange(void*)` |
| `0x10070d858` | 164 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10070d8fc` | 60 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnPopupSelchange()` |
| `0x10070d938` | 248 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnUseCatPosition()` |
| `0x10070da30` | 4 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnOK()` |
| `0x10070da34` | 20 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel()` |
| `0x10070da48` | 32 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive()` |
| `0x10070da68` | 580 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings()` |
| `0x10070dcac` | 56 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnSetActive()` |
| `0x10070dce4` | 664 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::InstallSettings()` |
| `0x10070df7c` | 584 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::OnInitDialog()` |
| `0x10070e1c4` | 148 | namespace function | file-local | `fcdlg::MExPosHorzUserItemProc(EDLG, short, EHRECT)` |
| `0x10070e258` | 128 | namespace function | file-local | `fcdlg::MExPosVertUserItemProc(EDLG, short, EHRECT)` |
| `0x10070e2d8` | 28 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetCategoryID() const` |
| `0x10070e2f4` | 28 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetMeasExprAlign() const` |
| `0x10070e310` | 436 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::SetExampleBitmap()` |
| `0x10070e4c4` | 380 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::UpdateControlsFromCatPosCB()` |
| `0x10070e640` | 176 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::GetNewAlignment(MeasExprAlign&)` |
| `0x10070e6f0` | 104 | method | hidden | `fcdlg::FCMeasureExpressionPositioningPage::ExpressionExistsInDocument() const` |
| `0x10070e758` | 196 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&)` |
| `0x10070e81c` | 1,292 | static initializer | file-local | `__GLOBAL__sub_I_MeasureExpPositioningPage.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17a44` | 64 | cold clone | file-local | `KeySignature::GetShowKeyChange(KeySignature const&) const (.cold.1)`<br>part of `0x10070d4ac` |
