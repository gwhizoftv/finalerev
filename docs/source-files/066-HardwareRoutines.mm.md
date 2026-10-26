# HardwareRoutines.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 66 of 635 · previous: [TIPDLG.CPP](065-TIPDLG.CPP.md) · next: [midisetp.cpp](067-midisetp.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001125d4` |
| End (exclusive) | `0x10011c9dc` |
| Bytes | 41,992 |
| Functions | 139 (139 names) |
| Static initializer | `__GLOBAL__sub_I_HardwareRoutines.mm` at `0x10011c73c`, 672 bytes |
| Types | static initializer 1, constructor 10, destructor 14, method 58, operator 1, namespace function 14, C++ function 20, template instantiation 6, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 140 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 121, file-local 18 |
| Main owners | `egraf::EGraphicsContextHardCG` 29, `egraf::EGraphicsContextHard` 25, (unqualified) 21, `egraf` 14, `FINLIST<unsigned short>` 7 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 139, return types for 26; see [record layouts](record-layouts.md) |
| Data placed here | 57 objects: file-local static 27, function-local static 3, guard variable 2, qualified variable 2, typeinfo 9, typeinfo name 7, vtable 7 |
| Data bytes | 1,369 exact, plus at most 472 more |
| Exception tables | 56 (3,572 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001125d4` | 112 | C++ function | hidden | `DisposeSplashScreen(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112644` | 784 | C++ function | hidden | `OpenSplashScreen(short, long (*)(EDLG, unsigned int, long, long, void*))` | — | 1. `short`<br>2. `long (*)(EDLG, unsigned int, long, long, void*)` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112954` | 672 | C++ function | hidden | `InitAboutBox(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112bf4` | 516 | C++ function | hidden | `GetRegistrationStrings(FinString&, FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112df8` | 124 | C++ function | hidden | `SplashScreenMessage(EDLG, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112e74` | 268 | C++ function | hidden | `ExitENIGMA()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100112f80` | 724 | C++ function | hidden | `DeleteAllFiles(FolderSpec const&, unsigned int, unsigned int, bool)` | — | 1. `FolderSpec const&`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113254` | 4 | C++ function | hidden | `DoQuit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113258` | 368 | method | hidden | `ACTIVEFONT::SetActiveEncoding(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001133c8` | 584 | C++ function | hidden | `CTFontGetWithName(__CFString const*, double, unsigned short)` | — | 1. `__CFString const*`<br>2. `double`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113610` | 8 | method | hidden | `ACTIVEFONT::GetTextEncoding(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113618` | 8 | method | hidden | `ACTIVEFONT::IsMacSymbolFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113620` | 12 | C++ function | hidden | `SetTransientFontMatching(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011362c` | 12 | C++ function | hidden | `GetTransientFontMatching()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113638` | 12 | C++ function | hidden | `SetMacTextRendering(EGC_MAC_TEXT_RENDERING)` | — | 1. `EGC_MAC_TEXT_RENDERING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113644` | 12 | C++ function | hidden | `GetMacTextRendering()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113650` | 12 | C++ function | hidden | `SetUseATSKerning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011365c` | 40 | C++ function | hidden | `GetUseATSKerning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113684` | 60 | C++ function | hidden | `SetRealizedCTFontRef(__CTFont const*)` | — | 1. `__CTFont const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001136c0` | 56 | C++ function | hidden | `ResetFontCachesForResetFontMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001136f8` | 156 | C++ function | hidden | `MeasureString(char const*, FixedPoint&, EROTATION const&)` | — | 1. `char const*`<br>2. `FixedPoint&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113794` | 168 | C++ function | hidden | `MeasureString(unsigned short const*, int, FixedPoint&, EROTATION const&)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `FixedPoint&`<br>4. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011383c` | 240 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011392c` | 236 | method | hidden | `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113a18` | 644 | method | hidden | `egraf::EGraphicsContextHardCG::DoLine(double, double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113c9c` | 1,244 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114178` | 244 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011426c` | 644 | method | hidden | `egraf::EGraphicsContextHardCG::DoSingleChar(unsigned int, bool, double, double, bool)` | — | 1. `unsigned int`<br>2. `bool`<br>3. `double`<br>4. `double`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001144f0` | 1,008 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `EPEN_VMODE`<br>6. `double`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001148e0` | 80 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114930` | 296 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | — | 1. `unsigned int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114a58` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::GetQuartzContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114a60` | 420 | namespace function | file-local | `egraf::doHardCharHNATIVE(unsigned int, int, int, EROTATION const&, bool)` | — | 1. `unsigned int`<br>2. `int`<br>3. `int`<br>4. `EROTATION const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114c04` | 1,100 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | — | 1. `unsigned int`<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115050` | 420 | method | hidden | `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `EPEN_VMODE`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001151f4` | 356 | method | hidden | `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | — | 1. `unsigned int`<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115358` | 48 | destructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115388` | 2,352 | method | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115cb8` | 168 | namespace function | file-local | `egraf::GetLeadingTrailingSpaceUTF16(unsigned short const*, int, int&, int&)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `int&`<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115d60` | 48 | destructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115d90` | 892 | method | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011610c` | 396 | method | hidden | `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double*`<br>6. `double`<br>7. `double`<br>8. `bool`<br>9. `double`<br>10. `int*`<br>11. `bool`<br>12. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100116298` | 552 | method | hidden | `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `EROTATION const&`<br>6. `bool`<br>7. `double*`<br>8. `double`<br>9. `double`<br>10. `bool`<br>11. `double`<br>12. `int*`<br>13. `bool`<br>14. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001164c0` | 5,200 | method | hidden | `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `EROTATION const&`<br>6. `bool`<br>7. `double*`<br>8. `double`<br>9. `double`<br>10. `bool`<br>11. `double`<br>12. `int*`<br>13. `bool`<br>14. `SystemKerningSetting`<br>15. `egraf::EOBJDATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117910` | 716 | namespace function | file-local | `egraf::UpdateEnigmaObjectForString(FinUString const&, int, DPOINT const&, EROTATION const&, double, ACTIVEFONT&, egraf::EGraphicsContext*)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>3. `DPOINT const&`<br>4. `EROTATION const&`<br>5. `double`<br>6. `ACTIVEFONT&`<br>7. `egraf::EGraphicsContext*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117bdc` | 480 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `double*`<br>6. `double`<br>7. `double`<br>8. `bool`<br>9. `double`<br>10. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117dbc` | 236 | method | hidden | `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | — | 1. `FinVector<DPOINT> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117ea8` | 300 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117fd4` | 264 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001180dc` | 132 | operator | hidden | `FinVector<DPOINT>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118160` | 340 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001182b4` | 1,572 | method | hidden | `egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `double`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001188d8` | 104 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | — | 1. `FSlur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118940` | 316 | method | hidden | `egraf::EGraphicsContextHardCG::DoSlur(FSlur const&)` | — | 1. `FSlur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118a7c` | 224 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double`<br>7. `EPEN_VMODE`<br>8. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118b5c` | 268 | method | hidden | `egraf::EGraphicsContextHardCG::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `EPEN_VMODE`<br>6. `EPEN_VMODE`<br>7. `double`<br>8. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118c68` | 324 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118dac` | 632 | method | hidden | `egraf::EGraphicsContextHardCG::DoEllipse(double, double, double, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `bool`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119024` | 320 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | — | 1. `EDRECT const&`<br>2. `double`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119164` | 384 | method | hidden | `egraf::EGraphicsContextHardCG::DoRectangle(EDRECT const&, bool, short)` | — | 1. `EDRECT const&`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001192e4` | 484 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001194c8` | 60 | destructor | hidden | `FinVector<DPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119504` | 656 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short`<br>9. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119794` | 304 | method | hidden | `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | — | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `EDRECT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001198c4` | 484 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | — | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `EDRECT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119aa8` | 144 | method | hidden | `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119b38` | 208 | method | hidden | `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119c08` | 140 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SetClip(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119c94` | 200 | method | hidden | `egraf::EGraphicsContextHardCG::DoSetClip(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119d5c` | 124 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_RestoreClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119dd8` | 44 | method | hidden | `egraf::EGraphicsContextHardCG::DoRestoreClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e04` | 16 | method | hidden | `egraf::EGraphicsContextHardCG::SetQuartzContext(CQuartzContext*)` | — | 1. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e14` | 12 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e20` | 100 | method | hidden | `egraf::EGraphicsContextHardCG::CalcPageRectForDraw(EHRECT const&, EHRECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e84` | 164 | method | hidden | `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `ERECT const&`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119f28` | 512 | method | hidden | `egraf::EGraphicsContextHardCG::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `ERECT const&`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a128` | 504 | C++ function | hidden | `GetMacKerningValue(unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a320` | 20 | destructor | hidden | `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a334` | 4 | method | hidden | `egraf::EGraphicsContextHardCG::ResetGraphicsContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a338` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::ResetHardPen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a340` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::IsHardPenRealized(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a348` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::RealizeHardPen(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a350` | 28 | method | hidden | `egraf::EGraphicsContextHardCG::GetDrawContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a36c` | 4 | method | hidden | `egraf::EGraphicsContextHardCG::ReleaseDrawContext(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a370` | 16 | method | hidden | `egraf::EGraphicsContextHardCG::HasValidDrawContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a380` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::GetHardPenAttributes(int*, double*, double*, double*)` | — | 1. `int*`<br>2. `double*`<br>3. `double*`<br>4. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a388` | 48 | destructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a3b8` | 48 | destructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a3e8` | 104 | namespace function | file-local | `egraf::doMeasureStringCoreText(CUnicode&, FixedPoint&, EROTATION const&)` | — | 1. `CUnicode&`<br>2. `FixedPoint&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a450` | 56 | namespace function | file-local | `egraf::CreateCTLineRef(CUnicode&, bool*, bool*)` | — | 1. `CUnicode&`<br>2. `bool*`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a488` | 1,388 | namespace function | file-local | `egraf::CreateCFMutableAttributedStringRef(CUnicode&, bool*, bool*)` | — | 1. `CUnicode&`<br>2. `bool*`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a9f4` | 368 | namespace function | file-local | `egraf::CTFontGetWithActiveFont(ACTIVEFONT const&)` | — | 1. `ACTIVEFONT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ab64` | 64 | destructor | hidden | `StSaveRestoreAntialiasState::~StSaveRestoreAntialiasState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011aba4` | 160 | constructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(Efix32BoundRect const&, unsigned int, bool, double, double, REALFONT const&, EROTATION const&)` | none (constructor) | 1. `Efix32BoundRect const&`<br>2. `unsigned int`<br>3. `bool`<br>4. `double`<br>5. `double`<br>6. `REALFONT const&`<br>7. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ac44` | 76 | namespace function | file-local | `egraf::drawSingleCharByGlyph(unsigned int, EROTATION const&)` | — | 1. `unsigned int`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ac90` | 152 | namespace function | file-local | `egraf::drawSingleChar(char, EROTATION const&)` | — | 1. `char`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ad28` | 80 | namespace function | file-local | `egraf::drawSingleCharByGlyph(char, EROTATION const&)` | — | 1. `char`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ad78` | 308 | namespace function | file-local | `egraf::drawSingleChar(int, EROTATION const&)` | — | 1. `int`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011aeac` | 1,564 | namespace function | file-local | `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)` | — | 1. `CUnicode&`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b4c8` | 196 | constructor | hidden | `egraf::StSaveRestoreGStateForText::StSaveRestoreGStateForText(CGContext*, CGPoint const&, EROTATION const&)` | none (constructor) | 1. `CGContext*`<br>2. `CGPoint const&` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b58c` | 84 | destructor | hidden | `egraf::StSaveRestoreGStateForText::~StSaveRestoreGStateForText()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b5e0` | 376 | namespace function | file-local | `egraf::drawSingleGlyph(unsigned short, EROTATION const&)` | — | 1. `unsigned short`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b758` | 160 | constructor | hidden | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(Efix32BoundRect const&, unsigned int, double, double, double, EPEN_VMODE, REALFONT const&, EROTATION const&)` | none (constructor) | 1. `Efix32BoundRect const&`<br>2. `unsigned int`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `EPEN_VMODE`<br>7. `REALFONT const&`<br>8. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b7f8` | 108 | constructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::FinaleTestGetLeadingTrailingSpaceTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b864` | 108 | constructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b8d0` | 248 | constructor | hidden | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(Efix32BoundRect const&, double, double, int, double, double, EROTATION const&, REALFONT const&, unsigned short const*)` | none (constructor) | 1. `Efix32BoundRect const&`<br>2. `double`<br>3. `double`<br>4. `int`<br>5. `double`<br>6. `double`<br>7. `EROTATION const&`<br>8. `REALFONT const&`<br>9. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b9c8` | 180 | template instantiation | hidden | `FINLIST<unsigned short>::AddItems(int, unsigned short const*, bool)` | — | 1. `int`<br>2. `unsigned short const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ba7c` | 4 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ba80` | 20 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ba94` | 36 | template instantiation | hidden | `FINLIST<unsigned short>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bab8` | 12 | template instantiation | hidden | `FINLIST<unsigned short>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bac4` | 344 | template instantiation | hidden | `FINLIST<unsigned short>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bc1c` | 72 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bc64` | 92 | library | file-local | `std::__1::shared_ptr<StQuartzContext> std::__1::make_shared<StQuartzContext, void>()` | `std::__1::shared_ptr<StQuartzContext>` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bcc0` | 128 | namespace function | file-local | `egraf::SetTextPositionHunitDouble(CQuartzContext&, DPOINT const&)` | — | 1. `CQuartzContext&` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext))<br>2. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bd40` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bd88` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bdb4` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bdc4` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bde4` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bdec` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bdf0` | 104 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011be58` | 152 | constructor | hidden | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(FinVector<DPOINT> const&, EPEN const&)` | none (constructor) | 1. `FinVector<DPOINT> const&`<br>2. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bef0` | 60 | destructor | hidden | `FinVector<DPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bf2c` | 12 | template instantiation | hidden | `FinVector<DPOINT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bf38` | 132 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::vector(std::__1::vector<DPOINT, std::__1::allocator<DPOINT>> const&)` | — | 1. `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011bfbc` | 68 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c000` | 252 | constructor | hidden | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(FinVector<DPOINT> const&, bool, short, double, EPEN const&, bool, bool)` | none (constructor) | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `double`<br>5. `EPEN const&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c0fc` | 60 | destructor | hidden | `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c138` | 60 | destructor | hidden | `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c174` | 12 | template instantiation | hidden | `FinVector<ePolyCurve::DRAW_OP>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c180` | 68 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c1c4` | 528 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c3d4` | 124 | library | hidden | `std::__1::__split_buffer<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ePolyCurve::DRAW_OP>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ePolyCurve::DRAW_OP>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c450` | 248 | constructor | hidden | `egraf::DLDATA_SLUR::DLDATA_SLUR(FSlur const&, EPEN const&)` | none (constructor) | 1. `FSlur const&`<br>2. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c548` | 240 | constructor | hidden | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(ePolyCurve const&, bool, bool, short, EPEN const&)` | none (constructor) | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011c638` | 172 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::vector(std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>> const&)` | — | 1. `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c6e4` | 88 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10011c73c` | 672 | static initializer | file-local | `__GLOBAL__sub_I_HardwareRoutines.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:66` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0915c` | 64 | cold clone | file-local | `GetRegistrationStrings(FinString&, FinString&) (.cold.1)`<br>part of `0x100112bf4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100112bf4; range-inference:66` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29fac` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphicsContextHard` | most functions of `egraf::EGraphicsContextHard` are here |  | `N5egraf20EGraphicsContextHardE` |
| `0x100c29fcb` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphicsContextHardCG` | most functions of `egraf::EGraphicsContextHardCG` are here |  | `N5egraf22EGraphicsContextHardCGE` |
| `0x100c29fec` | 48 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FinaleTestGetLeadingTrailingSpaceTest` | most functions of `egraf::FinaleTestGetLeadingTrailingSpaceTest` are here |  | `N5egraf37FinaleTestGetLeadingTrailingSpaceTestE` |
| `0x100c2a01c` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest` | most functions of `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest` are here |  | `N5egraf54FinaleTestThatGetHardCharWidthMethodsAreEquivalentT` |
| `0x100c2a05d` | 12 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<unsigned short>` | most functions of `FINLIST<unsigned short>` are here |  | `7FINLISTItE` |
| `0x100c2a069` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST_BASE` | lies between data placed in this file |  | `12FINLIST_BASE` |
| `0x100c2a078` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>` | most functions of `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>` are here |  | `NSt3__120__shared_ptr_emplaceI15StQuartzContextNS_9allocator` |
| `0x1028d24d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphicsContextHard` | most functions of `egraf::EGraphicsContextHard` are here | 5 functions (`-[MusicWindowController drawPageViewStyleBackground:andPaper:inRect:inPageRange:]`, `egraf::EGraphicsContextHard::DoDrawIcon`, …) | single base: `egraf::EGraphicsContext` (public) |
| `0x1028d24e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphicsContextHardCG` | used by code in this file only | 1 function (`egraf::EGraphicsContextHard::DoDrawIcon`) | single base: `egraf::EGraphicsContextHard` (public) |
| `0x1028d2500` | 640 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::EGraphicsContextHardCG` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 2 functions (`egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG`, `__GLOBAL__sub_I_findata.cpp`) | 1 group, 78 slots; see Classes |
| `0x1028d2780` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FinaleTestGetLeadingTrailingSpaceTest` | used by code in this file only | 1 function (`egraf::FinaleTestGetLeadingTrailingSpaceTest::FinaleTestGetLeadingTrailingSpaceTest`) | 1 group, 3 slots; see Classes |
| `0x1028d27a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FinaleTestGetLeadingTrailingSpaceTest` | most functions of `egraf::FinaleTestGetLeadingTrailingSpaceTest` are here |  | single base: `Test` (public) |
| `0x1028d27c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest` | used by code in this file only | 1 function (`egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest`) | 1 group, 3 slots; see Classes |
| `0x1028d27e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest` | most functions of `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest` are here |  | single base: `Test` (public) |
| `0x1028d2800` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<unsigned short>` | virtual functions of `FINLIST<unsigned short>` are in this file | 3 functions (`egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING`, `FINLIST<unsigned short>::~FINLIST`, …) | 1 group, 4 slots; see Classes |
| `0x1028d2830` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST_BASE` | lies between data placed in this file |  | no base |
| `0x1028d2840` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<unsigned short>` | most functions of `FINLIST<unsigned short>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028d2858` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>` | used by code in this file only | 3 functions (`std::__1::make_shared<StQuartzContext, void>`, `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028d2890` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>` | most functions of `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028d28a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DPOINT>` | virtual functions of `FinVector<DPOINT>` are in this file | 36 functions (`egraf::EGraphicsContextHard::EGCH_PolyLine`, `egraf::EGraphicsContextHard::EGCH_Polygon`, …) | 1 group, 3 slots; see Classes |
| `0x1028d28d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DPOINT>` | most functions of `FinVector<DPOINT>` are here |  | no base |
| `0x1028d28e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ePolyCurve::DRAW_OP>` | virtual functions of `FinVector<ePolyCurve::DRAW_OP>` are in this file | 27 functions (`egraf::EGraphicsContextHardCG::DoRoundedPolygon`, `egraf::EGraphicsContextHard::EGCH_PolyCurve`, …) | 1 group, 3 slots; see Classes |
| `0x1028d2908` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ePolyCurve::DRAW_OP>` | most functions of `FinVector<ePolyCurve::DRAW_OP>` are here |  | no base |
| `0x102954660` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `UseTransientFontMatching` | used only by code in this file | 8 functions (`SetTransientFontMatching`, `GetTransientFontMatching`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954668` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<DPOINT>::operator[](int) const::dummy` | static in `FinVector<DPOINT>::operator[](int) const` | 1 function (`FinVector<DPOINT>::operator[]`): write 16 at +0x0 |  |
| `0x102954678` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<DPOINT>::operator[](int) const::dummy` | static in `FinVector<DPOINT>::operator[](int) const` | 1 function (`FinVector<DPOINT>::operator[]`) |  |
| `0x102962aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962be8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0 | zero-filled |
| `0x102962bf0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`): write 8 at +0x0 | zero-filled |
| `0x102962bf8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `EGC_MacTextRendering` | used only by code in this file | 13 functions (`SetMacTextRendering`, `GetMacTextRendering`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102962bfc` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `UseATSKerning` | used only by code in this file | 3 functions (`SetUseATSKerning`, `GetUseATSKerning`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102962c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `CachedCTFonts` | used only by code in this file | 3 functions (`CTFontGetWithName`, `ResetFontCachesForResetFontMenu`, …): read 8 at +0x8 | zero-filled |
| `0x102962c10` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `RealizedCTFontRef` | used only by code in this file | 3 functions (`SetRealizedCTFontRef`, `ResetFontCachesForResetFontMenu`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962c18` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::cascadeToLastResortFontDescriptor()::descriptor` | used only by code in this file | 1 function (`egraf::CreateCFMutableAttributedStringRef`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962c20` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)::thickUnderlineWidth` | static in `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)` | 1 function (`egraf::doDrawStringCoreText`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102962c28` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)::thickUnderlineWidth` | static in `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)` | 1 function (`egraf::doDrawStringCoreText`) | zero-filled |
| `0x102bbc308` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`) | zero-filled |
| `0x102bbc320` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_HardwareRoutines.mm`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::EGraphicsContextHardCG`

Vtable `0x1028d2500`, 640 bytes, 1 group(s), 78 slot(s). Typeinfo: single base: `egraf::EGraphicsContextHard` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | [2](002-findata.cpp.md) |
| 0 (0) | 1 | function `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `egraf::EGraphicsContextHardCG::ResetGraphicsContext()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 3 | function `egraf::EGraphicsContextHard::GetHardContext()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 10 | function `egraf::EGraphicsContextHardCG::ResetHardPen()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 11 | function `egraf::EGraphicsContextHardCG::IsHardPenRealized(EPEN const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 12 | function `egraf::EGraphicsContextHardCG::RealizeHardPen(EPEN const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 13 | function `egraf::EGraphicsContextHard::ResetHardGray()` | [360](360-StemOptions.cpp.md) |
| 0 (0) | 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(double)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 17 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(EDC, double)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `egraf::EGraphicsContextHardCG::FinishEnigmaPaint()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 20 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(double, bool)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 21 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(EDC, double, bool)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 22 | function `egraf::EGraphicsContextHardCG::FinishEnigmaPrint()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 23 | function `egraf::EGraphicsContextHardCG::GetDrawContext()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 24 | function `egraf::EGraphicsContextHardCG::ReleaseDrawContext(EDC)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 25 | function `egraf::EGraphicsContextHardCG::HasValidDrawContext() const` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 26 | function `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 27 | function `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 28 | function `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 29 | function `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 30 | function `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 31 | function `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 32 | function `egraf::EGraphicsContextHardCG::EGCH_CurveTo(DPOINT const*)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 33 | function `egraf::EGraphicsContextHardCG::EGCH_Bezier(DPOINT const*)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 34 | function `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 35 | function `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 36 | function `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 37 | function `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 38 | function `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 39 | function `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 40 | function `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 41 | function `egraf::EGraphicsContextHardCG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 42 | function `egraf::EGraphicsContextHardCG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 43 | function `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 44 | function `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 45 | function `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 46 | function `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 47 | function `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 48 | function `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 49 | function `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 50 | function `egraf::EGraphicsContextHardCG::EGCH_GetColor() const` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 51 | function `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 52 | function `egraf::EGraphicsContextHardCG::EGCH_SetClip(ERECT const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 53 | function `egraf::EGraphicsContextHardCG::EGCH_RestoreClip()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 54 | function `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 55 | function `egraf::EGraphicsContextHardCG::DoSetHardColor(ECOLOR const&)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 56 | function `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 57 | function `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 58 | function `egraf::EGraphicsContextHardCG::DoEllipse(double, double, double, double, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 59 | function `egraf::EGraphicsContextHardCG::DoRectangle(EDRECT const&, bool, short)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 60 | function `egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 61 | function `egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 62 | function `egraf::EGraphicsContextHardCG::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 63 | function `egraf::EGraphicsContextHardCG::DoLine(double, double, double, double, EPEN_VMODE)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 64 | function `egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 65 | function `egraf::EGraphicsContextHardCG::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 66 | function `egraf::EGraphicsContextHardCG::DoSlur(FSlur const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 67 | function `egraf::EGraphicsContextHardCG::DoCurveTo(DPOINT const*)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 68 | function `egraf::EGraphicsContextHardCG::DoBezier(DPOINT const*)` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 69 | function `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 70 | function `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 71 | function `egraf::EGraphicsContextHardCG::DoSingleChar(unsigned int, bool, double, double, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 72 | function `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 73 | function `egraf::EGraphicsContextHardCG::DoSetClip(ERECT const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 74 | function `egraf::EGraphicsContextHardCG::DoRestoreClip()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 75 | function `egraf::EGraphicsContextHardCG::GetHardPenAttributes(int*, double*, double*, double*)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 76 | function `egraf::EGraphicsContextHardCG::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 77 | function `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `egraf::FinaleTestGetLeadingTrailingSpaceTest`

Vtable `0x1028d2780`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `egraf::FinaleTestGetLeadingTrailingSpaceTest::run(TestResult&)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest`

Vtable `0x1028d27c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::run(TestResult&)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `FINLIST<unsigned short>`

Vtable `0x1028d2800`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<unsigned short>::~FINLIST()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `FINLIST<unsigned short>::~FINLIST()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `FINLIST<unsigned short>::SetSize(int, bool)` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 3 | function `FINLIST<unsigned short>::SetSizeRaw(int)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>`

Vtable `0x1028d2858`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared_weak()` | [66](066-HardwareRoutines.mm.md) |

</details>
### `FinVector<DPOINT>`

Vtable `0x1028d28a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DPOINT>::~FinVector()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `FinVector<DPOINT>::~FinVector()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `FinVector<DPOINT>::SetSize(int)` | [66](066-HardwareRoutines.mm.md) |

</details>
### `FinVector<ePolyCurve::DRAW_OP>`

Vtable `0x1028d28e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 1 | function `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` | [66](066-HardwareRoutines.mm.md) |
| 0 (0) | 2 | function `FinVector<ePolyCurve::DRAW_OP>::SetSize(int)` | [66](066-HardwareRoutines.mm.md) |

</details>
