# HardwareRoutines.mm

[Index](../SOURCE-FILES.md) · range 66 of 635 · previous: [TIPDLG.CPP](065-TIPDLG.CPP.md) · next: [midisetp.cpp](067-midisetp.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001125d4` |
| End (exclusive) | `0x10011c9dc` |
| Bytes | 41,992 |
| Functions | 139 (139 names) |
| Static initializer | `__GLOBAL__sub_I_HardwareRoutines.mm` at `0x10011c73c`, 672 bytes |
| Types | static initializer 1, constructor 10, destructor 14, method 58, operator 1, namespace function 14, C++ function 20, template instantiation 6, library 15 |
| Linkage | hidden 121, file-local 18 |
| Main owners | `egraf::EGraphicsContextHardCG` 29, `egraf::EGraphicsContextHard` 25, (unqualified) 21, `egraf` 14, `FINLIST<unsigned short>` 7 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001125d4` | 112 | C++ function | hidden | `DisposeSplashScreen(EDLG)` |
| `0x100112644` | 784 | C++ function | hidden | `OpenSplashScreen(short, long (*)(EDLG, unsigned int, long, long, void*))` |
| `0x100112954` | 672 | C++ function | hidden | `InitAboutBox(EDLG)` |
| `0x100112bf4` | 516 | C++ function | hidden | `GetRegistrationStrings(FinString&, FinString&)` |
| `0x100112df8` | 124 | C++ function | hidden | `SplashScreenMessage(EDLG, int)` |
| `0x100112e74` | 268 | C++ function | hidden | `ExitENIGMA()` |
| `0x100112f80` | 724 | C++ function | hidden | `DeleteAllFiles(FolderSpec const&, unsigned int, unsigned int, bool)` |
| `0x100113254` | 4 | C++ function | hidden | `DoQuit()` |
| `0x100113258` | 368 | method | hidden | `ACTIVEFONT::SetActiveEncoding(FinUString const&)` |
| `0x1001133c8` | 584 | C++ function | hidden | `CTFontGetWithName(__CFString const*, double, unsigned short)` |
| `0x100113610` | 8 | method | hidden | `ACTIVEFONT::GetTextEncoding(bool) const` |
| `0x100113618` | 8 | method | hidden | `ACTIVEFONT::IsMacSymbolFont() const` |
| `0x100113620` | 12 | C++ function | hidden | `SetTransientFontMatching(bool)` |
| `0x10011362c` | 12 | C++ function | hidden | `GetTransientFontMatching()` |
| `0x100113638` | 12 | C++ function | hidden | `SetMacTextRendering(EGC_MAC_TEXT_RENDERING)` |
| `0x100113644` | 12 | C++ function | hidden | `GetMacTextRendering()` |
| `0x100113650` | 12 | C++ function | hidden | `SetUseATSKerning(bool)` |
| `0x10011365c` | 40 | C++ function | hidden | `GetUseATSKerning()` |
| `0x100113684` | 60 | C++ function | hidden | `SetRealizedCTFontRef(__CTFont const*)` |
| `0x1001136c0` | 56 | C++ function | hidden | `ResetFontCachesForResetFontMenu()` |
| `0x1001136f8` | 156 | C++ function | hidden | `MeasureString(char const*, FixedPoint&, EROTATION const&)` |
| `0x100113794` | 168 | C++ function | hidden | `MeasureString(unsigned short const*, int, FixedPoint&, EROTATION const&)` |
| `0x10011383c` | 240 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` |
| `0x10011392c` | 236 | method | hidden | `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` |
| `0x100113a18` | 644 | method | hidden | `egraf::EGraphicsContextHardCG::DoLine(double, double, double, double, EPEN_VMODE)` |
| `0x100113c9c` | 1,244 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` |
| `0x100114178` | 244 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` |
| `0x10011426c` | 644 | method | hidden | `egraf::EGraphicsContextHardCG::DoSingleChar(unsigned int, bool, double, double, bool)` |
| `0x1001144f0` | 1,008 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` |
| `0x1001148e0` | 80 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` |
| `0x100114930` | 296 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` |
| `0x100114a58` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::GetQuartzContext()` |
| `0x100114a60` | 420 | namespace function | file-local | `egraf::doHardCharHNATIVE(unsigned int, int, int, EROTATION const&, bool)` |
| `0x100114c04` | 1,100 | method | hidden | `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` |
| `0x100115050` | 420 | method | hidden | `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` |
| `0x1001151f4` | 356 | method | hidden | `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` |
| `0x100115358` | 48 | destructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` |
| `0x100115388` | 2,352 | method | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::run(TestResult&)` |
| `0x100115cb8` | 168 | namespace function | file-local | `egraf::GetLeadingTrailingSpaceUTF16(unsigned short const*, int, int&, int&)` |
| `0x100115d60` | 48 | destructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` |
| `0x100115d90` | 892 | method | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::run(TestResult&)` |
| `0x10011610c` | 396 | method | hidden | `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` |
| `0x100116298` | 552 | method | hidden | `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` |
| `0x1001164c0` | 5,200 | method | hidden | `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` |
| `0x100117910` | 716 | namespace function | file-local | `egraf::UpdateEnigmaObjectForString(FinUString const&, int, DPOINT const&, EROTATION const&, double, ACTIVEFONT&, egraf::EGraphicsContext*)` |
| `0x100117bdc` | 480 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` |
| `0x100117dbc` | 236 | method | hidden | `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` |
| `0x100117ea8` | 300 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` |
| `0x100117fd4` | 264 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool)` |
| `0x1001180dc` | 132 | operator | hidden | `FinVector<DPOINT>::operator[](int) const` |
| `0x100118160` | 340 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` |
| `0x1001182b4` | 1,572 | method | hidden | `egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` |
| `0x1001188d8` | 104 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` |
| `0x100118940` | 316 | method | hidden | `egraf::EGraphicsContextHardCG::DoSlur(FSlur const&)` |
| `0x100118a7c` | 224 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` |
| `0x100118b5c` | 268 | method | hidden | `egraf::EGraphicsContextHardCG::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` |
| `0x100118c68` | 324 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` |
| `0x100118dac` | 632 | method | hidden | `egraf::EGraphicsContextHardCG::DoEllipse(double, double, double, double, bool, short)` |
| `0x100119024` | 320 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` |
| `0x100119164` | 384 | method | hidden | `egraf::EGraphicsContextHardCG::DoRectangle(EDRECT const&, bool, short)` |
| `0x1001192e4` | 484 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` |
| `0x1001194c8` | 60 | destructor | hidden | `FinVector<DPOINT>::~FinVector()` |
| `0x100119504` | 656 | method | hidden | `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` |
| `0x100119794` | 304 | method | hidden | `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` |
| `0x1001198c4` | 484 | method | hidden | `egraf::EGraphicsContextHardCG::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` |
| `0x100119aa8` | 144 | method | hidden | `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` |
| `0x100119b38` | 208 | method | hidden | `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` |
| `0x100119c08` | 140 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_SetClip(ERECT const&)` |
| `0x100119c94` | 200 | method | hidden | `egraf::EGraphicsContextHardCG::DoSetClip(ERECT const&)` |
| `0x100119d5c` | 124 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_RestoreClip()` |
| `0x100119dd8` | 44 | method | hidden | `egraf::EGraphicsContextHardCG::DoRestoreClip()` |
| `0x100119e04` | 16 | method | hidden | `egraf::EGraphicsContextHardCG::SetQuartzContext(CQuartzContext*)` |
| `0x100119e14` | 12 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` |
| `0x100119e20` | 100 | method | hidden | `egraf::EGraphicsContextHardCG::CalcPageRectForDraw(EHRECT const&, EHRECT const&, EHRECT const&)` |
| `0x100119e84` | 164 | method | hidden | `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` |
| `0x100119f28` | 512 | method | hidden | `egraf::EGraphicsContextHardCG::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` |
| `0x10011a128` | 504 | C++ function | hidden | `GetMacKerningValue(unsigned int, unsigned int)` |
| `0x10011a320` | 20 | destructor | hidden | `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` |
| `0x10011a334` | 4 | method | hidden | `egraf::EGraphicsContextHardCG::ResetGraphicsContext()` |
| `0x10011a338` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::ResetHardPen()` |
| `0x10011a340` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::IsHardPenRealized(EPEN const&)` |
| `0x10011a348` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::RealizeHardPen(EPEN const&)` |
| `0x10011a350` | 28 | method | hidden | `egraf::EGraphicsContextHardCG::GetDrawContext()` |
| `0x10011a36c` | 4 | method | hidden | `egraf::EGraphicsContextHardCG::ReleaseDrawContext(EDC)` |
| `0x10011a370` | 16 | method | hidden | `egraf::EGraphicsContextHardCG::HasValidDrawContext() const` |
| `0x10011a380` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::GetHardPenAttributes(int*, double*, double*, double*)` |
| `0x10011a388` | 48 | destructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::~FinaleTestGetLeadingTrailingSpaceTest()` |
| `0x10011a3b8` | 48 | destructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::~FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` |
| `0x10011a3e8` | 104 | namespace function | file-local | `egraf::doMeasureStringCoreText(CUnicode&, FixedPoint&, EROTATION const&)` |
| `0x10011a450` | 56 | namespace function | file-local | `egraf::CreateCTLineRef(CUnicode&, bool*, bool*)` |
| `0x10011a488` | 1,388 | namespace function | file-local | `egraf::CreateCFMutableAttributedStringRef(CUnicode&, bool*, bool*)` |
| `0x10011a9f4` | 368 | namespace function | file-local | `egraf::CTFontGetWithActiveFont(ACTIVEFONT const&)` |
| `0x10011ab64` | 64 | destructor | hidden | `StSaveRestoreAntialiasState::~StSaveRestoreAntialiasState()` |
| `0x10011aba4` | 160 | constructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(Efix32BoundRect const&, unsigned int, bool, double, double, REALFONT const&, EROTATION const&)` |
| `0x10011ac44` | 76 | namespace function | file-local | `egraf::drawSingleCharByGlyph(unsigned int, EROTATION const&)` |
| `0x10011ac90` | 152 | namespace function | file-local | `egraf::drawSingleChar(char, EROTATION const&)` |
| `0x10011ad28` | 80 | namespace function | file-local | `egraf::drawSingleCharByGlyph(char, EROTATION const&)` |
| `0x10011ad78` | 308 | namespace function | file-local | `egraf::drawSingleChar(int, EROTATION const&)` |
| `0x10011aeac` | 1,564 | namespace function | file-local | `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)` |
| `0x10011b4c8` | 196 | constructor | hidden | `egraf::StSaveRestoreGStateForText::StSaveRestoreGStateForText(CGContext*, CGPoint const&, EROTATION const&)` |
| `0x10011b58c` | 84 | destructor | hidden | `egraf::StSaveRestoreGStateForText::~StSaveRestoreGStateForText()` |
| `0x10011b5e0` | 376 | namespace function | file-local | `egraf::drawSingleGlyph(unsigned short, EROTATION const&)` |
| `0x10011b758` | 160 | constructor | hidden | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(Efix32BoundRect const&, unsigned int, double, double, double, EPEN_VMODE, REALFONT const&, EROTATION const&)` |
| `0x10011b7f8` | 108 | constructor | hidden | `egraf::FinaleTestGetLeadingTrailingSpaceTest::FinaleTestGetLeadingTrailingSpaceTest()` |
| `0x10011b864` | 108 | constructor | hidden | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest::FinaleTestThatGetHardCharWidthMethodsAreEquivalentTest()` |
| `0x10011b8d0` | 248 | constructor | hidden | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(Efix32BoundRect const&, double, double, int, double, double, EROTATION const&, REALFONT const&, unsigned short const*)` |
| `0x10011b9c8` | 180 | template instantiation | hidden | `FINLIST<unsigned short>::AddItems(int, unsigned short const*, bool)` |
| `0x10011ba7c` | 4 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` |
| `0x10011ba80` | 20 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` |
| `0x10011ba94` | 36 | template instantiation | hidden | `FINLIST<unsigned short>::SetSize(int, bool)` |
| `0x10011bab8` | 12 | template instantiation | hidden | `FINLIST<unsigned short>::SetSizeRaw(int)` |
| `0x10011bac4` | 344 | template instantiation | hidden | `FINLIST<unsigned short>::ResizeArray(int, bool, bool)` |
| `0x10011bc1c` | 72 | destructor | hidden | `FINLIST<unsigned short>::~FINLIST()` |
| `0x10011bc64` | 92 | library | file-local | `std::__1::shared_ptr<StQuartzContext> std::__1::make_shared<StQuartzContext, void>()` |
| `0x10011bcc0` | 128 | namespace function | file-local | `egraf::SetTextPositionHunitDouble(CQuartzContext&, DPOINT const&)` |
| `0x10011bd40` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10011bd88` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10011bdb4` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` |
| `0x10011bdc4` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::~__shared_ptr_emplace()` |
| `0x10011bde4` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared()` |
| `0x10011bdec` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<StQuartzContext, std::__1::allocator<StQuartzContext>>::__on_zero_shared_weak()` |
| `0x10011bdf0` | 104 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::vector(unsigned long)` |
| `0x10011be58` | 152 | constructor | hidden | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(FinVector<DPOINT> const&, EPEN const&)` |
| `0x10011bef0` | 60 | destructor | hidden | `FinVector<DPOINT>::~FinVector()` |
| `0x10011bf2c` | 12 | template instantiation | hidden | `FinVector<DPOINT>::SetSize(int)` |
| `0x10011bf38` | 132 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::vector(std::__1::vector<DPOINT, std::__1::allocator<DPOINT>> const&)` |
| `0x10011bfbc` | 68 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::__vallocate(unsigned long)` |
| `0x10011c000` | 252 | constructor | hidden | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(FinVector<DPOINT> const&, bool, short, double, EPEN const&, bool, bool)` |
| `0x10011c0fc` | 60 | destructor | hidden | `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` |
| `0x10011c138` | 60 | destructor | hidden | `FinVector<ePolyCurve::DRAW_OP>::~FinVector()` |
| `0x10011c174` | 12 | template instantiation | hidden | `FinVector<ePolyCurve::DRAW_OP>::SetSize(int)` |
| `0x10011c180` | 68 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::resize(unsigned long)` |
| `0x10011c1c4` | 528 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::__append(unsigned long)` |
| `0x10011c3d4` | 124 | library | hidden | `std::__1::__split_buffer<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ePolyCurve::DRAW_OP>&)` |
| `0x10011c450` | 248 | constructor | hidden | `egraf::DLDATA_SLUR::DLDATA_SLUR(FSlur const&, EPEN const&)` |
| `0x10011c548` | 240 | constructor | hidden | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(ePolyCurve const&, bool, bool, short, EPEN const&)` |
| `0x10011c638` | 172 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::vector(std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>> const&)` |
| `0x10011c6e4` | 88 | library | hidden | `std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::__vallocate(unsigned long)` |
| `0x10011c73c` | 672 | static initializer | file-local | `__GLOBAL__sub_I_HardwareRoutines.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0915c` | 64 | cold clone | file-local | `GetRegistrationStrings(FinString&, FinString&) (.cold.1)`<br>part of `0x100112bf4` |
