# KEDIALOG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 628 of 635 · previous: [MultiMeasureRestsPage.cpp](627-MultiMeasureRestsPage.cpp.md) · next: [CNVTSUBS.CPP](629-CNVTSUBS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100ac499c` |
| End (exclusive) | `0x100ac95d4` |
| Bytes | 19,512 |
| Functions | 91 (91 names) |
| Static initializer | `__GLOBAL__sub_I_KEDIALOG.CPP` at `0x100ac93bc`, 536 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 30, operator 1, namespace function 8, C++ function 2, C function 6, library 29 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 100 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 73, file-local 18 |
| Main owners | `DialogControllerBase` 11, (unqualified) 9, `std::__1` 9, `ResizeEntryItemController` 8, `edlg` 8 |
| Cold parts at the end of the code | 9 (352 bytes) |
| Signatures | parameter types for 77, return types for 18; see [record layouts](record-layouts.md) |
| Data placed here | 70 objects: file-local static 20, function-local static 4, global 6, qualified variable 2, typeinfo 14, typeinfo name 12, vtable 12 |
| Data bytes | 1,537 exact, plus at most 1,557 more |
| Exception tables | 22 (664 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac499c` | 340 | C++ function | hidden | `ResizeEntryItemControllerFactory(ReduceEnlargeDialogControllerParameters const&)` | — | 1. `ReduceEnlargeDialogControllerParameters const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac4af0` | 328 | method | hidden | `ResizeEntryItemController::initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac4c38` | 260 | C++ function | hidden | `ReduceEnlargeDialogControllerFactory(ReduceEnlargeDialogControllerParameters const&)` | — | 1. `ReduceEnlargeDialogControllerParameters const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac4d3c` | 344 | method | hidden | `ReduceEnlargeDialogController::initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac4e94` | 68 | library | file-local | `std::__1::any::~any()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac4ed8` | 132 | library | file-local | `std::__1::any::operator=(std::__1::any const&)` | — | 1. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac4f5c` | 284 | library | file-local | `std::__1::any::swap(std::__1::any&)` | — | 1. `std::__1::any&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5078` | 196 | library | file-local | `std::__1::__any_imp::_SmallHandler<short>::__handle(std::__1::__any_imp::_Action, std::__1::any const*, std::__1::any*, std::type_info const*, void const*)` | — | 1. `std::__1::__any_imp::_Action`<br>2. `std::__1::any const*`<br>3. `std::__1::any*`<br>4. `std::type_info const*`<br>5. `void const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac513c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5188` | 148 | library | hidden | `std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>::operator=(std::__1::function<std::__1::shared_ptr<IDialogItemController> ()> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac521c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac52c0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac532c` | 120 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac53a4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5424` | 364 | library | hidden | `std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>::swap(std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5590` | 56 | library | hidden | `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone() const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac55c8` | 28 | library | hidden | `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>*) const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac55e4` | 12 | library | hidden | `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::operator()()` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::operator()()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac55f0` | 60 | library | hidden | `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target(std::type_info const&) const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac562c` | 12 | library | hidden | `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target_type() const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5638` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac564c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5670` | 68 | destructor | hidden | `ResizeEntryItemController::~ResizeEntryItemController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac56b4` | 68 | destructor | hidden | `ResizeEntryItemController::~ResizeEntryItemController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac56f8` | 68 | method | hidden | `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | — | 1. `std::__1::function<void (std::__1::any const&, std::__1::any const&)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac573c` | 40 | method | hidden | `DialogItemControllerBase::getValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5764` | 296 | method | hidden | `DialogItemControllerBase::setValue(std::__1::any const&)` | — | 1. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac588c` | 108 | method | hidden | `ResizeEntryItemController::validate(std::__1::any const&)` | — | 1. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac58f8` | 120 | method | hidden | `ResizeEntryItemController::valuesAreEqual(std::__1::any const&, std::__1::any const&)` | — | 1. `std::__1::any const&`<br>2. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5970` | 428 | method | hidden | `ResizeEntryItemController::preValueChange(std::__1::any const&, std::__1::any const&)` | — | 1. `std::__1::any const&`<br>2. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5b1c` | 148 | library | hidden | `std::__1::__list_imp<std::__1::function<void (std::__1::any const&, std::__1::any const&)>, std::__1::allocator<std::__1::function<void (std::__1::any const&, std::__1::any const&)>>>::clear()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5bb0` | 112 | library | hidden | `std::__1::list<std::__1::function<void (std::__1::any const&, std::__1::any const&)>, std::__1::allocator<std::__1::function<void (std::__1::any const&, std::__1::any const&)>>>::push_back(std::__1::function<void (std::__1::any const&, std::__1::any const&)> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5c20` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac5c54` | 100 | method | hidden | `DialogItemControllerBase::notifyValueChangeListeners(std::__1::any&, std::__1::any&)` | — | 1. `std::__1::any&`<br>2. `std::__1::any&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5cb8` | 128 | method | hidden | `ResizeEntryItemController::DeleteEntrySizeDetail(HENTRY&)` | — | 1. `HENTRY&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5d38` | 1,392 | method | hidden | `ResizeEntryItemController::UpdateCombinedRestResize(HENTRY&, int, EntrySize&, bool, bool)` | — | 1. `HENTRY&`<br>2. `int`<br>3. `EntrySize&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac62a8` | 120 | operator | hidden | `STGRAF::operator=(STGRAF const&)` | — | 1. `STGRAF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6320` | 376 | constructor | hidden | `ReduceEnlargeDialogController::ReduceEnlargeDialogController(ReduceEnlargeDialogControllerParameters const&)` | none (constructor) | 1. `ReduceEnlargeDialogControllerParameters const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6498` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac64ac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac64d0` | 136 | constructor | hidden | `DialogControllerWithDocumentBase::DialogControllerWithDocumentBase(std::__1::shared_ptr<IDialogControllerDocument>, std::__1::shared_ptr<IDocumentStaffMeasureCrossreference>)` | none (constructor) | 1. `std::__1::shared_ptr<IDialogControllerDocument>`<br>2. `std::__1::shared_ptr<IDocumentStaffMeasureCrossreference>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6558` | 12 | destructor | hidden | `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6564` | 28 | destructor | hidden | `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6580` | 220 | method | hidden | `DialogControllerBase::getValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac665c` | 80 | method | hidden | `DialogControllerBase::setValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::any const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::any const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac66ac` | 124 | method | hidden | `DialogControllerBase::requestAccessScope(std::__1::list<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>> const&)` | — | 1. `std::__1::list<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6728` | 236 | method | hidden | `DialogControllerBase::addValueChangeListener(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::function<void (std::__1::any const&, std::__1::any const&)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6814` | 68 | method | hidden | `DialogControllerBase::requestFullAccessScope()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6858` | 12 | destructor | hidden | `DialogControllerBase::~DialogControllerBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6864` | 28 | destructor | hidden | `DialogControllerBase::~DialogControllerBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6880` | 12 | destructor | hidden | `ReduceEnlargeDialogController::~ReduceEnlargeDialogController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac688c` | 28 | destructor | hidden | `ReduceEnlargeDialogController::~ReduceEnlargeDialogController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac68a8` | 48 | method | hidden | `ReduceEnlargeDialogController::beginEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac68d8` | 12 | method | hidden | `ReduceEnlargeDialogController::endEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac68e4` | 76 | destructor | hidden | `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6930` | 76 | destructor | hidden | `DialogControllerBase::~DialogControllerBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac697c` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac69c4` | 60 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>>::destroy<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::shared_ptr<IDialogItemController>>, void, void>(std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::shared_ptr<IDialogItemController>>*)` | `void` | 1. `std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>&`<br>2. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::shared_ptr<IDialogItemController>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac6a00` | 124 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::function<std::__1::shared_ptr<IDialogItemController> ()>>, void*>*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac6a7c` | 288 | method | hidden | `DialogControllerBase::addScopeForItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6b9c` | 152 | method | hidden | `DialogControllerBase::addDialogControllerItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::shared_ptr<IDialogItemController>)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::shared_ptr<IDialogItemController>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6c34` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>*, long>, bool>` | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac6cd8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>>>` | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&`<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac6d44` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::shared_ptr<IDialogItemController>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac6d88` | 12 | method | hidden | `DialogControllerBadKeyException::what() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6d94` | 376 | method | hidden | `DialogControllerBase::addScopeForAllItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f0c` | 12 | method | hidden | `DialogControllerNoScopeAddedException::what() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f18` | 88 | destructor | hidden | `ReduceEnlargeDialogController::~ReduceEnlargeDialogController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f80` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f88` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6f98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6fa0` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6fac` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6fb8` | 728 | namespace function | hidden | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `KeySignature&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>3. `short*`<br>4. `short*`<br>5. `KeyChangeMode*`<br>6. `bool*`<br>7. `bool*`<br>8. `bool`<br>9. `bool`<br>10. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac7290` | 3,368 | namespace function | file-local | `edlg::KeySignatureProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac7fb8` | 148 | method | hidden | `edlg::KeySignatureDialogData::InitKeySystemPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac804c` | 360 | method | hidden | `edlg::KeySignatureDialogData::EnableAllTranspositionControls(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac81b4` | 760 | method | hidden | `edlg::KeySignatureDialogData::InitHideKeySigShowAccisBtn() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac84ac` | 108 | method | hidden | `edlg::KeySignatureDialogData::SetHideKeySigShowAccisState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8518` | 336 | namespace function | hidden | `edlg::DoKeyFrameScroll(unsigned int, unsigned int, edlg::KEYFRAMEDATA&)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `edlg::KEYFRAMEDATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8668` | 48 | namespace function | hidden | `edlg::RedrawKeyFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8698` | 1,300 | method | hidden | `edlg::KeySignatureDialogData::CheckKeySignatureDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8bac` | 668 | method | hidden | `edlg::KeySignatureDialogData::CheckKeyRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8e48` | 220 | namespace function | hidden | `edlg::CheckMeasureRange(EDLG, short, short, short&, short&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short&`<br>5. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8f24` | 116 | namespace function | hidden | `edlg::CheckMeasureNumber(EDLG, short, short&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8f98` | 536 | namespace function | hidden | `edlg::KeyFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac91b0` | 412 | namespace function | hidden | `edlg::DoKeySystemPopup(EDLG, short, edlg::KEYFRAMEDATA&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `edlg::KEYFRAMEDATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac934c` | 4 | method | hidden | `edlg::FinaleSetInitialRangeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac9350` | 108 | constructor | hidden | `edlg::FinaleSetInitialRangeTest::FinaleSetInitialRangeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac93bc` | 536 | static initializer | file-local | `__GLOBAL__sub_I_KEDIALOG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:628` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b253c4` | 24 | cold clone | file-local | `ReduceEnlargeDialogController::initialize() (.cold.1)`<br>part of `0x100ac4d3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac4d3c; range-inference:628` |
| `0x100b253dc` | 40 | cold clone | file-local | `ResizeEntryItemController::UpdateCombinedRestResize(HENTRY&, int, EntrySize&, bool, bool) (.cold.1)`<br>part of `0x100ac5d38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac5d38; range-inference:628` |
| `0x100b25404` | 48 | cold clone | file-local | `ReduceEnlargeDialogController::ReduceEnlargeDialogController(ReduceEnlargeDialogControllerParameters const&) (.cold.1)`<br>part of `0x100ac6320` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6320; range-inference:628` |
| `0x100b25434` | 40 | cold clone | file-local | `ReduceEnlargeDialogController::ReduceEnlargeDialogController(ReduceEnlargeDialogControllerParameters const&) (.cold.2)`<br>part of `0x100ac6320` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6320; range-inference:628` |
| `0x100b2545c` | 24 | cold clone | file-local | `DialogControllerBase::addValueChangeListener(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::function<void (std::__1::any const&, std::__1::any const&)>) (.cold.1)`<br>part of `0x100ac6728` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6728; range-inference:628` |
| `0x100b25474` | 48 | cold clone | file-local | `DialogControllerBase::addScopeForItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.1)`<br>part of `0x100ac6a7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6a7c; range-inference:628` |
| `0x100b254a4` | 40 | cold clone | file-local | `DialogControllerBase::addScopeForItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.2)`<br>part of `0x100ac6a7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6a7c; range-inference:628` |
| `0x100b254cc` | 48 | cold clone | file-local | `DialogControllerBase::addScopeForAllItems() (.cold.1)`<br>part of `0x100ac6d94` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6d94; range-inference:628` |
| `0x100b254fc` | 40 | cold clone | file-local | `DialogControllerBase::addScopeForAllItems() (.cold.2)`<br>part of `0x100ac6d94` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac6d94; range-inference:628` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287ad64` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`ReduceEnlargeDialogController::initialize`, `DialogControllerBase::addDialogControllerItem`) |  |
| `0x10287ad65` | 146 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN29ReduceEnlargeDialogController` |
| `0x10287adf7` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFNS_10shared_ptrI21IDialogItemCon` |
| `0x10287ae41` | 54 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ReduceEnlargeDialogController::initialize()::'lambda'()` | lies between data placed in this file |  | `ZN29ReduceEnlargeDialogController10initializeEvEUlvE_` |
| `0x10287ae77` | 79 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>` | most functions of `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>` are here |  | `NSt3__120__shared_ptr_emplaceI25ResizeEntryItemControllerNS_` |
| `0x10287aec6` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ResizeEntryItemController` | most functions of `ResizeEntryItemController` are here |  | `25ResizeEntryItemController` |
| `0x10287aee2` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DialogItemControllerBase` | most functions of `DialogItemControllerBase` are here |  | `24DialogItemControllerBase` |
| `0x10287aefd` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDialogItemController` | lies between data placed in this file |  | `21IDialogItemController` |
| `0x10287af15` | 83 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>` | most functions of `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>` are here |  | `NSt3__120__shared_ptr_emplaceI29ReduceEnlargeDialogControlle` |
| `0x10287af68` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DialogControllerWithDocumentBase` | most functions of `DialogControllerWithDocumentBase` are here |  | `32DialogControllerWithDocumentBase` |
| `0x10287af8b` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DialogControllerBase` | most functions of `DialogControllerBase` are here |  | `20DialogControllerBase` |
| `0x10287afa2` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDialogController` | lies between data placed in this file (other evidence, “most functions of `IDialogController` are here”, pointed to range 635) |  | `17IDialogController` |
| `0x10287afb6` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ReduceEnlargeDialogController` | most functions of `ReduceEnlargeDialogController` are here |  | `29ReduceEnlargeDialogController` |
| `0x102913b68` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>` | used by code in this file only | 3 functions (`ReduceEnlargeDialogController::initialize`, `std::__1::__function::__func<ReduceEnlargeDialogController::initialize`, …) | 1 group, 9 slots; see Classes |
| `0x102913bc0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>` | lies between data placed in this file |  | no base |
| `0x102913bd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>` (public) |
| `0x102913be8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ReduceEnlargeDialogController::initialize()::'lambda'()` | used by code in this file only | 2 functions (`std::__1::__function::__func<ReduceEnlargeDialogController::initialize`, `std::__1::__function::__func<ReduceEnlargeDialogController::initialize`) | no base |
| `0x102913bf8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>` | used by code in this file only | 3 functions (`ResizeEntryItemControllerFactory`, `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102913c30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>` | most functions of `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102913c48` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ResizeEntryItemController` | used by code in this file only | 1 function (`ResizeEntryItemControllerFactory`) | 1 group, 9 slots; see Classes |
| `0x102913ca0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDialogItemController` | lies between data placed in this file |  | no base |
| `0x102913cb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DialogItemControllerBase` | most functions of `DialogItemControllerBase` are here |  | single base: `IDialogItemController` (public) |
| `0x102913cc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ResizeEntryItemController` | most functions of `ResizeEntryItemController` are here |  | single base: `DialogItemControllerBase` (public) |
| `0x102913ce0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DialogItemControllerBase` | used by code in this file only | 2 functions (`ResizeEntryItemController::~ResizeEntryItemController`, `ResizeEntryItemController::~ResizeEntryItemController`) | 1 group, 9 slots; see Classes |
| `0x102913d38` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>` | used by code in this file only | 3 functions (`ReduceEnlargeDialogControllerFactory`, `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102913d70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>` | most functions of `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102913d88` | ≤ 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ReduceEnlargeDialogController` | used by code in this file only | 1 function (`ReduceEnlargeDialogController::ReduceEnlargeDialogController`) | 0 groups, 0 slots; see Classes |
| `0x102913e40` | ≤ 48 | `__DATA_CONST,__const` | global | hidden | `VTT for ReduceEnlargeDialogController` | used by code in this file only | 3 functions (`ReduceEnlargeDialogController::ReduceEnlargeDialogController`, `ReduceEnlargeDialogController::~ReduceEnlargeDialogController`, …) | 6 pointers: +0x0 address `0x102913de8` in __DATA_CONST,__const; +0x8 address `0x102913ed0` in __DATA_CONST,__const; +0x10 address `0x102913fd8` in __DATA_CONST,__const; … 3 more |
| `0x102913e70` | ≤ 184 | `__DATA_CONST,__const` | global | hidden | `construction vtable for DialogControllerWithDocumentBase-in-ReduceEnlargeDialogController` | lies between data placed in this file |  | 12 pointers: +0x58 typeinfo `typeinfo for DialogControllerWithDocumentBase`; +0x60 function `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()`; +0x68 function `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()`; … 9 more |
| `0x102913f28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDialogController` | lies between data placed in this file (other evidence, “most functions of `IDialogController` are here”, pointed to range 635) |  | no base |
| `0x102913f38` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DialogControllerBase` | most functions of `DialogControllerBase` are here |  | multiple or virtual bases (1): `IDialogController` (virtual public, offset -96) |
| `0x102913f60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DialogControllerWithDocumentBase` | most functions of `DialogControllerWithDocumentBase` are here |  | single base: `DialogControllerBase` (public) |
| `0x102913f78` | ≤ 184 | `__DATA_CONST,__const` | global | hidden | `construction vtable for DialogControllerBase-in-ReduceEnlargeDialogController` | lies between data placed in this file |  | 12 pointers: +0x58 typeinfo `typeinfo for DialogControllerBase`; +0x60 function `DialogControllerBase::~DialogControllerBase()`; +0x68 function `DialogControllerBase::~DialogControllerBase()`; … 9 more |
| `0x102914030` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ReduceEnlargeDialogController` | most functions of `ReduceEnlargeDialogController` are here |  | single base: `DialogControllerWithDocumentBase` (public) |
| `0x102914048` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IDialogController` | used by code in this file only | 1 function (`ReduceEnlargeDialogController::ReduceEnlargeDialogController`) | 1 group, 10 slots; see Classes |
| `0x1029140a8` | ≤ 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DialogControllerWithDocumentBase` | most functions of `DialogControllerWithDocumentBase` are here |  | 0 groups, 0 slots; see Classes |
| `0x102914160` | ≤ 32 | `__DATA_CONST,__const` | global | hidden | `VTT for DialogControllerWithDocumentBase` | used by code in this file only | 2 functions (`DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase`, `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase`) | 4 pointers: +0x0 address `0x102914108` in __DATA_CONST,__const; +0x8 address `0x1029141e0` in __DATA_CONST,__const; +0x10 address `0x1029141e0` in __DATA_CONST,__const; … 1 more |
| `0x102914180` | ≤ 184 | `__DATA_CONST,__const` | global | hidden | `construction vtable for DialogControllerBase-in-DialogControllerWithDocumentBase` | lies between data placed in this file |  | 12 pointers: +0x58 typeinfo `typeinfo for DialogControllerBase`; +0x60 function `DialogControllerBase::~DialogControllerBase()`; +0x68 function `DialogControllerBase::~DialogControllerBase()`; … 9 more |
| `0x102914238` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DialogControllerBadKeyException` | used by code in this file only | 1 function (`DialogControllerBase::requestAccessScope`) | single base: `std::exception` (external) (public) |
| `0x102914250` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DialogControllerBadKeyException` | used by code in this file only | 1 function (`DialogControllerBase::requestAccessScope`) | 1 group, 3 slots; see Classes |
| `0x102914278` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DialogControllerNoScopeAddedException` | used by code in this file only | 1 function (`DialogControllerBase::requestFullAccessScope`) | single base: `std::exception` (external) (public) |
| `0x102914290` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DialogControllerNoScopeAddedException` | used by code in this file only | 1 function (`DialogControllerBase::requestFullAccessScope`) | 1 group, 3 slots; see Classes |
| `0x1029142b8` | ≤ 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DialogControllerBase` | most functions of `DialogControllerBase` are here |  | 0 groups, 0 slots; see Classes |
| `0x102914370` | ≤ 16 | `__DATA_CONST,__const` | global | hidden | `VTT for DialogControllerBase` | used by code in this file only | 2 functions (`DialogControllerBase::~DialogControllerBase`, `DialogControllerBase::~DialogControllerBase`) | 2 pointers: +0x0 address `0x102914318` in __DATA_CONST,__const; +0x8 address `0x102914318` in __DATA_CONST,__const |
| `0x102914380` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::FinaleSetInitialRangeTest` | used by code in this file only | 1 function (`edlg::FinaleSetInitialRangeTest::FinaleSetInitialRangeTest`) | 1 group, 3 slots; see Classes |
| `0x10295b79c` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)::saveTransposeModeButton` | static in `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | 1 function (`edlg::KeySignatureDialog`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295b79e` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)::saveTransposeNotesPopupIndex` | static in `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | 1 function (`edlg::KeySignatureDialog`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295b7a0` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)::saveHoldToPitchesPopupIndex` | static in `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | 1 function (`edlg::KeySignatureDialog`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295b7a2` | ≤ 6 | `__DATA,__data` | function-local static | file-local | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)::saveDoKeyWrap` | static in `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | 1 function (`edlg::KeySignatureDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b9d718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc8068` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edlg::FinaleSetInitialRangeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_KEDIALOG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>`

Vtable `0x102913b68`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone() const` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IDialogItemController> ()>*) const` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::operator()()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target(std::type_info const&) const` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<ReduceEnlargeDialogController::initialize()::'lambda'(), std::__1::allocator<ReduceEnlargeDialogController::initialize()::'lambda'()>, std::__1::shared_ptr<IDialogItemController> ()>::target_type() const` | [628](628-KEDIALOG.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>`

Vtable `0x102913bf8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>::~__shared_ptr_emplace()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ResizeEntryItemController, std::__1::allocator<ResizeEntryItemController>>::~__shared_ptr_emplace()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ResizeEntryItemController`

Vtable `0x102913c48`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `DialogItemControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ResizeEntryItemController::~ResizeEntryItemController()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 1 | function `ResizeEntryItemController::~ResizeEntryItemController()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 2 | function `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 3 | function `DialogItemControllerBase::getValue()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 4 | function `DialogItemControllerBase::setValue(std::__1::any const&)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 5 | function `ResizeEntryItemController::validate(std::__1::any const&)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 6 | function `ResizeEntryItemController::valuesAreEqual(std::__1::any const&, std::__1::any const&)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 7 | function `ResizeEntryItemController::preValueChange(std::__1::any const&, std::__1::any const&)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `DialogItemControllerBase`

Vtable `0x102913ce0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `IDialogItemController` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 3 | function `DialogItemControllerBase::getValue()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 4 | function `DialogItemControllerBase::setValue(std::__1::any const&)` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>`

Vtable `0x102913d38`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>::~__shared_ptr_emplace()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<ReduceEnlargeDialogController, std::__1::allocator<ReduceEnlargeDialogController>>::~__shared_ptr_emplace()` | [628](628-KEDIALOG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ReduceEnlargeDialogController`

Vtable `0x102913d88`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `IDialogController`

Vtable `0x102914048`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |
| 0 (0) | 8 | external `___cxa_pure_virtual` |  |
| 0 (0) | 9 | external `___cxa_pure_virtual` |  |

</details>
### `DialogControllerWithDocumentBase`

Vtable `0x1029140a8`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `DialogControllerBadKeyException`

Vtable `0x102914250`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::exception` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `DialogControllerBadKeyException::what() const` | [628](628-KEDIALOG.CPP.md) |

</details>
### `DialogControllerNoScopeAddedException`

Vtable `0x102914290`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::exception` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `DialogControllerNoScopeAddedException::what() const` | [628](628-KEDIALOG.CPP.md) |

</details>
### `DialogControllerBase`

Vtable `0x1029142b8`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `edlg::FinaleSetInitialRangeTest`

Vtable `0x102914380`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edlg::FinaleSetInitialRangeTest::run(TestResult&)` | [628](628-KEDIALOG.CPP.md) |

</details>
