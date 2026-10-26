# FINEXMAN.CPP

[Index](../SOURCE-FILES.md) · range 107 of 635 · previous: [INTERNTL.CPP](106-INTERNTL.CPP.md) · next: [AlternateNotationOptions.cpp](108-AlternateNotationOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001d4674` |
| End (exclusive) | `0x1001e45ec` |
| Bytes | 65,400 |
| Functions | 264 (287 names) |
| Static initializer | `__GLOBAL__sub_I_FINEXMAN.CPP` at `0x1001e4360`, 652 bytes |
| Types | static initializer 1, constructor 12, destructor 26, method 71, operator 4, namespace function 2, qualified function 1, C++ function 39, C function 5, template instantiation 11, library 92 |
| Linkage | hidden 233, file-local 31 |
| Main owners | `egraf::EGraphicsContextSVG` 60, (unqualified) 45, `FinPlugIn` 19, `std::__1` 11, `std::__1::__function` 10 |
| Cold parts at the end of the code | 6 (316 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001d4674` | 232 | constructor | hidden | `egraf::EGraphicsContextSVG::EGraphicsContextSVG()` |
| `0x1001d475c` | 4 | constructor | hidden | `egraf::EGraphicsContextSVG::EGraphicsContextSVG()` |
| `0x1001d4760` | 96 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` |
| `0x1001d47c0` | 4 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` |
| `0x1001d47c4` | 20 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` |
| `0x1001d47d8` | 84 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(double)` |
| `0x1001d482c` | 192 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(EDC, double)` |
| `0x1001d48ec` | 76 | method | hidden | `egraf::EGraphicsContextSVG::FinishEnigmaPaint()` |
| `0x1001d4938` | 2,024 | method | hidden | `egraf::EGraphicsContextSVG::WriteFonts()` |
| `0x1001d5120` | 8 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(double, bool)` |
| `0x1001d5128` | 8 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(EDC, double, bool)` |
| `0x1001d5130` | 12 | method | hidden | `egraf::EGraphicsContextSVG::FinishEnigmaPrint()` |
| `0x1001d513c` | 60 | method | hidden | `egraf::EGraphicsContextSVG::GetDrawContext()` |
| `0x1001d5178` | 44 | method | hidden | `egraf::EGraphicsContextSVG::GetHelperContext()` |
| `0x1001d51a4` | 88 | method | hidden | `egraf::EGraphicsContextSVG::ReleaseDrawContext(EDC)` |
| `0x1001d51fc` | 36 | method | hidden | `egraf::EGraphicsContextSVG::HasValidDrawContext() const` |
| `0x1001d5220` | 44 | method | hidden | `egraf::EGraphicsContextSVG::GetHardContext()` |
| `0x1001d524c` | 292 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` |
| `0x1001d5370` | 3,032 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` |
| `0x1001d5f48` | 64 | method | hidden | `egraf::EGraphicsContextSVG::SetCurColorToGrayFill(short)` |
| `0x1001d5f88` | 132 | operator | hidden | `FinVector<DPOINT>::operator[](int)` |
| `0x1001d600c` | 104 | C++ function | file-local | `(anonymous namespace)::AppendStrokeWidth(FinString&, double)` |
| `0x1001d6074` | 40 | method | hidden | `egraf::EGraphicsContextSVG::WriteLine(char const*, bool, bool)` |
| `0x1001d609c` | 388 | C++ function | file-local | `(anonymous namespace)::UpdateEnigmaObjectDPointList(FinVector<DPOINT> const&, double)` |
| `0x1001d6220` | 988 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` |
| `0x1001d65fc` | 836 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Ellipse(double, double, double, double, double, bool, short)` |
| `0x1001d6940` | 1,108 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Rectangle(EDRECT const&, double, bool, short)` |
| `0x1001d6d94` | 520 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Bezier(DPOINT const*)` |
| `0x1001d6f9c` | 520 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CurveTo(DPOINT const*)` |
| `0x1001d71a4` | 76 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` |
| `0x1001d71f0` | 788 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` |
| `0x1001d7504` | 724 | C++ function | file-local | `(anonymous namespace)::AddePolyCurveToFinString(ePolyCurve const&, FinString&, bool, egraf::GScaling const&, int, bool)` |
| `0x1001d77d8` | 488 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&)` |
| `0x1001d79c0` | 868 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Slur(FSlur const&)` |
| `0x1001d7d24` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` |
| `0x1001d7e68` | 596 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Line(double, double, double, double)` |
| `0x1001d80bc` | 72 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` |
| `0x1001d8104` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Stem(double, double, double, EPEN_VMODE)` |
| `0x1001d8110` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` |
| `0x1001d8254` | 228 | method | hidden | `egraf::EGraphicsContextSVG::StringWideMeat(unsigned short const*, int, double, double, EROTATION const&, double, double)` |
| `0x1001d8338` | 348 | method | hidden | `egraf::EGraphicsContextSVG::UpdateEnigmaObjectForString(unsigned short const*, int, double, double, double)` |
| `0x1001d8494` | 172 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` |
| `0x1001d8540` | 72 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CharWidth(unsigned int)` |
| `0x1001d8588` | 296 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` |
| `0x1001d86b0` | 260 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` |
| `0x1001d87b4` | 396 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` |
| `0x1001d8940` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` |
| `0x1001d8a84` | 464 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` |
| `0x1001d8c54` | 504 | method | hidden | `egraf::EGraphicsContextSVG::GatherCharsWide(FinUString&)` |
| `0x1001d8e4c` | 1,076 | method | hidden | `egraf::EGraphicsContextSVG::StringFinalOutput(FinString const&, double, double, EROTATION const&, double, double)` |
| `0x1001d9280` | 492 | method | hidden | `egraf::EGraphicsContextSVG::ResolveStyledFontToActualFont(unsigned short*, FinUString*)` |
| `0x1001d946c` | 104 | namespace function | file-local | `egraf::(anonymous namespace)::BuildFontStyleString(unsigned short)` |
| `0x1001d94d4` | 396 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` |
| `0x1001d9660` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_GetColor() const` |
| `0x1001d966c` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SetColor(ECOLOR const&)` |
| `0x1001d9678` | 360 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SetClip(ERECT const&)` |
| `0x1001d97e0` | 8 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RestoreClip()` |
| `0x1001d97e8` | 60 | method | hidden | `egraf::EGraphicsContextSVG::RealizeHardPen(EPEN const&)` |
| `0x1001d9824` | 52 | method | hidden | `egraf::EGraphicsContextSVG::ResetHardPen()` |
| `0x1001d9858` | 60 | method | hidden | `egraf::EGraphicsContextSVG::IsHardPenRealized(EPEN const&)` |
| `0x1001d9894` | 52 | method | hidden | `egraf::EGraphicsContextSVG::ResetHardGray()` |
| `0x1001d98c8` | 1,612 | method | hidden | `egraf::EGraphicsContextSVG::GetPathsForGlyphs(egraf::EGraphicsContextSVG::GatheredFontRec const&, std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>&, egraf::EGraphicsContextSVG::FontInfoSVG*)` |
| `0x1001d9f14` | 356 | namespace function | file-local | `egraf::(anonymous namespace)::FinCGPathApplierFunc(void*, CGPathElement const*)` |
| `0x1001da078` | 424 | method | hidden | `egraf::EGraphicsContextSVG::RealizeFont()` |
| `0x1001da220` | 332 | method | hidden | `egraf::EGraphicsContextSVG::WriteComment(char const*)` |
| `0x1001da36c` | 1,288 | method | hidden | `egraf::EGraphicsContextSVG::EmbedGraphic(XGraphic const&)` |
| `0x1001da874` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001da8bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001da8e8` | 156 | constructor | hidden | `egraf::EGraphicsContextSVG::FontInfoSVG::FontInfoSVG()` |
| `0x1001da984` | 148 | library | hidden | `std::__1::__vector_base<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::~__vector_base()` |
| `0x1001daa18` | 76 | library | hidden | `std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::destroy(std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__map_value_compare<unsigned char, std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::less<unsigned char>, true>, std::__1::allocator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, void*>*)` |
| `0x1001daa64` | 184 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::piecewise_construct_t const&, std::__1::tuple<egraf::EGraphicsContextSVG::FontAndEFX const&>, std::__1::tuple<>>(egraf::EGraphicsContextSVG::FontAndEFX const&, std::__1::piecewise_construct_t const&, std::__1::tuple<egraf::EGraphicsContextSVG::FontAndEFX const&>&&, std::__1::tuple<>&&)` |
| `0x1001dab1c` | 136 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__find_equal<egraf::EGraphicsContextSVG::FontAndEFX>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, egraf::EGraphicsContextSVG::FontAndEFX const&)` |
| `0x1001daba4` | 72 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>>>>::~unique_ptr()` |
| `0x1001dabec` | 208 | library | hidden | `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__swap_out_circular_buffer(std::__1::__split_buffer<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>&>&)` |
| `0x1001dacbc` | 136 | library | hidden | `std::__1::__split_buffer<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>&>::~__split_buffer()` |
| `0x1001dad44` | 116 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::find<egraf::EGraphicsContextSVG::FontAndEFX>(egraf::EGraphicsContextSVG::FontAndEFX const&)` |
| `0x1001dadb8` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>(egraf::EGraphicsContextSVG::FontAndEFX const&, std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&)` |
| `0x1001dae44` | 128 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>>>> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__construct_node<std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>(std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&)` |
| `0x1001daec4` | 96 | library | hidden | `std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::destroy(std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*)` |
| `0x1001daf24` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*, long>, bool> std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontPathAndInfo, egraf::EGraphicsContextSVG::FontPathAndInfo const&>(egraf::EGraphicsContextSVG::FontPathAndInfo const&, egraf::EGraphicsContextSVG::FontPathAndInfo const&)` |
| `0x1001dafb0` | 208 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__find_equal<egraf::EGraphicsContextSVG::FontPathAndInfo>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, egraf::EGraphicsContextSVG::FontPathAndInfo const&)` |
| `0x1001db080` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>>>> std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__construct_node<egraf::EGraphicsContextSVG::FontPathAndInfo const&>(egraf::EGraphicsContextSVG::FontPathAndInfo const&)` |
| `0x1001db0e4` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>>>>::~unique_ptr()` |
| `0x1001db140` | 212 | constructor | hidden | `egraf::EGraphicsContextSVG::FontPathAndInfo::FontPathAndInfo(egraf::EGraphicsContextSVG::FontPathAndInfo const&)` |
| `0x1001db214` | 116 | library | hidden | `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::vector(std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>> const&)` |
| `0x1001db288` | 68 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__vallocate(unsigned long)` |
| `0x1001db2cc` | 156 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::EGraphicsContextSVG::GlyphSVG*>::value, void>::type std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__construct_at_end<egraf::EGraphicsContextSVG::GlyphSVG*>(egraf::EGraphicsContextSVG::GlyphSVG*, egraf::EGraphicsContextSVG::GlyphSVG*, unsigned long)` |
| `0x1001db368` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001db378` | 52 | destructor | hidden | `FinPlugInList::~FinPlugInList()` |
| `0x1001db3ac` | 108 | constructor | hidden | `FinPlugIn::FinPlugIn()` |
| `0x1001db418` | 108 | constructor | hidden | `FinPlugIn::FinPlugIn(ENIGMAFILE const&)` |
| `0x1001db484` | 4 | constructor | hidden | `FinPlugIn::FinPlugIn(ENIGMAFILE const&)` |
| `0x1001db488` | 192 | constructor | hidden | `FinPlugIn::FinPlugIn(FinPlugIn const&)` |
| `0x1001db548` | 136 | operator | hidden | `FinPlugIn::operator=(FinPlugIn const&)` |
| `0x1001db5d0` | 92 | destructor | hidden | `FinPlugIn::~FinPlugIn()` |
| `0x1001db62c` | 64 | destructor | hidden | `FinVector<FinPlugInMenuItem>::~FinVector()` |
| `0x1001db66c` | 4 | destructor | hidden | `FinPlugIn::~FinPlugIn()` |
| `0x1001db670` | 272 | method | hidden | `FinPlugIn::Enumerate(EWND)` |
| `0x1001db780` | 196 | C++ function | file-local | `FXMI_EnterPlugin(FinPlugIn const&, short)` |
| `0x1001db844` | 88 | C++ function | file-local | `FXMI_ExitPlugin(TEnviron const&)` |
| `0x1001db89c` | 396 | template instantiation | hidden | `FinVector<FinPlugInMenuItem>::AddItem(FinPlugInMenuItem const&)` |
| `0x1001dba28` | 76 | method | hidden | `FinPlugIn::Unload(EWND)` |
| `0x1001dba74` | 116 | method | hidden | `FinPlugIn::Terminate(EWND)` |
| `0x1001dbae8` | 76 | method | hidden | `FinPlugIn::LoadPluginCode()` |
| `0x1001dbb34` | 108 | method | hidden | `FinPlugIn::GetExtInfo()` |
| `0x1001dbba0` | 188 | method | hidden | `FinPlugIn::InitPlugin(EWND)` |
| `0x1001dbc5c` | 96 | method | hidden | `FinPlugIn::GetMenuStatus(short) const` |
| `0x1001dbcbc` | 2,344 | method | hidden | `FinPlugIn::Invoke(short, void*)` |
| `0x1001dc5e4` | 128 | method | hidden | `FinPlugIn::GetMenuItem(short, FinPlugInMenuItem&) const` |
| `0x1001dc664` | 480 | method | hidden | `FinPlugIn::ConstructEventTrackingStr(FXT_MENUSTRING_PACKET_UTF16 const&)` |
| `0x1001dc844` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001dc8e0` | 364 | C++ function | hidden | `FXMI_GetRegions(OpaqueCocoaWindow**, EREGION*, EREGION*)` |
| `0x1001dca4c` | 248 | method | hidden | `FinPlugIn::AdjustMenuItems(EMENU, bool) const` |
| `0x1001dcb44` | 540 | method | hidden | `FinPlugIn::AppendMenuItemList(short, std::__1::vector<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>>&) const` |
| `0x1001dcd60` | 84 | qualified function | hidden | `FinPlugInMenuItem::AddToMenu(EMENU, int)` |
| `0x1001dcdb4` | 52 | destructor | hidden | `FinVector<FinPlugIn>::~FinVector()` |
| `0x1001dcde8` | 296 | template instantiation | hidden | `FinVector<FinPlugIn>::AddItem(FinPlugIn const&)` |
| `0x1001dcf10` | 176 | method | hidden | `FinPlugInList::Unload(EWND)` |
| `0x1001dcfc0` | 160 | method | hidden | `FinPlugInList::AdjustMenuItems(EMENU, bool) const` |
| `0x1001dd060` | 132 | operator | hidden | `FinPlugInMenuSortItem::operator<(FinPlugInMenuSortItem const&) const` |
| `0x1001dd0e4` | 360 | method | hidden | `FinPlugInList::InstallMenuItems(EMENU, int)` |
| `0x1001dd24c` | 244 | C++ function | hidden | `LoadPlugin(EWND, ENIGMAFILE const&, FinPlugInList&)` |
| `0x1001dd340` | 136 | C++ function | hidden | `FXMI_LoadPlugins(EWND, ENIGMAFILE const&)` |
| `0x1001dd3c8` | 244 | C++ function | hidden | `ProcessPluginDir(EWND, ENIGMAFILE const&, EMENU, int)` |
| `0x1001dd4bc` | 224 | C++ function | hidden | `FXMI_UnloadPlugins(EWND, bool)` |
| `0x1001dd59c` | 216 | method | hidden | `FinPlugInList::Invoke(int)` |
| `0x1001dd674` | 16 | C++ function | hidden | `FXMI_InvokePlugin(int)` |
| `0x1001dd684` | 8 | C++ function | hidden | `FXMI_GetRrscFRef(FinPlugIn const&)` |
| `0x1001dd68c` | 8 | C++ function | hidden | `FXMI_GetCFBundleRef(FinPlugIn const&)` |
| `0x1001dd694` | 12 | C++ function | hidden | `FXMI_GetCurrentPlugIn()` |
| `0x1001dd6a0` | 116 | C++ function | hidden | `FXMI_EnterFinale(bool, bool)` |
| `0x1001dd714` | 332 | C++ function | hidden | `FXMI_LeaveFinaleTool(bool)` |
| `0x1001dd860` | 36 | C++ function | hidden | `FXMI_ExitFinale(TEnviron const&, bool)` |
| `0x1001dd884` | 196 | C++ function | hidden | `FXMI_GetEntryMetrics(short, short, int, EEntryMetrics*, EMeasureMetrics*, bool)` |
| `0x1001dd948` | 124 | C++ function | file-local | `GetImtOffForInstMeas(short, short, bool, unsigned short)` |
| `0x1001dd9c4` | 1,204 | C++ function | file-local | `FXMI_GetEntryReport(short, short, int, EEntryMetrics*, EMeasureMetrics*)` |
| `0x1001dde78` | 276 | C++ function | hidden | `FXMI_GetTGFEntryMetrics(EXTGF2005a const*, EEntryMetrics*, EMeasureMetrics*, bool)` |
| `0x1001ddf8c` | 196 | C++ function | hidden | `FXMI_GetEntryMetrics2009a(short, short, int, EEntryMetrics2009a*, EMeasureMetrics2009a*, bool)` |
| `0x1001de050` | 3,364 | C++ function | file-local | `FXMI_GetEntryReport2009a(short, short, int, EEntryMetrics2009a*, EMeasureMetrics2009a*)` |
| `0x1001ded74` | 284 | C++ function | hidden | `FXMI_GetTGFEntryMetrics2009a(EXTGF2005a const*, EEntryMetrics2009a*, EMeasureMetrics2009a*, bool)` |
| `0x1001dee90` | 308 | C++ function | hidden | `FXMI_GetEntryMetrics2014(short, short, int, EEntryMetrics2014*, EMeasureMetrics2009a*, bool)` |
| `0x1001defc4` | 308 | C++ function | file-local | `FXMI_GetEntryReport2014(STGRAF const&, short, short, int, EEntryMetrics2014*, EMeasureMetrics2009a*)` |
| `0x1001df0f8` | 396 | C++ function | hidden | `FXMI_GetTGFEntryMetrics2014(EXTGF2005a const*, EEntryMetrics2014*, EMeasureMetrics2009a*, bool)` |
| `0x1001df284` | 104 | C++ function | hidden | `FXMI_FreeEntryMetrics(EEntryMetrics2009a*)` |
| `0x1001df2ec` | 52 | C++ function | hidden | `FXMI_FreeMeasureMetrics(EMeasureMetrics2009a*)` |
| `0x1001df320` | 236 | C++ function | hidden | `FXMI_GetMeasureMetrics(short, short, EMeasureMetrics2009a*, bool)` |
| `0x1001df40c` | 1,092 | C++ function | file-local | `FXMI_MakeEntryReports(short, short, unsigned short)` |
| `0x1001df850` | 1,444 | C++ function | file-local | `CopyMeasureMetrics2009a(EMeasureMetrics2009a&, int, edraw::IMTRACKER const&)` |
| `0x1001dfdf4` | 232 | C++ function | hidden | `FXMI_EnterFinaleTool(bool)` |
| `0x1001dfedc` | 68 | C++ function | hidden | `FXMI_ResetCurrentEdit()` |
| `0x1001dff20` | 340 | C++ function | hidden | `FXMI_DialogHandler(EDLG, unsigned int, long, long, void*)` |
| `0x1001e0074` | 80 | C++ function | hidden | `FXMI_AdjustMenuItems(EMENU, bool)` |
| `0x1001e00c4` | 72 | library | hidden | `std::__1::function<bool (EWND, char const*, bool, bool)>::operator()(EWND, char const*, bool, bool) const` |
| `0x1001e010c` | 172 | C++ function | file-local | `GetGenericFunctionPointer(FinPlugIn const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001e01b8` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone() const` |
| `0x1001e01f0` | 28 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone(std::__1::__function::__base<bool (EWND, char const*, bool, bool)>*) const` |
| `0x1001e020c` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::operator()(EWND&&, char const*&&, bool&&, bool&&)` |
| `0x1001e0244` | 60 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target(std::type_info const&) const` |
| `0x1001e0280` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target_type() const` |
| `0x1001e028c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001e02d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001e0300` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1001e034c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1001e0380` | 72 | library | hidden | `std::__1::function<bool (EWND, char const*, short*, short)>::operator()(EWND, char const*, short*, short) const` |
| `0x1001e03c8` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone() const` |
| `0x1001e0400` | 28 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone(std::__1::__function::__base<bool (EWND, char const*, short*, short)>*) const` |
| `0x1001e041c` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::operator()(EWND&&, char const*&&, short*&&, short&&)` |
| `0x1001e0454` | 60 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target(std::type_info const&) const` |
| `0x1001e0490` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target_type() const` |
| `0x1001e049c` | 368 | C++ function | file-local | `SetNoteMetricsDataFromEntReport(ENoteMetrics&, edraw::ENTREPORT const&, short)` |
| `0x1001e060c` | 272 | C++ function | file-local | `CopyMeasureMetrics(EMeasureMetrics&, edraw::IMTRACKER const&)` |
| `0x1001e071c` | 276 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT()` |
| `0x1001e0830` | 64 | destructor | hidden | `FinVector<Efix32BoundRect>::~FinVector()` |
| `0x1001e0870` | 64 | destructor | hidden | `FinVector<Efix32BoundRect>::~FinVector()` |
| `0x1001e08b0` | 12 | template instantiation | hidden | `FinVector<Efix32BoundRect>::SetSize(int)` |
| `0x1001e08bc` | 44 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::resize(unsigned long)` |
| `0x1001e08e8` | 372 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__append(unsigned long)` |
| `0x1001e0a5c` | 92 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__swap_out_circular_buffer(std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&)` |
| `0x1001e0ab8` | 416 | operator | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int) const` |
| `0x1001e0c58` | 4 | destructor | hidden | `edraw::NOTEREPORT::~NOTEREPORT()` |
| `0x1001e0c5c` | 72 | destructor | hidden | `edraw::NOTEREPORT::~NOTEREPORT()` |
| `0x1001e0ca4` | 104 | destructor | hidden | `edraw::ENTREPORT::~ENTREPORT()` |
| `0x1001e0d0c` | 128 | destructor | hidden | `edraw::Entry_Attached_Table::~Entry_Attached_Table()` |
| `0x1001e0d8c` | 52 | destructor | hidden | `FinVector<edraw::SlurSlice_Object>::~FinVector()` |
| `0x1001e0dc0` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Object>::~FinVector()` |
| `0x1001e0df4` | 52 | destructor | hidden | `FinVector<edraw::Articulation_Object>::~FinVector()` |
| `0x1001e0e28` | 52 | destructor | hidden | `FinVector<edraw::SlurSlice_Object>::~FinVector()` |
| `0x1001e0e5c` | 12 | template instantiation | hidden | `FinVector<edraw::SlurSlice_Object>::SetSize(int)` |
| `0x1001e0e68` | 104 | library | hidden | `std::__1::__vector_base<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>::~__vector_base()` |
| `0x1001e0ed0` | 124 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::resize(unsigned long)` |
| `0x1001e0f4c` | 396 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__append(unsigned long)` |
| `0x1001e10d8` | 212 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>&)` |
| `0x1001e11ac` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>&>::~__split_buffer()` |
| `0x1001e1200` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Object>::~FinVector()` |
| `0x1001e1234` | 12 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::SetSize(int)` |
| `0x1001e1240` | 104 | library | hidden | `std::__1::__vector_base<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::~__vector_base()` |
| `0x1001e12a8` | 148 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::resize(unsigned long)` |
| `0x1001e133c` | 284 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__append(unsigned long)` |
| `0x1001e1458` | 164 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__construct_at_end(unsigned long)` |
| `0x1001e14fc` | 164 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::__construct_at_end(unsigned long)` |
| `0x1001e15a0` | 144 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>&)` |
| `0x1001e1630` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Lyric_Object>&)` |
| `0x1001e16ac` | 152 | constructor | hidden | `edraw::Lyric_Object::Lyric_Object(edraw::Lyric_Object const&)` |
| `0x1001e1744` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::~__split_buffer()` |
| `0x1001e1798` | 52 | destructor | hidden | `FinVector<edraw::Articulation_Object>::~FinVector()` |
| `0x1001e17cc` | 12 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::SetSize(int)` |
| `0x1001e17d8` | 104 | library | hidden | `std::__1::__vector_base<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::~__vector_base()` |
| `0x1001e1840` | 148 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::resize(unsigned long)` |
| `0x1001e18d4` | 496 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__append(unsigned long)` |
| `0x1001e1ac4` | 144 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>&)` |
| `0x1001e1b54` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Articulation_Object>&)` |
| `0x1001e1bd0` | 144 | constructor | hidden | `edraw::Articulation_Object::Articulation_Object(edraw::Articulation_Object const&)` |
| `0x1001e1c60` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>&>::~__split_buffer()` |
| `0x1001e1cb4` | 52 | destructor | hidden | `FinVector<edraw::NOTEREPORT>::~FinVector()`<br>also `edraw::NOTERPTTABLE::~NOTERPTTABLE()` |
| `0x1001e1ce8` | 52 | destructor | hidden | `FinVector<edraw::NOTEREPORT>::~FinVector()`<br>also `edraw::NOTERPTTABLE::~NOTERPTTABLE()` |
| `0x1001e1d1c` | 12 | template instantiation | hidden | `FinVector<edraw::NOTEREPORT>::SetSize(int)` |
| `0x1001e1d28` | 104 | library | hidden | `std::__1::__vector_base<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>>::~__vector_base()` |
| `0x1001e1d90` | 148 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::resize(unsigned long)` |
| `0x1001e1e24` | 284 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__append(unsigned long)` |
| `0x1001e1f40` | 236 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__construct_at_end(unsigned long)` |
| `0x1001e202c` | 236 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::__construct_at_end(unsigned long)` |
| `0x1001e2118` | 144 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>&)` |
| `0x1001e21a8` | 124 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::NOTEREPORT>&)` |
| `0x1001e2224` | 84 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>&>::~__split_buffer()` |
| `0x1001e2278` | 400 | template instantiation | hidden | `FinVector<EAttachment>::AddItem(EAttachment const&)` |
| `0x1001e2408` | 64 | destructor | hidden | `FinVector<EAttachment>::~FinVector()` |
| `0x1001e2448` | 64 | destructor | hidden | `FinVector<EAttachment>::~FinVector()` |
| `0x1001e2488` | 12 | template instantiation | hidden | `FinVector<EAttachment>::SetSize(int)` |
| `0x1001e2494` | 68 | library | hidden | `std::__1::vector<EAttachment, std::__1::allocator<EAttachment>>::resize(unsigned long)` |
| `0x1001e24d8` | 532 | library | hidden | `std::__1::vector<EAttachment, std::__1::allocator<EAttachment>>::__append(unsigned long)` |
| `0x1001e26ec` | 124 | library | hidden | `std::__1::__split_buffer<EAttachment, std::__1::allocator<EAttachment>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EAttachment>&)` |
| `0x1001e2768` | 116 | constructor | hidden | `STGRAF::STGRAF()` |
| `0x1001e27dc` | 64 | destructor | hidden | `FinVector<FinPlugInMenuItem>::~FinVector()` |
| `0x1001e281c` | 12 | template instantiation | hidden | `FinVector<FinPlugInMenuItem>::SetSize(int)` |
| `0x1001e2828` | 68 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::resize(unsigned long)` |
| `0x1001e286c` | 516 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::__append(unsigned long)` |
| `0x1001e2a70` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugInMenuItem>&)` |
| `0x1001e2aec` | 176 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::vector(std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>> const&)` |
| `0x1001e2b9c` | 88 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::__vallocate(unsigned long)` |
| `0x1001e2bf4` | 424 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FinPlugInMenuItem*>::value && is_constructible<FinPlugInMenuItem, std::__1::iterator_traits<FinPlugInMenuItem*>::reference>::value, void>::type std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::assign<FinPlugInMenuItem*>(FinPlugInMenuItem*, FinPlugInMenuItem*)` |
| `0x1001e2d9c` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugInMenuSortItem>&)` |
| `0x1001e2e18` | 52 | destructor | hidden | `FinVector<FinPlugIn>::~FinVector()` |
| `0x1001e2e4c` | 12 | template instantiation | hidden | `FinVector<FinPlugIn>::SetSize(int)` |
| `0x1001e2e58` | 132 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::resize(unsigned long)` |
| `0x1001e2edc` | 372 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__append(unsigned long)` |
| `0x1001e3050` | 144 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&)` |
| `0x1001e30e0` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugIn>&)` |
| `0x1001e315c` | 76 | library | hidden | `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>::~__split_buffer()` |
| `0x1001e31a8` | 88 | library | hidden | `std::__1::__vector_base<FinPlugIn, std::__1::allocator<FinPlugIn>>::~__vector_base()` |
| `0x1001e3200` | 572 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<FinPlugIn const*>>::value && is_constructible<FinPlugIn, std::__1::iterator_traits<std::__1::__wrap_iter<FinPlugIn const*>>::reference>::value, std::__1::__wrap_iter<FinPlugIn*>>::type std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::insert<std::__1::__wrap_iter<FinPlugIn const*>>(std::__1::__wrap_iter<FinPlugIn const*>, std::__1::__wrap_iter<FinPlugIn const*>, std::__1::__wrap_iter<FinPlugIn const*>)` |
| `0x1001e343c` | 196 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__move_range(FinPlugIn*, FinPlugIn*, FinPlugIn*)` |
| `0x1001e3500` | 224 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&, FinPlugIn*)` |
| `0x1001e35e0` | 1,444 | library | hidden | `void std::__1::__sort<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e3b84` | 420 | library | hidden | `unsigned int std::__1::__sort3<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e3d28` | 336 | library | hidden | `unsigned int std::__1::__sort4<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e3e78` | 420 | library | hidden | `unsigned int std::__1::__sort5<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e401c` | 236 | library | hidden | `void std::__1::__insertion_sort_3<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e4108` | 552 | library | hidden | `bool std::__1::__insertion_sort_incomplete<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` |
| `0x1001e4330` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001e4340` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001e4350` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001e4358` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001e4360` | 652 | static initializer | file-local | `__GLOBAL__sub_I_FINEXMAN.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0a230` | 52 | cold clone | file-local | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.1)`<br>part of `0x1001d94d4` |
| `0x100b0a264` | 52 | cold clone | file-local | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.2)`<br>part of `0x1001d94d4` |
| `0x100b0a298` | 104 | cold clone | file-local | `FinPlugIn::Invoke(short, void*) (.cold.1)`<br>part of `0x1001dbcbc` |
| `0x100b0a300` | 36 | cold clone | file-local | `FinPlugIn::Invoke(short, void*) (.cold.2)`<br>part of `0x1001dbcbc` |
| `0x100b0a324` | 36 | cold clone | file-local | `FXMI_MakeEntryReports(short, short, unsigned short) (.cold.1)`<br>part of `0x1001df40c` |
| `0x100b0a348` | 36 | cold clone | file-local | `FXMI_MakeEntryReports(short, short, unsigned short) (.cold.2)`<br>part of `0x1001df40c` |
