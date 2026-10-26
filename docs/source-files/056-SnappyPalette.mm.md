# SnappyPalette.mm

[Index](../SOURCE-FILES.md) · range 56 of 635 · previous: [MenuUtilities.cpp](055-MenuUtilities.cpp.md) · next: [MacFontMenu.cpp](057-MacFontMenu.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000eaac0` |
| End (exclusive) | `0x1000ed7e8` |
| Bytes | 11,560 |
| Functions | 91 (91 names) |
| Static initializer | `__GLOBAL__sub_I_SnappyPalette.mm` at `0x1000ed598`, 592 bytes |
| Types | static initializer 1, qualified function 2, Objective-C method 50, library 38 |
| Linkage | hidden 37, file-local 54 |
| Main owners | `FinCocoaPrintView` 29, `std::__1::__function` 18, `FCLengthFormatter` 9, `SnappyPalette` 8, `std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 33 objects: file-local static 22, typeinfo 7, typeinfo name 1, vtable 3 |
| Data bytes | 446 exact, plus at most 360 more |
| Exception tables | 10 (292 bytes) |
| Objective-C metadata | `FinCocoaPrintView` 11, `FCLengthFormatter` 6, `SnappyPalette` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000eaac0` | 68 | Objective-C method | file-local | `-[FCLengthFormatter init]` |
| `0x1000eab04` | 80 | Objective-C method | file-local | `-[FCLengthFormatter initWithMaxLength:]` |
| `0x1000eab54` | 120 | Objective-C method | file-local | `-[FCLengthFormatter initWithCoder:]` |
| `0x1000eabcc` | 64 | Objective-C method | file-local | `-[FCLengthFormatter encodeWithCoder:]` |
| `0x1000eac0c` | 76 | Objective-C method | file-local | `-[FCLengthFormatter stringForObjectValue:]` |
| `0x1000eac58` | 12 | Objective-C method | file-local | `-[FCLengthFormatter getObjectValue:forString:errorDescription:]` |
| `0x1000eac64` | 248 | Objective-C method | file-local | `-[FCLengthFormatter isPartialStringValid:newEditingString:errorDescription:]` |
| `0x1000ead5c` | 16 | Objective-C method | file-local | `-[FCLengthFormatter maxLength]` |
| `0x1000ead6c` | 16 | Objective-C method | file-local | `-[FCLengthFormatter setMaxLength:]` |
| `0x1000ead7c` | 80 | Objective-C method | file-local | `-[FinCocoaPrintView dealloc]` |
| `0x1000eadcc` | 192 | Objective-C method | file-local | `-[FinCocoaPrintView setPageDetailsList:]` |
| `0x1000eae8c` | 8 | Objective-C method | file-local | `-[FinCocoaPrintView wantsDefaultClipping]` |
| `0x1000eae94` | 68 | Objective-C method | file-local | `-[FinCocoaPrintView knowsPageRange:]` |
| `0x1000eaed8` | 408 | Objective-C method | file-local | `-[FinCocoaPrintView drawRectForTiling:]` |
| `0x1000eb070` | 76 | qualified function | hidden | `PageDetailsListContainer::next()` |
| `0x1000eb0bc` | 224 | Objective-C method | file-local | `-[FinCocoaPrintView calculateRectForFitInPageRect:usingImageSize:]` |
| `0x1000eb19c` | 328 | Objective-C method | file-local | `-[FinCocoaPrintView calculateRectFor4UpWithRect:usingImageSize:]` |
| `0x1000eb2e4` | 508 | Objective-C method | file-local | `-[FinCocoaPrintView calculateRectFor2UpWithRect:usingImageSize:]` |
| `0x1000eb4e0` | 156 | Objective-C method | file-local | `-[FinCocoaPrintView calculateRectFor1UpWithRect:usingImageSize:]` |
| `0x1000eb57c` | 832 | Objective-C method | file-local | `-[FinCocoaPrintView drawRectForEverythingElse:]` |
| `0x1000eb8bc` | 208 | Objective-C method | file-local | `-[FinCocoaPrintView rectForPage:]` |
| `0x1000eb98c` | 68 | Objective-C method | file-local | `-[FinCocoaPrintView drawRect:]` |
| `0x1000eb9d0` | 120 | Objective-C method | file-local | `-[FinCocoaPrintView printJobTitle]` |
| `0x1000eba48` | 772 | Objective-C method | file-local | `-[FinCocoaPrintView setupViewForTestingWithInfo:usingImageSize:withPagesPerSheet:]` |
| `0x1000ebd4c` | 92 | qualified function | hidden | `TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)` |
| `0x1000ebda8` | 128 | library | file-local | `std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>::map(std::initializer_list<std::__1::pair<short const, std::__1::pair<double, double>>>, std::__1::less<short> const&)` |
| `0x1000ebe28` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView nextPageForTest]` |
| `0x1000ebe38` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView printDocument]` |
| `0x1000ebe48` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView setPrintDocument:]` |
| `0x1000ebe58` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView currentPrintInfo]` |
| `0x1000ebe68` | 12 | Objective-C method | file-local | `-[FinCocoaPrintView setCurrentPrintInfo:]` |
| `0x1000ebe74` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView pagesToPrint]` |
| `0x1000ebe84` | 12 | Objective-C method | file-local | `-[FinCocoaPrintView setPagesToPrint:]` |
| `0x1000ebe90` | 20 | Objective-C method | file-local | `-[FinCocoaPrintView pointsToOverlap]` |
| `0x1000ebea4` | 20 | Objective-C method | file-local | `-[FinCocoaPrintView setPointsToOverlap:]` |
| `0x1000ebeb8` | 20 | Objective-C method | file-local | `-[FinCocoaPrintView fitToPage]` |
| `0x1000ebecc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView setFitToPage:]` |
| `0x1000ebedc` | 20 | Objective-C method | file-local | `-[FinCocoaPrintView fitWithinPrinterMarginsForNUp]` |
| `0x1000ebef0` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView setFitWithinPrinterMarginsForNUp:]` |
| `0x1000ebf00` | 16 | Objective-C method | file-local | `-[FinCocoaPrintView .cxx_destruct]` |
| `0x1000ebf10` | 20 | Objective-C method | file-local | `-[FinCocoaPrintView .cxx_construct]` |
| `0x1000ebf24` | 164 | library | hidden | `std::__1::function<short ()>& std::__1::function<short ()>::operator=<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), void>(TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()&&)` |
| `0x1000ebfc8` | 364 | library | hidden | `std::__1::function<short ()>::swap(std::__1::function<short ()>&)` |
| `0x1000ec134` | 4 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::~__func()` |
| `0x1000ec138` | 4 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::~__func()` |
| `0x1000ec13c` | 56 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::__clone() const` |
| `0x1000ec174` | 24 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::__clone(std::__1::__function::__base<short ()>*) const` |
| `0x1000ec18c` | 4 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::destroy()` |
| `0x1000ec190` | 4 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::destroy_deallocate()` |
| `0x1000ec194` | 8 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::operator()()` |
| `0x1000ec19c` | 60 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::target(std::type_info const&) const` |
| `0x1000ec1d8` | 12 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::target_type() const` |
| `0x1000ec1e4` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1000ec230` | 196 | library | file-local | `std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>::map(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>> const&)` |
| `0x1000ec2f4` | 324 | library | hidden | `std::__1::function<void (short, double&, double&)>& std::__1::function<void (short, double&, double&)>::operator=<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), void>(TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)&&)` |
| `0x1000ec438` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::pair<double, double>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, std::__1::pair<double, double>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::pair<double, double>>, void*>*, long>, short const&, std::__1::pair<short const, std::__1::pair<double, double>> const&)` |
| `0x1000ec4c4` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::pair<double, double>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` |
| `0x1000ec604` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x1000ec658` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` |
| `0x1000ec6c0` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::pair<double, double>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::pair<double, double>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::pair<double, double>>, void*>*)` |
| `0x1000ec700` | 364 | library | hidden | `std::__1::function<void (short, double&, double&)>::swap(std::__1::function<void (short, double&, double&)>&)` |
| `0x1000ec86c` | 52 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::~__func()` |
| `0x1000ec8a0` | 52 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::~__func()` |
| `0x1000ec8d4` | 84 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::__clone() const` |
| `0x1000ec928` | 28 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::__clone(std::__1::__function::__base<void (short, double&, double&)>*) const` |
| `0x1000ec944` | 16 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::destroy()` |
| `0x1000ec954` | 44 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::destroy_deallocate()` |
| `0x1000ec980` | 8 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::operator()(short&&, double&, double&)` |
| `0x1000ec988` | 60 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::target(std::type_info const&) const` |
| `0x1000ec9c4` | 12 | library | hidden | `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::target_type() const` |
| `0x1000ec9d0` | 88 | library | hidden | `void std::__1::__invoke_void_return_wrapper<void, true>::__call<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)&, short, double&, double&>(TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)&, short&&, double&, double&)` |
| `0x1000eca28` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::~__shared_ptr_emplace()` |
| `0x1000eca38` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::~__shared_ptr_emplace()` |
| `0x1000eca58` | 24 | library | hidden | `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::__on_zero_shared()` |
| `0x1000eca70` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::__on_zero_shared_weak()` |
| `0x1000eca74` | 144 | library | hidden | `std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>>::vector(std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>> const&)` |
| `0x1000ecb04` | 68 | library | hidden | `std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>>::__vallocate(unsigned long)` |
| `0x1000ecb48` | 80 | library | hidden | `std::__1::shared_ptr<PageDetailsListContainer>::~shared_ptr()` |
| `0x1000ecb98` | 148 | Objective-C method | file-local | `-[NSMenuItem(FCExtensions) setState:onParentItems:]` |
| `0x1000ecc2c` | 580 | Objective-C method | file-local | `-[NSMenuItem(FCExtensions) compareKeyEquiv:modifiers:]` |
| `0x1000ece70` | 164 | Objective-C method | file-local | `-[NSMenuItem(FCExtensions) compareKeyCodeEquiv:modifiers:]` |
| `0x1000ecf14` | 472 | Objective-C method | file-local | `-[NSMenuItem(FCExtensions) setItalic]` |
| `0x1000ed0ec` | 116 | Objective-C method | file-local | `-[SnappyPalette initWithContentRect:styleMask:backing:defer:]` |
| `0x1000ed160` | 116 | Objective-C method | file-local | `-[SnappyPalette initWithContentRect:styleMask:backing:defer:screen:]` |
| `0x1000ed1d4` | 120 | Objective-C method | file-local | `-[SnappyPalette performClose:]` |
| `0x1000ed24c` | 224 | Objective-C method | file-local | `-[SnappyPalette sendEvent:]` |
| `0x1000ed32c` | 532 | Objective-C method | file-local | `-[SnappyPalette constrainFrameRect:toScreen:]` |
| `0x1000ed540` | 20 | Objective-C method | file-local | `-[SnappyPalette distanceWindowShouldBeFromTopOfScreen]` |
| `0x1000ed554` | 20 | Objective-C method | file-local | `-[SnappyPalette setDistanceWindowShouldBeFromTopOfScreen:]` |
| `0x1000ed568` | 48 | Objective-C method | file-local | `-[SnappyPalette .cxx_construct]` |
| `0x1000ed598` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SnappyPalette.mm` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29968` | 78 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>` | most functions of `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>` are here |  | `NSt3__120__shared_ptr_emplaceI24PageDetailsListContainerNS_9` |
| `0x1028d16c0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>` | used by code in this file only | 3 functions (`std::__1::function<short`, `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart`, …) | 1 group, 9 slots; see Classes |
| `0x1028d1718` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<short ()>` | lies between data placed in this file |  | no base |
| `0x1028d1728` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<short ()>` (public) |
| `0x1028d1740` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()` | used by code in this file only | 2 functions (`std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart`, `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart`) | no base |
| `0x1028d1750` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>` | used by code in this file only | 5 functions (`std::__1::function<void`, `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes`, …) | 1 group, 9 slots; see Classes |
| `0x1028d17a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<void (short, double&, double&)>` | lies between data placed in this file |  | no base |
| `0x1028d17b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (short, double&, double&)>` (public) |
| `0x1028d17d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)` | used by code in this file only | 2 functions (`std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes`, `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes`) | no base |
| `0x1028d17e0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>` | used by code in this file only | 3 functions (`-[FinCocoaPrintView setPageDetailsList:]`, `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028d1818` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>` | most functions of `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102961e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961fd0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`) | zero-filled |
| `0x102961fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SnappyPalette.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>`

Vtable `0x1028d16c0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<short ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::~__func()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::~__func()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::__clone() const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::__clone(std::__1::__function::__base<short ()>*) const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::destroy()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::destroy_deallocate()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::operator()()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::target(std::type_info const&) const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'(), std::__1::allocator<TPrintSettingsTest::setMockPagesForPart(short)::'lambda'()>, short ()>::target_type() const` | [56](056-SnappyPalette.mm.md) |

</details>
### `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>`

Vtable `0x1028d1750`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (short, double&, double&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::~__func()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::~__func()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::__clone() const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::__clone(std::__1::__function::__base<void (short, double&, double&)>*) const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::destroy()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::destroy_deallocate()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::operator()(short&&, double&, double&)` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::target(std::type_info const&) const` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&), std::__1::allocator<TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)::'lambda'(short, double&, double&)>, void (short, double&, double&)>::target_type() const` | [56](056-SnappyPalette.mm.md) |

</details>
### `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>`

Vtable `0x1028d17e0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::~__shared_ptr_emplace()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::~__shared_ptr_emplace()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::__on_zero_shared()` | [56](056-SnappyPalette.mm.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<PageDetailsListContainer, std::__1::allocator<PageDetailsListContainer>>::__on_zero_shared_weak()` | [56](056-SnappyPalette.mm.md) |

</details>
