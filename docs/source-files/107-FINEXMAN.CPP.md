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
| Signatures | parameter types for 247, return types for 56; see [record layouts](record-layouts.md) |
| Data placed here | 79 objects: file-local static 29, function-local static 5, guard variable 2, qualified variable 1, static member 2, typeinfo 17, typeinfo name 12, vtable 11 |
| Data bytes | 1,599 exact, plus at most 1,451 more |
| Exception tables | 74 (3,652 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1001d4674` | 232 | constructor | hidden | `egraf::EGraphicsContextSVG::EGraphicsContextSVG()` | none (constructor) | none |
| `0x1001d475c` | 4 | constructor | hidden | `egraf::EGraphicsContextSVG::EGraphicsContextSVG()` | none (constructor) | none |
| `0x1001d4760` | 96 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | none (destructor) | none |
| `0x1001d47c0` | 4 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | none (destructor) | none |
| `0x1001d47c4` | 20 | destructor | hidden | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | none (destructor) | none |
| `0x1001d47d8` | 84 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(double)` | — | 1. `double` |
| `0x1001d482c` | 192 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(EDC, double)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double` |
| `0x1001d48ec` | 76 | method | hidden | `egraf::EGraphicsContextSVG::FinishEnigmaPaint()` | — | none |
| `0x1001d4938` | 2,024 | method | hidden | `egraf::EGraphicsContextSVG::WriteFonts()` | — | none |
| `0x1001d5120` | 8 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(double, bool)` | — | 1. `double`<br>2. `bool` |
| `0x1001d5128` | 8 | method | hidden | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(EDC, double, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double`<br>3. `bool` |
| `0x1001d5130` | 12 | method | hidden | `egraf::EGraphicsContextSVG::FinishEnigmaPrint()` | — | none |
| `0x1001d513c` | 60 | method | hidden | `egraf::EGraphicsContextSVG::GetDrawContext()` | — | none |
| `0x1001d5178` | 44 | method | hidden | `egraf::EGraphicsContextSVG::GetHelperContext()` | — | none |
| `0x1001d51a4` | 88 | method | hidden | `egraf::EGraphicsContextSVG::ReleaseDrawContext(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) |
| `0x1001d51fc` | 36 | method | hidden | `egraf::EGraphicsContextSVG::HasValidDrawContext() const` | — | none<br>qualifier `const` |
| `0x1001d5220` | 44 | method | hidden | `egraf::EGraphicsContextSVG::GetHardContext()` | — | none |
| `0x1001d524c` | 292 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short` |
| `0x1001d5370` | 3,032 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short`<br>9. `double` |
| `0x1001d5f48` | 64 | method | hidden | `egraf::EGraphicsContextSVG::SetCurColorToGrayFill(short)` | — | 1. `short` |
| `0x1001d5f88` | 132 | operator | hidden | `FinVector<DPOINT>::operator[](int)` | — | 1. `int` |
| `0x1001d600c` | 104 | C++ function | file-local | `(anonymous namespace)::AppendStrokeWidth(FinString&, double)` | — | 1. `anonymous namespace`<br>qualifier `::AppendStrokeWidth(FinString&, double)` |
| `0x1001d6074` | 40 | method | hidden | `egraf::EGraphicsContextSVG::WriteLine(char const*, bool, bool)` | — | 1. `char const*`<br>2. `bool`<br>3. `bool` |
| `0x1001d609c` | 388 | C++ function | file-local | `(anonymous namespace)::UpdateEnigmaObjectDPointList(FinVector<DPOINT> const&, double)` | — | 1. `anonymous namespace`<br>qualifier `::UpdateEnigmaObjectDPointList(FinVector<DPOINT> const&, double)` |
| `0x1001d6220` | 988 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `bool`<br>5. `bool` |
| `0x1001d65fc` | 836 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Ellipse(double, double, double, double, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool`<br>7. `short` |
| `0x1001d6940` | 1,108 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Rectangle(EDRECT const&, double, bool, short)` | — | 1. `EDRECT const&`<br>2. `double`<br>3. `bool`<br>4. `short` |
| `0x1001d6d94` | 520 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Bezier(DPOINT const*)` | — | 1. `DPOINT const*` |
| `0x1001d6f9c` | 520 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CurveTo(DPOINT const*)` | — | 1. `DPOINT const*` |
| `0x1001d71a4` | 76 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | — | 1. `DPOINT const*`<br>2. `FinVector<DPOINT>&` |
| `0x1001d71f0` | 788 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | — | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `EDRECT&` |
| `0x1001d7504` | 724 | C++ function | file-local | `(anonymous namespace)::AddePolyCurveToFinString(ePolyCurve const&, FinString&, bool, egraf::GScaling const&, int, bool)` | — | 1. `anonymous namespace`<br>qualifier `::AddePolyCurveToFinString(ePolyCurve const&, FinString&, bool, egraf::GScaling const&, int, bool)` |
| `0x1001d77d8` | 488 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&)` | — | 1. `FinVector<DPOINT> const&` |
| `0x1001d79c0` | 868 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Slur(FSlur const&)` | — | 1. `FSlur const&` |
| `0x1001d7d24` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double`<br>7. `EPEN_VMODE`<br>8. `EPEN_VMODE` |
| `0x1001d7e68` | 596 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Line(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` |
| `0x1001d80bc` | 72 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` |
| `0x1001d8104` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Stem(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` |
| `0x1001d8110` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `bool` |
| `0x1001d8254` | 228 | method | hidden | `egraf::EGraphicsContextSVG::StringWideMeat(unsigned short const*, int, double, double, EROTATION const&, double, double)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `EROTATION const&`<br>6. `double`<br>7. `double` |
| `0x1001d8338` | 348 | method | hidden | `egraf::EGraphicsContextSVG::UpdateEnigmaObjectForString(unsigned short const*, int, double, double, double)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `double` |
| `0x1001d8494` | 172 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | — | 1. `std::__1::shared_ptr<ICharGlyphInfo> const&` |
| `0x1001d8540` | 72 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CharWidth(unsigned int)` | — | 1. `unsigned int` |
| `0x1001d8588` | 296 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `EPEN_VMODE`<br>6. `double`<br>7. `bool` |
| `0x1001d86b0` | 260 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | — | 1. `unsigned int`<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `bool` |
| `0x1001d87b4` | 396 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double*`<br>6. `double`<br>7. `double`<br>8. `bool`<br>9. `double`<br>10. `int*`<br>11. `bool`<br>12. `SystemKerningSetting` |
| `0x1001d8940` | 324 | method | hidden | `egraf::EGraphicsContextSVG::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `EROTATION const&`<br>6. `bool`<br>7. `double*`<br>8. `double`<br>9. `double`<br>10. `bool`<br>11. `double`<br>12. `int*`<br>13. `bool`<br>14. `SystemKerningSetting` |
| `0x1001d8a84` | 464 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `double*`<br>6. `double`<br>7. `double`<br>8. `bool`<br>9. `double`<br>10. `int*` |
| `0x1001d8c54` | 504 | method | hidden | `egraf::EGraphicsContextSVG::GatherCharsWide(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1001d8e4c` | 1,076 | method | hidden | `egraf::EGraphicsContextSVG::StringFinalOutput(FinString const&, double, double, EROTATION const&, double, double)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `double`<br>3. `double`<br>4. `EROTATION const&`<br>5. `double`<br>6. `double` |
| `0x1001d9280` | 492 | method | hidden | `egraf::EGraphicsContextSVG::ResolveStyledFontToActualFont(unsigned short*, FinUString*)` | — | 1. `unsigned short*`<br>2. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1001d946c` | 104 | namespace function | file-local | `egraf::(anonymous namespace)::BuildFontStyleString(unsigned short)` | — | 1. `anonymous namespace`<br>qualifier `::BuildFontStyleString(unsigned short)` |
| `0x1001d94d4` | 396 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double`<br>6. `double`<br>7. `double`<br>8. `bool` |
| `0x1001d9660` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_GetColor() const` | — | none<br>qualifier `const` |
| `0x1001d966c` | 12 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SetColor(ECOLOR const&)` | — | 1. `ECOLOR const&` |
| `0x1001d9678` | 360 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_SetClip(ERECT const&)` | — | 1. `ERECT const&` |
| `0x1001d97e0` | 8 | method | hidden | `egraf::EGraphicsContextSVG::EGCH_RestoreClip()` | — | none |
| `0x1001d97e8` | 60 | method | hidden | `egraf::EGraphicsContextSVG::RealizeHardPen(EPEN const&)` | — | 1. `EPEN const&` |
| `0x1001d9824` | 52 | method | hidden | `egraf::EGraphicsContextSVG::ResetHardPen()` | — | none |
| `0x1001d9858` | 60 | method | hidden | `egraf::EGraphicsContextSVG::IsHardPenRealized(EPEN const&)` | — | 1. `EPEN const&` |
| `0x1001d9894` | 52 | method | hidden | `egraf::EGraphicsContextSVG::ResetHardGray()` | — | none |
| `0x1001d98c8` | 1,612 | method | hidden | `egraf::EGraphicsContextSVG::GetPathsForGlyphs(egraf::EGraphicsContextSVG::GatheredFontRec const&, std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>&, egraf::EGraphicsContextSVG::FontInfoSVG*)` | — | 1. `egraf::EGraphicsContextSVG::GatheredFontRec const&`<br>2. `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>&`<br>3. `egraf::EGraphicsContextSVG::FontInfoSVG*` |
| `0x1001d9f14` | 356 | namespace function | file-local | `egraf::(anonymous namespace)::FinCGPathApplierFunc(void*, CGPathElement const*)` | — | 1. `anonymous namespace`<br>qualifier `::FinCGPathApplierFunc(void*, CGPathElement const*)` |
| `0x1001da078` | 424 | method | hidden | `egraf::EGraphicsContextSVG::RealizeFont()` | — | none |
| `0x1001da220` | 332 | method | hidden | `egraf::EGraphicsContextSVG::WriteComment(char const*)` | — | 1. `char const*` |
| `0x1001da36c` | 1,288 | method | hidden | `egraf::EGraphicsContextSVG::EmbedGraphic(XGraphic const&)` | — | 1. `XGraphic const&` |
| `0x1001da874` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1001da8bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1001da8e8` | 156 | constructor | hidden | `egraf::EGraphicsContextSVG::FontInfoSVG::FontInfoSVG()` | none (constructor) | none |
| `0x1001da984` | 148 | library | hidden | `std::__1::__vector_base<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::~__vector_base()` | — | none |
| `0x1001daa18` | 76 | library | hidden | `std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::destroy(std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, std::__1::map<unsigned short, unsigned char, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned char>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__map_value_compare<unsigned char, std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::less<unsigned char>, true>, std::__1::allocator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*` |
| `0x1001daa64` | 184 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::piecewise_construct_t const&, std::__1::tuple<egraf::EGraphicsContextSVG::FontAndEFX const&>, std::__1::tuple<>>(egraf::EGraphicsContextSVG::FontAndEFX const&, std::__1::piecewise_construct_t const&, std::__1::tuple<egraf::EGraphicsContextSVG::FontAndEFX const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool>` | 1. `egraf::EGraphicsContextSVG::FontAndEFX const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<egraf::EGraphicsContextSVG::FontAndEFX const&>&&`<br>4. `std::__1::tuple<>&&` |
| `0x1001dab1c` | 136 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__find_equal<egraf::EGraphicsContextSVG::FontAndEFX>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, egraf::EGraphicsContextSVG::FontAndEFX const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `egraf::EGraphicsContextSVG::FontAndEFX const&` |
| `0x1001daba4` | 72 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>>>>::~unique_ptr()` | — | none |
| `0x1001dabec` | 208 | library | hidden | `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__swap_out_circular_buffer(std::__1::__split_buffer<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>&>&)` | — | 1. `std::__1::__split_buffer<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>&>&` |
| `0x1001dacbc` | 136 | library | hidden | `std::__1::__split_buffer<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>&>::~__split_buffer()` | — | none |
| `0x1001dad44` | 116 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::find<egraf::EGraphicsContextSVG::FontAndEFX>(egraf::EGraphicsContextSVG::FontAndEFX const&)` | `std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>` | 1. `egraf::EGraphicsContextSVG::FontAndEFX const&` |
| `0x1001dadb8` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>(egraf::EGraphicsContextSVG::FontAndEFX const&, std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>*, long>, bool>` | 1. `egraf::EGraphicsContextSVG::FontAndEFX const&`<br>2. `std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&` |
| `0x1001dae44` | 128 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>>>> std::__1::__tree<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::__map_value_compare<egraf::EGraphicsContextSVG::FontAndEFX, std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, std::__1::less<egraf::EGraphicsContextSVG::FontAndEFX>, true>, std::__1::allocator<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>>::__construct_node<std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>>(std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>, void*>>>>` | 1. `std::__1::pair<egraf::EGraphicsContextSVG::FontAndEFX, egraf::EGraphicsContextSVG::GatheredFontRec>&&` |
| `0x1001daec4` | 96 | library | hidden | `std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::destroy(std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*)` | — | 1. `std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*` |
| `0x1001daf24` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*, long>, bool> std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__emplace_unique_key_args<egraf::EGraphicsContextSVG::FontPathAndInfo, egraf::EGraphicsContextSVG::FontPathAndInfo const&>(egraf::EGraphicsContextSVG::FontPathAndInfo const&, egraf::EGraphicsContextSVG::FontPathAndInfo const&)` | `std::__1::pair<std::__1::__tree_iterator<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>*, long>, bool>` | 1. `egraf::EGraphicsContextSVG::FontPathAndInfo const&`<br>2. `egraf::EGraphicsContextSVG::FontPathAndInfo const&` |
| `0x1001dafb0` | 208 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__find_equal<egraf::EGraphicsContextSVG::FontPathAndInfo>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, egraf::EGraphicsContextSVG::FontPathAndInfo const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `egraf::EGraphicsContextSVG::FontPathAndInfo const&` |
| `0x1001db080` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>>>> std::__1::__tree<egraf::EGraphicsContextSVG::FontPathAndInfo, std::__1::less<egraf::EGraphicsContextSVG::FontPathAndInfo>, std::__1::allocator<egraf::EGraphicsContextSVG::FontPathAndInfo>>::__construct_node<egraf::EGraphicsContextSVG::FontPathAndInfo const&>(egraf::EGraphicsContextSVG::FontPathAndInfo const&)` | `std::__1::unique_ptr<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>>>>` | 1. `egraf::EGraphicsContextSVG::FontPathAndInfo const&` |
| `0x1001db0e4` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<egraf::EGraphicsContextSVG::FontPathAndInfo, void*>>>>::~unique_ptr()` | — | none |
| `0x1001db140` | 212 | constructor | hidden | `egraf::EGraphicsContextSVG::FontPathAndInfo::FontPathAndInfo(egraf::EGraphicsContextSVG::FontPathAndInfo const&)` | none (constructor) | 1. `egraf::EGraphicsContextSVG::FontPathAndInfo const&` |
| `0x1001db214` | 116 | library | hidden | `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::vector(std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>> const&)` | — | 1. `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>> const&` |
| `0x1001db288` | 68 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__vallocate(unsigned long)` | — | 1. `unsigned long` |
| `0x1001db2cc` | 156 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::EGraphicsContextSVG::GlyphSVG*>::value, void>::type std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>::__construct_at_end<egraf::EGraphicsContextSVG::GlyphSVG*>(egraf::EGraphicsContextSVG::GlyphSVG*, egraf::EGraphicsContextSVG::GlyphSVG*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::EGraphicsContextSVG::GlyphSVG*>::value, void>::type` | 1. `egraf::EGraphicsContextSVG::GlyphSVG*`<br>2. `egraf::EGraphicsContextSVG::GlyphSVG*`<br>3. `unsigned long` |
| `0x1001db368` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1001db378` | 52 | destructor | hidden | `FinPlugInList::~FinPlugInList()` | none (destructor) | none |
| `0x1001db3ac` | 108 | constructor | hidden | `FinPlugIn::FinPlugIn()` | none (constructor) | none |
| `0x1001db418` | 108 | constructor | hidden | `FinPlugIn::FinPlugIn(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) |
| `0x1001db484` | 4 | constructor | hidden | `FinPlugIn::FinPlugIn(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) |
| `0x1001db488` | 192 | constructor | hidden | `FinPlugIn::FinPlugIn(FinPlugIn const&)` | none (constructor) | 1. `FinPlugIn const&` |
| `0x1001db548` | 136 | operator | hidden | `FinPlugIn::operator=(FinPlugIn const&)` | — | 1. `FinPlugIn const&` |
| `0x1001db5d0` | 92 | destructor | hidden | `FinPlugIn::~FinPlugIn()` | none (destructor) | none |
| `0x1001db62c` | 64 | destructor | hidden | `FinVector<FinPlugInMenuItem>::~FinVector()` | none (destructor) | none |
| `0x1001db66c` | 4 | destructor | hidden | `FinPlugIn::~FinPlugIn()` | none (destructor) | none |
| `0x1001db670` | 272 | method | hidden | `FinPlugIn::Enumerate(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1001db780` | 196 | C++ function | file-local | `FXMI_EnterPlugin(FinPlugIn const&, short)` | — | 1. `FinPlugIn const&`<br>2. `short` |
| `0x1001db844` | 88 | C++ function | file-local | `FXMI_ExitPlugin(TEnviron const&)` | — | 1. `TEnviron const&` |
| `0x1001db89c` | 396 | template instantiation | hidden | `FinVector<FinPlugInMenuItem>::AddItem(FinPlugInMenuItem const&)` | — | 1. `FinPlugInMenuItem const&` |
| `0x1001dba28` | 76 | method | hidden | `FinPlugIn::Unload(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1001dba74` | 116 | method | hidden | `FinPlugIn::Terminate(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1001dbae8` | 76 | method | hidden | `FinPlugIn::LoadPluginCode()` | — | none |
| `0x1001dbb34` | 108 | method | hidden | `FinPlugIn::GetExtInfo()` | — | none |
| `0x1001dbba0` | 188 | method | hidden | `FinPlugIn::InitPlugin(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1001dbc5c` | 96 | method | hidden | `FinPlugIn::GetMenuStatus(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1001dbcbc` | 2,344 | method | hidden | `FinPlugIn::Invoke(short, void*)` | — | 1. `short`<br>2. `void*` |
| `0x1001dc5e4` | 128 | method | hidden | `FinPlugIn::GetMenuItem(short, FinPlugInMenuItem&) const` | — | 1. `short`<br>2. `FinPlugInMenuItem&`<br>qualifier `const` |
| `0x1001dc664` | 480 | method | hidden | `FinPlugIn::ConstructEventTrackingStr(FXT_MENUSTRING_PACKET_UTF16 const&)` | — | 1. `FXT_MENUSTRING_PACKET_UTF16 const&` |
| `0x1001dc844` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1001dc8e0` | 364 | C++ function | hidden | `FXMI_GetRegions(OpaqueCocoaWindow**, EREGION*, EREGION*)` | — | 1. `OpaqueCocoaWindow**`<br>2. `EREGION*`<br>3. `EREGION*` |
| `0x1001dca4c` | 248 | method | hidden | `FinPlugIn::AdjustMenuItems(EMENU, bool) const` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool`<br>qualifier `const` |
| `0x1001dcb44` | 540 | method | hidden | `FinPlugIn::AppendMenuItemList(short, std::__1::vector<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>>&) const` | — | 1. `short`<br>2. `std::__1::vector<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>>&`<br>qualifier `const` |
| `0x1001dcd60` | 84 | qualified function | hidden | `FinPlugInMenuItem::AddToMenu(EMENU, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int` |
| `0x1001dcdb4` | 52 | destructor | hidden | `FinVector<FinPlugIn>::~FinVector()` | none (destructor) | none |
| `0x1001dcde8` | 296 | template instantiation | hidden | `FinVector<FinPlugIn>::AddItem(FinPlugIn const&)` | — | 1. `FinPlugIn const&` |
| `0x1001dcf10` | 176 | method | hidden | `FinPlugInList::Unload(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1001dcfc0` | 160 | method | hidden | `FinPlugInList::AdjustMenuItems(EMENU, bool) const` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool`<br>qualifier `const` |
| `0x1001dd060` | 132 | operator | hidden | `FinPlugInMenuSortItem::operator<(FinPlugInMenuSortItem const&) const` | — | 1. `FinPlugInMenuSortItem const&`<br>qualifier `const` |
| `0x1001dd0e4` | 360 | method | hidden | `FinPlugInList::InstallMenuItems(EMENU, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int` |
| `0x1001dd24c` | 244 | C++ function | hidden | `LoadPlugin(EWND, ENIGMAFILE const&, FinPlugInList&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FinPlugInList&` |
| `0x1001dd340` | 136 | C++ function | hidden | `FXMI_LoadPlugins(EWND, ENIGMAFILE const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) |
| `0x1001dd3c8` | 244 | C++ function | hidden | `ProcessPluginDir(EWND, ENIGMAFILE const&, EMENU, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>4. `int` |
| `0x1001dd4bc` | 224 | C++ function | hidden | `FXMI_UnloadPlugins(EWND, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool` |
| `0x1001dd59c` | 216 | method | hidden | `FinPlugInList::Invoke(int)` | — | 1. `int` |
| `0x1001dd674` | 16 | C++ function | hidden | `FXMI_InvokePlugin(int)` | — | 1. `int` |
| `0x1001dd684` | 8 | C++ function | hidden | `FXMI_GetRrscFRef(FinPlugIn const&)` | — | 1. `FinPlugIn const&` |
| `0x1001dd68c` | 8 | C++ function | hidden | `FXMI_GetCFBundleRef(FinPlugIn const&)` | — | 1. `FinPlugIn const&` |
| `0x1001dd694` | 12 | C++ function | hidden | `FXMI_GetCurrentPlugIn()` | — | none |
| `0x1001dd6a0` | 116 | C++ function | hidden | `FXMI_EnterFinale(bool, bool)` | — | 1. `bool`<br>2. `bool` |
| `0x1001dd714` | 332 | C++ function | hidden | `FXMI_LeaveFinaleTool(bool)` | — | 1. `bool` |
| `0x1001dd860` | 36 | C++ function | hidden | `FXMI_ExitFinale(TEnviron const&, bool)` | — | 1. `TEnviron const&`<br>2. `bool` |
| `0x1001dd884` | 196 | C++ function | hidden | `FXMI_GetEntryMetrics(short, short, int, EEntryMetrics*, EMeasureMetrics*, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `EEntryMetrics*`<br>5. `EMeasureMetrics*`<br>6. `bool` |
| `0x1001dd948` | 124 | C++ function | file-local | `GetImtOffForInstMeas(short, short, bool, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `unsigned short` |
| `0x1001dd9c4` | 1,204 | C++ function | file-local | `FXMI_GetEntryReport(short, short, int, EEntryMetrics*, EMeasureMetrics*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `EEntryMetrics*`<br>5. `EMeasureMetrics*` |
| `0x1001dde78` | 276 | C++ function | hidden | `FXMI_GetTGFEntryMetrics(EXTGF2005a const*, EEntryMetrics*, EMeasureMetrics*, bool)` | — | 1. `EXTGF2005a const*`<br>2. `EEntryMetrics*`<br>3. `EMeasureMetrics*`<br>4. `bool` |
| `0x1001ddf8c` | 196 | C++ function | hidden | `FXMI_GetEntryMetrics2009a(short, short, int, EEntryMetrics2009a*, EMeasureMetrics2009a*, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `EEntryMetrics2009a*`<br>5. `EMeasureMetrics2009a*`<br>6. `bool` |
| `0x1001de050` | 3,364 | C++ function | file-local | `FXMI_GetEntryReport2009a(short, short, int, EEntryMetrics2009a*, EMeasureMetrics2009a*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `EEntryMetrics2009a*`<br>5. `EMeasureMetrics2009a*` |
| `0x1001ded74` | 284 | C++ function | hidden | `FXMI_GetTGFEntryMetrics2009a(EXTGF2005a const*, EEntryMetrics2009a*, EMeasureMetrics2009a*, bool)` | — | 1. `EXTGF2005a const*`<br>2. `EEntryMetrics2009a*`<br>3. `EMeasureMetrics2009a*`<br>4. `bool` |
| `0x1001dee90` | 308 | C++ function | hidden | `FXMI_GetEntryMetrics2014(short, short, int, EEntryMetrics2014*, EMeasureMetrics2009a*, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `EEntryMetrics2014*`<br>5. `EMeasureMetrics2009a*`<br>6. `bool` |
| `0x1001defc4` | 308 | C++ function | file-local | `FXMI_GetEntryReport2014(STGRAF const&, short, short, int, EEntryMetrics2014*, EMeasureMetrics2009a*)` | — | 1. `STGRAF const&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `EEntryMetrics2014*`<br>6. `EMeasureMetrics2009a*` |
| `0x1001df0f8` | 396 | C++ function | hidden | `FXMI_GetTGFEntryMetrics2014(EXTGF2005a const*, EEntryMetrics2014*, EMeasureMetrics2009a*, bool)` | — | 1. `EXTGF2005a const*`<br>2. `EEntryMetrics2014*`<br>3. `EMeasureMetrics2009a*`<br>4. `bool` |
| `0x1001df284` | 104 | C++ function | hidden | `FXMI_FreeEntryMetrics(EEntryMetrics2009a*)` | — | 1. `EEntryMetrics2009a*` |
| `0x1001df2ec` | 52 | C++ function | hidden | `FXMI_FreeMeasureMetrics(EMeasureMetrics2009a*)` | — | 1. `EMeasureMetrics2009a*` |
| `0x1001df320` | 236 | C++ function | hidden | `FXMI_GetMeasureMetrics(short, short, EMeasureMetrics2009a*, bool)` | — | 1. `short`<br>2. `short`<br>3. `EMeasureMetrics2009a*`<br>4. `bool` |
| `0x1001df40c` | 1,092 | C++ function | file-local | `FXMI_MakeEntryReports(short, short, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short` |
| `0x1001df850` | 1,444 | C++ function | file-local | `CopyMeasureMetrics2009a(EMeasureMetrics2009a&, int, edraw::IMTRACKER const&)` | — | 1. `EMeasureMetrics2009a&`<br>2. `int`<br>3. `edraw::IMTRACKER const&` |
| `0x1001dfdf4` | 232 | C++ function | hidden | `FXMI_EnterFinaleTool(bool)` | — | 1. `bool` |
| `0x1001dfedc` | 68 | C++ function | hidden | `FXMI_ResetCurrentEdit()` | — | none |
| `0x1001dff20` | 340 | C++ function | hidden | `FXMI_DialogHandler(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001e0074` | 80 | C++ function | hidden | `FXMI_AdjustMenuItems(EMENU, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool` |
| `0x1001e00c4` | 72 | library | hidden | `std::__1::function<bool (EWND, char const*, bool, bool)>::operator()(EWND, char const*, bool, bool) const` | — | — |
| `0x1001e010c` | 172 | C++ function | file-local | `GetGenericFunctionPointer(FinPlugIn const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `FinPlugIn const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1001e01b8` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone() const` | — | — |
| `0x1001e01f0` | 28 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone(std::__1::__function::__base<bool (EWND, char const*, bool, bool)>*) const` | — | — |
| `0x1001e020c` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::operator()(EWND&&, char const*&&, bool&&, bool&&)` | — | — |
| `0x1001e0244` | 60 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target(std::type_info const&) const` | — | — |
| `0x1001e0280` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target_type() const` | — | — |
| `0x1001e028c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1001e02d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1001e0300` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x1001e034c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x1001e0380` | 72 | library | hidden | `std::__1::function<bool (EWND, char const*, short*, short)>::operator()(EWND, char const*, short*, short) const` | — | — |
| `0x1001e03c8` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone() const` | — | — |
| `0x1001e0400` | 28 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone(std::__1::__function::__base<bool (EWND, char const*, short*, short)>*) const` | — | — |
| `0x1001e041c` | 56 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::operator()(EWND&&, char const*&&, short*&&, short&&)` | — | — |
| `0x1001e0454` | 60 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target(std::type_info const&) const` | — | — |
| `0x1001e0490` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target_type() const` | — | — |
| `0x1001e049c` | 368 | C++ function | file-local | `SetNoteMetricsDataFromEntReport(ENoteMetrics&, edraw::ENTREPORT const&, short)` | — | 1. `ENoteMetrics&`<br>2. `edraw::ENTREPORT const&`<br>3. `short` |
| `0x1001e060c` | 272 | C++ function | file-local | `CopyMeasureMetrics(EMeasureMetrics&, edraw::IMTRACKER const&)` | — | 1. `EMeasureMetrics&`<br>2. `edraw::IMTRACKER const&` |
| `0x1001e071c` | 276 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT()` | none (constructor) | none |
| `0x1001e0830` | 64 | destructor | hidden | `FinVector<Efix32BoundRect>::~FinVector()` | none (destructor) | none |
| `0x1001e0870` | 64 | destructor | hidden | `FinVector<Efix32BoundRect>::~FinVector()` | none (destructor) | none |
| `0x1001e08b0` | 12 | template instantiation | hidden | `FinVector<Efix32BoundRect>::SetSize(int)` | — | 1. `int` |
| `0x1001e08bc` | 44 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e08e8` | 372 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e0a5c` | 92 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__swap_out_circular_buffer(std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&)` | — | 1. `std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&` |
| `0x1001e0ab8` | 416 | operator | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1001e0c58` | 4 | destructor | hidden | `edraw::NOTEREPORT::~NOTEREPORT()` | none (destructor) | none |
| `0x1001e0c5c` | 72 | destructor | hidden | `edraw::NOTEREPORT::~NOTEREPORT()` | none (destructor) | none |
| `0x1001e0ca4` | 104 | destructor | hidden | `edraw::ENTREPORT::~ENTREPORT()` | none (destructor) | none |
| `0x1001e0d0c` | 128 | destructor | hidden | `edraw::Entry_Attached_Table::~Entry_Attached_Table()` | none (destructor) | none |
| `0x1001e0d8c` | 52 | destructor | hidden | `FinVector<edraw::SlurSlice_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e0dc0` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e0df4` | 52 | destructor | hidden | `FinVector<edraw::Articulation_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e0e28` | 52 | destructor | hidden | `FinVector<edraw::SlurSlice_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e0e5c` | 12 | template instantiation | hidden | `FinVector<edraw::SlurSlice_Object>::SetSize(int)` | — | 1. `int` |
| `0x1001e0e68` | 104 | library | hidden | `std::__1::__vector_base<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>::~__vector_base()` | — | none |
| `0x1001e0ed0` | 124 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e0f4c` | 396 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e10d8` | 212 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>&` |
| `0x1001e11ac` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>&>::~__split_buffer()` | — | none |
| `0x1001e1200` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e1234` | 12 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::SetSize(int)` | — | 1. `int` |
| `0x1001e1240` | 104 | library | hidden | `std::__1::__vector_base<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::~__vector_base()` | — | none |
| `0x1001e12a8` | 148 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e133c` | 284 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e1458` | 164 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e14fc` | 164 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e15a0` | 144 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>&` |
| `0x1001e1630` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Lyric_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Lyric_Object>&` |
| `0x1001e16ac` | 152 | constructor | hidden | `edraw::Lyric_Object::Lyric_Object(edraw::Lyric_Object const&)` | none (constructor) | 1. `edraw::Lyric_Object const&` |
| `0x1001e1744` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::~__split_buffer()` | — | none |
| `0x1001e1798` | 52 | destructor | hidden | `FinVector<edraw::Articulation_Object>::~FinVector()` | none (destructor) | none |
| `0x1001e17cc` | 12 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::SetSize(int)` | — | 1. `int` |
| `0x1001e17d8` | 104 | library | hidden | `std::__1::__vector_base<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::~__vector_base()` | — | none |
| `0x1001e1840` | 148 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e18d4` | 496 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e1ac4` | 144 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>&` |
| `0x1001e1b54` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Articulation_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Articulation_Object>&` |
| `0x1001e1bd0` | 144 | constructor | hidden | `edraw::Articulation_Object::Articulation_Object(edraw::Articulation_Object const&)` | none (constructor) | 1. `edraw::Articulation_Object const&` |
| `0x1001e1c60` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>&>::~__split_buffer()` | — | none |
| `0x1001e1cb4` | 52 | destructor | hidden | `FinVector<edraw::NOTEREPORT>::~FinVector()`<br>also `edraw::NOTERPTTABLE::~NOTERPTTABLE()` | none (destructor) | none |
| `0x1001e1ce8` | 52 | destructor | hidden | `FinVector<edraw::NOTEREPORT>::~FinVector()`<br>also `edraw::NOTERPTTABLE::~NOTERPTTABLE()` | none (destructor) | none |
| `0x1001e1d1c` | 12 | template instantiation | hidden | `FinVector<edraw::NOTEREPORT>::SetSize(int)` | — | 1. `int` |
| `0x1001e1d28` | 104 | library | hidden | `std::__1::__vector_base<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>>::~__vector_base()` | — | none |
| `0x1001e1d90` | 148 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e1e24` | 284 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e1f40` | 236 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e202c` | 236 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e2118` | 144 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>&)` | — | 1. `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>&` |
| `0x1001e21a8` | 124 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::NOTEREPORT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::NOTEREPORT>&` |
| `0x1001e2224` | 84 | library | hidden | `std::__1::__split_buffer<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>&>::~__split_buffer()` | — | none |
| `0x1001e2278` | 400 | template instantiation | hidden | `FinVector<EAttachment>::AddItem(EAttachment const&)` | — | 1. `EAttachment const&` |
| `0x1001e2408` | 64 | destructor | hidden | `FinVector<EAttachment>::~FinVector()` | none (destructor) | none |
| `0x1001e2448` | 64 | destructor | hidden | `FinVector<EAttachment>::~FinVector()` | none (destructor) | none |
| `0x1001e2488` | 12 | template instantiation | hidden | `FinVector<EAttachment>::SetSize(int)` | — | 1. `int` |
| `0x1001e2494` | 68 | library | hidden | `std::__1::vector<EAttachment, std::__1::allocator<EAttachment>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e24d8` | 532 | library | hidden | `std::__1::vector<EAttachment, std::__1::allocator<EAttachment>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e26ec` | 124 | library | hidden | `std::__1::__split_buffer<EAttachment, std::__1::allocator<EAttachment>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EAttachment>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<EAttachment>&` |
| `0x1001e2768` | 116 | constructor | hidden | `STGRAF::STGRAF()` | none (constructor) | none |
| `0x1001e27dc` | 64 | destructor | hidden | `FinVector<FinPlugInMenuItem>::~FinVector()` | none (destructor) | none |
| `0x1001e281c` | 12 | template instantiation | hidden | `FinVector<FinPlugInMenuItem>::SetSize(int)` | — | 1. `int` |
| `0x1001e2828` | 68 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e286c` | 516 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e2a70` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugInMenuItem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FinPlugInMenuItem>&` |
| `0x1001e2aec` | 176 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::vector(std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>> const&)` | — | 1. `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>> const&` |
| `0x1001e2b9c` | 88 | library | hidden | `std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::__vallocate(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e2bf4` | 424 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FinPlugInMenuItem*>::value && is_constructible<FinPlugInMenuItem, std::__1::iterator_traits<FinPlugInMenuItem*>::reference>::value, void>::type std::__1::vector<FinPlugInMenuItem, std::__1::allocator<FinPlugInMenuItem>>::assign<FinPlugInMenuItem*>(FinPlugInMenuItem*, FinPlugInMenuItem*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FinPlugInMenuItem*>::value && is_constructible<FinPlugInMenuItem, std::__1::iterator_traits<FinPlugInMenuItem*>::reference>::value, void>::type` | 1. `FinPlugInMenuItem*`<br>2. `FinPlugInMenuItem*` |
| `0x1001e2d9c` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugInMenuSortItem, std::__1::allocator<FinPlugInMenuSortItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugInMenuSortItem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FinPlugInMenuSortItem>&` |
| `0x1001e2e18` | 52 | destructor | hidden | `FinVector<FinPlugIn>::~FinVector()` | none (destructor) | none |
| `0x1001e2e4c` | 12 | template instantiation | hidden | `FinVector<FinPlugIn>::SetSize(int)` | — | 1. `int` |
| `0x1001e2e58` | 132 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e2edc` | 372 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1001e3050` | 144 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&)` | — | 1. `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&` |
| `0x1001e30e0` | 124 | library | hidden | `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinPlugIn>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FinPlugIn>&` |
| `0x1001e315c` | 76 | library | hidden | `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>::~__split_buffer()` | — | none |
| `0x1001e31a8` | 88 | library | hidden | `std::__1::__vector_base<FinPlugIn, std::__1::allocator<FinPlugIn>>::~__vector_base()` | — | none |
| `0x1001e3200` | 572 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<FinPlugIn const*>>::value && is_constructible<FinPlugIn, std::__1::iterator_traits<std::__1::__wrap_iter<FinPlugIn const*>>::reference>::value, std::__1::__wrap_iter<FinPlugIn*>>::type std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::insert<std::__1::__wrap_iter<FinPlugIn const*>>(std::__1::__wrap_iter<FinPlugIn const*>, std::__1::__wrap_iter<FinPlugIn const*>, std::__1::__wrap_iter<FinPlugIn const*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<FinPlugIn const*>>::value && is_constructible<FinPlugIn, std::__1::iterator_traits<std::__1::__wrap_iter<FinPlugIn const*>>::reference>::value, std::__1::__wrap_iter<FinPlugIn*>>::type` | 1. `std::__1::__wrap_iter<FinPlugIn const*>`<br>2. `std::__1::__wrap_iter<FinPlugIn const*>`<br>3. `std::__1::__wrap_iter<FinPlugIn const*>` |
| `0x1001e343c` | 196 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__move_range(FinPlugIn*, FinPlugIn*, FinPlugIn*)` | — | 1. `FinPlugIn*`<br>2. `FinPlugIn*`<br>3. `FinPlugIn*` |
| `0x1001e3500` | 224 | library | hidden | `std::__1::vector<FinPlugIn, std::__1::allocator<FinPlugIn>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&, FinPlugIn*)` | — | 1. `std::__1::__split_buffer<FinPlugIn, std::__1::allocator<FinPlugIn>&>&`<br>2. `FinPlugIn*` |
| `0x1001e35e0` | 1,444 | library | hidden | `void std::__1::__sort<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `void` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e3b84` | 420 | library | hidden | `unsigned int std::__1::__sort3<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `unsigned int` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `FinPlugInMenuSortItem*`<br>4. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e3d28` | 336 | library | hidden | `unsigned int std::__1::__sort4<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `unsigned int` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `FinPlugInMenuSortItem*`<br>4. `FinPlugInMenuSortItem*`<br>5. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e3e78` | 420 | library | hidden | `unsigned int std::__1::__sort5<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `unsigned int` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `FinPlugInMenuSortItem*`<br>4. `FinPlugInMenuSortItem*`<br>5. `FinPlugInMenuSortItem*`<br>6. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e401c` | 236 | library | hidden | `void std::__1::__insertion_sort_3<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `void` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e4108` | 552 | library | hidden | `bool std::__1::__insertion_sort_incomplete<std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&, FinPlugInMenuSortItem*>(FinPlugInMenuSortItem*, FinPlugInMenuSortItem*, std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&)` | `bool` | 1. `FinPlugInMenuSortItem*`<br>2. `FinPlugInMenuSortItem*`<br>3. `std::__1::__less<FinPlugInMenuSortItem, FinPlugInMenuSortItem>&` |
| `0x1001e4330` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1001e4340` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1001e4350` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1001e4358` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1001e4360` | 652 | static initializer | file-local | `__GLOBAL__sub_I_FINEXMAN.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0a230` | 52 | cold clone | file-local | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.1)`<br>part of `0x1001d94d4` |
| `0x100b0a264` | 52 | cold clone | file-local | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.2)`<br>part of `0x1001d94d4` |
| `0x100b0a298` | 104 | cold clone | file-local | `FinPlugIn::Invoke(short, void*) (.cold.1)`<br>part of `0x1001dbcbc` |
| `0x100b0a300` | 36 | cold clone | file-local | `FinPlugIn::Invoke(short, void*) (.cold.2)`<br>part of `0x1001dbcbc` |
| `0x100b0a324` | 36 | cold clone | file-local | `FXMI_MakeEntryReports(short, short, unsigned short) (.cold.1)`<br>part of `0x1001df40c` |
| `0x100b0a348` | 36 | cold clone | file-local | `FXMI_MakeEntryReports(short, short, unsigned short) (.cold.2)`<br>part of `0x1001df40c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285a78b` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphicsContextSVG` | most functions of `egraf::EGraphicsContextSVG` are here |  | `N5egraf19EGraphicsContextSVGE` |
| `0x10285a7a9` | ≤ 64 | `__TEXT,__const` | function-local static | file-local | `egraf::(anonymous namespace)::six2pr` | used only by code in this file | 1 function (`egraf::EGraphicsContextSVG::EmbedGraphic`) |  |
| `0x10285a7e9` | ≤ 51 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | lies between data placed in this file (other evidence, “most functions of `std::__1` are here”, pointed to range 73) | 7 functions (`egraf::EGraphicsContextSVG::GatherCharsWide`, `egraf::EGraphicsContextSVG::RealizeFont`, …): read 16 at +0x7; read 16 at +0x17 |  |
| `0x10285a81c` | 66 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPFb4EWNDPKcbbENS_9allocatorIS6_EE` |
| `0x10285a85e` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<bool (EWND, char const*, bool, bool)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFb4EWNDPKcbbEEE` |
| `0x10285a889` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for bool (*)(EWND, char const*, bool, bool)` | lies between data placed in this file |  | `PFb4EWNDPKcbbE` |
| `0x10285a898` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for bool (EWND, char const*, bool, bool)` | lies between data placed in this file |  | `Fb4EWNDPKcbbE` |
| `0x10285a8a6` | 67 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPFb4EWNDPKcPssENS_9allocatorIS7_E` |
| `0x10285a8e9` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<bool (EWND, char const*, short*, short)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFb4EWNDPKcPssEEE` |
| `0x10285a915` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for bool (*)(EWND, char const*, short*, short)` | lies between data placed in this file |  | `PFb4EWNDPKcPssE` |
| `0x10285a925` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for bool (EWND, char const*, short*, short)` | lies between data placed in this file |  | `Fb4EWNDPKcPssE` |
| `0x10285a934` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EAttachment>` | most functions of `FinVector<EAttachment>` are here |  | `9FinVectorI11EAttachmentE` |
| `0x10285a94e` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinPlugInMenuItem>` | most functions of `FinVector<FinPlugInMenuItem>` are here |  | `9FinVectorI17FinPlugInMenuItemE` |
| `0x10285a96e` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinPlugIn>` | most functions of `FinVector<FinPlugIn>` are here |  | `9FinVectorI9FinPlugInE` |
| `0x1028d8ba8` | 448 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::EGraphicsContextSVG` | used by code in this file only | 2 functions (`egraf::EGraphicsContextSVG::EGraphicsContextSVG`, `egraf::EGraphicsContextSVG::~EGraphicsContextSVG`) | 1 group, 54 slots; see Classes |
| `0x1028d8d68` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphicsContextSVG` | most functions of `egraf::EGraphicsContextSVG` are here | 2 functions (`EPSGraphic::DrawGraphic`, `NativeGraphic::DrawGraphic`) | multiple or virtual bases (2): `egraf::EGraphicsContext` (public, offset 0), `LineWriterWithIndention` (public, offset 224) |
| `0x1028d8da0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>` | used by code in this file only | 3 functions (`FinPlugIn::Invoke`, `std::__1::__function::__func<bool`, …) | 1 group, 9 slots; see Classes |
| `0x1028d8df8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<bool (EWND, char const*, bool, bool)>` | lies between data placed in this file |  | no base |
| `0x1028d8e08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<bool (EWND, char const*, bool, bool)>` (public) |
| `0x1028d8e20` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool (EWND, char const*, bool, bool)` | lies between data placed in this file |  | function_type_info |
| `0x1028d8e30` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool (*)(EWND, char const*, bool, bool)` | used by code in this file only | 2 functions (`std::__1::__function::__func<bool`, `std::__1::__function::__func<bool`) | pointer |
| `0x1028d8e50` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>` | used by code in this file only | 3 functions (`FinPlugIn::Invoke`, `std::__1::__function::__func<bool`, …) | 1 group, 9 slots; see Classes |
| `0x1028d8ea8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<bool (EWND, char const*, short*, short)>` | lies between data placed in this file |  | no base |
| `0x1028d8eb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<bool (EWND, char const*, short*, short)>` (public) |
| `0x1028d8ed0` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool (EWND, char const*, short*, short)` | lies between data placed in this file |  | function_type_info |
| `0x1028d8ee0` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool (*)(EWND, char const*, short*, short)` | used by code in this file only | 2 functions (`std::__1::__function::__func<bool`, `std::__1::__function::__func<bool`) | pointer |
| `0x1028d8f00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<Efix32BoundRect>` | virtual functions of `FinVector<Efix32BoundRect>` are in this file | 17 functions (`edraw::ENTREPORT::ENTREPORT`, `FinVector<Efix32BoundRect>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d8f28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<Efix32BoundRect>` | most functions of `FinVector<Efix32BoundRect>` are here |  | no base |
| `0x1028d8f38` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::SlurSlice_Object>` | virtual functions of `FinVector<edraw::SlurSlice_Object>` are in this file | 6 functions (`edraw::Entry_Attached_Table::~Entry_Attached_Table`, `FinVector<edraw::SlurSlice_Object>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d8f60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::SlurSlice_Object>` | most functions of `FinVector<edraw::SlurSlice_Object>` are here |  | no base |
| `0x1028d8f70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Lyric_Object>` | virtual functions of `FinVector<edraw::Lyric_Object>` are in this file | 6 functions (`edraw::Entry_Attached_Table::~Entry_Attached_Table`, `FinVector<edraw::Lyric_Object>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d8f98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Lyric_Object>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::Lyric_Object>` are here”, pointed to range 371) |  | no base |
| `0x1028d8fa8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Articulation_Object>` | virtual functions of `FinVector<edraw::Articulation_Object>` are in this file | 6 functions (`edraw::Entry_Attached_Table::~Entry_Attached_Table`, `FinVector<edraw::Articulation_Object>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d8fd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Articulation_Object>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::Articulation_Object>` are here”, pointed to range 371) |  | no base |
| `0x1028d8fe0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::NOTEREPORT>` | virtual functions of `FinVector<edraw::NOTEREPORT>` are in this file | 4 functions (`edraw::Entry_Attached_Table::~Entry_Attached_Table`, `FinVector<edraw::NOTEREPORT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9008` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::NOTEREPORT>` | most functions of `FinVector<edraw::NOTEREPORT>` are here |  | no base |
| `0x1028d9018` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EAttachment>` | used by code in this file only | 4 functions (`FXMI_GetEntryReport2009a`, `CopyMeasureMetrics2009a`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9040` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EAttachment>` | most functions of `FinVector<EAttachment>` are here |  | no base |
| `0x1028d9050` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinPlugInMenuItem>` | used by code in this file only | 6 functions (`FinPlugIn::FinPlugIn`, `FinPlugIn::FinPlugIn`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9078` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinPlugInMenuItem>` | most functions of `FinVector<FinPlugInMenuItem>` are here |  | no base |
| `0x1028d9088` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinPlugIn>` | used by code in this file only | 5 functions (`FinPlugInList::~FinPlugInList`, `FinVector<FinPlugIn>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d90b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinPlugIn>` | most functions of `FinVector<FinPlugIn>` are here |  | no base |
| `0x1029548d0` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<DPOINT>::operator[](int)::dummy` | static in `FinVector<DPOINT>::operator[](int)` | 1 function (`FinVector<DPOINT>::operator[]`): write 16 at +0x0 |  |
| `0x1029548e0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<DPOINT>::operator[](int)::dummy` | static in `FinVector<DPOINT>::operator[](int)` | 1 function (`FinVector<DPOINT>::operator[]`) |  |
| `0x1029548e8` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `FinPlugInMenuItem::AddToMenu(EMENU, int)::nextcmdid` | static in `FinPlugInMenuItem::AddToMenu(EMENU, int)` | 1 function (`FinPlugInMenuItem::AddToMenu`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029548f0` | ≤ 104 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int) const::dummy` | static in `FinVector<edraw::NOTEREPORT>::operator[](int) const` | 1 function (`FinVector<edraw::NOTEREPORT>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 4 at +0x28; write 8 at +0x2c; write 8 at +0x34; … |  |
| `0x102954958` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::NOTEREPORT>::operator[](int) const::dummy` | static in `FinVector<edraw::NOTEREPORT>::operator[](int) const` | 1 function (`FinVector<edraw::NOTEREPORT>::operator[]`) |  |
| `0x1029e6d20` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::EGraphicsContextSVG::RealizeFont()::sCurrentlyRealizingFont` | static in `egraf::EGraphicsContextSVG::RealizeFont()` | 1 function (`egraf::EGraphicsContextSVG::RealizeFont`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e6d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINEXMAN.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e6e78` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gPlugInList` | used only by code in this file | 5 functions (`ProcessPluginDir`, `FXMI_UnloadPlugins`, …): write 16 at +0x0; read 8 at +0x10; write 16 at +0x10 | zero-filled |
| `0x1029e6e98` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gLastEditRegion` | used only by code in this file | 3 functions (`FXMI_EnterPlugin`, `FXMI_GetRegions`, …): read 8 at +0x0; write 8 at +0x0; write 16 at +0x0; read 2 at +0x8; write 2 at +0x8; read 8 at +0xa; … | zero-filled |
| `0x1029e6eb8` | ≤ 648 | `__DATA,__bss` | file-local static | file-local | `gPluginEPage` | lies between data placed in this file | 8 functions (`FXMI_LeaveFinaleTool`, `GetImtOffForInstMeas`, …): write 4 at +0x14a; write 8 at +0x1ca; write 16 at +0x1e0; write 16 at +0x208 | zero-filled |
| `0x1029e7140` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `curExtDlg` | used only by code in this file | 2 functions (`FXMI_UnloadPlugins`, `FXMI_DialogHandler`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e7148` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gLeftFinaleTool` | used only by code in this file | 3 functions (`FXMI_GetRegions`, `FXMI_LeaveFinaleTool`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e7149` | ≤ 3 | `__DATA,__bss` | file-local static | file-local | `gInPluginEdit` | used only by code in this file | 3 functions (`FXMI_LeaveFinaleTool`, `FXMI_EnterFinaleTool`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e714c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `saveInitMode` | used only by code in this file | 2 functions (`FXMI_EnterPlugin`, `FXMI_ExitPlugin`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e7150` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gEditCount` | used only by code in this file | 2 functions (`FXMI_LeaveFinaleTool`, `FXMI_EnterFinaleTool`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bbd5c0` | ≤ 8 | `__DATA,__common` | static member | hidden | `FinPlugIn::s_currentPlugin` | used by code in this file only | 7 functions (`FinPlugIn::~FinPlugIn`, `FXMI_EnterPlugin`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd5c8` | ≤ 8 | `__DATA,__common` | static member | hidden | `FinPlugIn::s_currentIndex` | used by code in this file only | 6 functions (`FinPlugIn::~FinPlugIn`, `FXMI_EnterPlugin`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::EGraphicsContextSVG`

Vtable `0x1028d8ba8`, 448 bytes, 1 group(s), 54 slot(s). Typeinfo: multiple or virtual bases (2): `egraf::EGraphicsContext` (public, offset 0), `LineWriterWithIndention` (public, offset 224).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `egraf::EGraphicsContext::ResetGraphicsContext()` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 3 | function `egraf::EGraphicsContextSVG::GetHardContext()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 10 | function `egraf::EGraphicsContextSVG::ResetHardPen()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 11 | function `egraf::EGraphicsContextSVG::IsHardPenRealized(EPEN const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 12 | function `egraf::EGraphicsContextSVG::RealizeHardPen(EPEN const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 13 | function `egraf::EGraphicsContextSVG::ResetHardGray()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 14 | function `egraf::EGraphicsContextSVG::RealizeFont()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `egraf::EGraphicsContextSVG::SetupEnigmaPaint(double)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 17 | function `egraf::EGraphicsContextSVG::SetupEnigmaPaint(EDC, double)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `egraf::EGraphicsContextSVG::FinishEnigmaPaint()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 20 | function `egraf::EGraphicsContextSVG::SetupEnigmaPrint(double, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 21 | function `egraf::EGraphicsContextSVG::SetupEnigmaPrint(EDC, double, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 22 | function `egraf::EGraphicsContextSVG::FinishEnigmaPrint()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 23 | function `egraf::EGraphicsContextSVG::GetDrawContext()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 24 | function `egraf::EGraphicsContextSVG::ReleaseDrawContext(EDC)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 25 | function `egraf::EGraphicsContextSVG::HasValidDrawContext() const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 26 | function `egraf::EGraphicsContextSVG::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 27 | function `egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 28 | function `egraf::EGraphicsContextSVG::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 29 | function `egraf::EGraphicsContextSVG::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 30 | function `egraf::EGraphicsContextSVG::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 31 | function `egraf::EGraphicsContextSVG::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 32 | function `egraf::EGraphicsContextSVG::EGCH_CurveTo(DPOINT const*)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 33 | function `egraf::EGraphicsContextSVG::EGCH_Bezier(DPOINT const*)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 34 | function `egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 35 | function `egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 36 | function `egraf::EGraphicsContextSVG::EGCH_Slur(FSlur const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 37 | function `egraf::EGraphicsContextSVG::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 38 | function `egraf::EGraphicsContextSVG::EGCH_Line(double, double, double, double)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 39 | function `egraf::EGraphicsContextSVG::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 40 | function `egraf::EGraphicsContextSVG::EGCH_Stem(double, double, double, EPEN_VMODE)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 41 | function `egraf::EGraphicsContextSVG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 42 | function `egraf::EGraphicsContextSVG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 43 | function `egraf::EGraphicsContextSVG::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 44 | function `egraf::EGraphicsContextSVG::EGCH_CharWidth(unsigned int)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 45 | function `egraf::EGraphicsContextSVG::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 46 | function `egraf::EGraphicsContextSVG::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 47 | function `egraf::EGraphicsContextSVG::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 48 | function `egraf::EGraphicsContextSVG::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 49 | function `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 50 | function `egraf::EGraphicsContextSVG::EGCH_GetColor() const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 51 | function `egraf::EGraphicsContextSVG::EGCH_SetColor(ECOLOR const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 52 | function `egraf::EGraphicsContextSVG::EGCH_SetClip(ERECT const&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 53 | function `egraf::EGraphicsContextSVG::EGCH_RestoreClip()` | [107](107-FINEXMAN.CPP.md) |

</details>
### `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>`

Vtable `0x1028d8da0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<bool (EWND, char const*, bool, bool)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone() const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::__clone(std::__1::__function::__base<bool (EWND, char const*, bool, bool)>*) const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::operator()(EWND&&, char const*&&, bool&&, bool&&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target(std::type_info const&) const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<bool (*)(EWND, char const*, bool, bool), std::__1::allocator<bool (*)(EWND, char const*, bool, bool)>, bool (EWND, char const*, bool, bool)>::target_type() const` | [107](107-FINEXMAN.CPP.md) |

</details>
### `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>`

Vtable `0x1028d8e50`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<bool (EWND, char const*, short*, short)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone() const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::__clone(std::__1::__function::__base<bool (EWND, char const*, short*, short)>*) const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::operator()(EWND&&, char const*&&, short*&&, short&&)` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target(std::type_info const&) const` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<bool (*)(EWND, char const*, short*, short), std::__1::allocator<bool (*)(EWND, char const*, short*, short)>, bool (EWND, char const*, short*, short)>::target_type() const` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<Efix32BoundRect>`

Vtable `0x1028d8f00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<Efix32BoundRect>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<Efix32BoundRect>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<Efix32BoundRect>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<edraw::SlurSlice_Object>`

Vtable `0x1028d8f38`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::SlurSlice_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::SlurSlice_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::SlurSlice_Object>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<edraw::Lyric_Object>`

Vtable `0x1028d8f70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Lyric_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Lyric_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Lyric_Object>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<edraw::Articulation_Object>`

Vtable `0x1028d8fa8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Articulation_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Articulation_Object>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Articulation_Object>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<edraw::NOTEREPORT>`

Vtable `0x1028d8fe0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::NOTEREPORT>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::NOTEREPORT>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::NOTEREPORT>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<EAttachment>`

Vtable `0x1028d9018`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EAttachment>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<EAttachment>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<EAttachment>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<FinPlugInMenuItem>`

Vtable `0x1028d9050`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinPlugInMenuItem>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<FinPlugInMenuItem>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<FinPlugInMenuItem>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
### `FinVector<FinPlugIn>`

Vtable `0x1028d9088`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinPlugIn>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 1 | function `FinVector<FinPlugIn>::~FinVector()` | [107](107-FINEXMAN.CPP.md) |
| 0 (0) | 2 | function `FinVector<FinPlugIn>::SetSize(int)` | [107](107-FINEXMAN.CPP.md) |

</details>
