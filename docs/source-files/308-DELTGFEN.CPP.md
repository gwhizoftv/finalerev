# DELTGFEN.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 308 of 635 · previous: [PAIRIMT.CPP](307-PAIRIMT.CPP.md) · next: [BeamAlt.cpp](309-BeamAlt.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100558c88` |
| End (exclusive) | `0x10055ccf8` |
| Bytes | 16,496 |
| Functions | 94 (94 names) |
| Static initializer | `__GLOBAL__sub_I_DELTGFEN.CPP` at `0x10055cc90`, 104 bytes |
| Types | static initializer 1, constructor 9, destructor 7, method 45, operator 1, namespace function 17, qualified function 1, C++ function 2, template instantiation 1, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 94 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 90, file-local 4 |
| Main owners | `egraf::EOBJDATA` 15, `Efix32BoundRect` 14, `egraf` 11, `DrawOperationNotifier` 7, `UpdateRectList` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 94, return types for 20; see [record layouts](record-layouts.md) |
| Data placed here | 15 objects: file-local static 1, function-local static 4, global 1, qualified variable 2, typeinfo 2, typeinfo name 2, vtable 3 |
| Data bytes | 197 exact, plus at most 64 more |
| Exception tables | 9 (340 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100558c88` | 20 | constructor | hidden | `DrawOperationNotifier::DrawOperationNotifier()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558c9c` | 48 | destructor | hidden | `DrawOperationNotifier::~DrawOperationNotifier()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558ccc` | 48 | destructor | hidden | `DrawOperationNotifier::~DrawOperationNotifier()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558cfc` | 76 | method | hidden | `DrawOperationNotifier::addItem(egraf::DLDATA const&)` | — | 1. `egraf::DLDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558d48` | 92 | method | hidden | `DrawOperationNotifier::replaceItem(egraf::DLDATA const&, EOBJID)` | — | 1. `egraf::DLDATA const&`<br>2. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558da4` | 104 | method | hidden | `DrawOperationNotifier::setListener(std::__1::shared_ptr<IDrawOperationListener>)` | — | 1. `std::__1::shared_ptr<IDrawOperationListener>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558e0c` | 36 | method | hidden | `DrawOperationNotifier::clearListener()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558e30` | 312 | namespace function | hidden | `escrb::harmas(LTGRAF&, short, short, int, int, EKeySig const&)` | — | 1. `LTGRAF&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558f68` | 252 | qualified function | hidden | `KeyLevelArray::hvfind(LTGRAF const&, short, TNOTE&, EKeySig const&)` | — | 1. `LTGRAF const&`<br>2. `short`<br>3. `TNOTE&`<br>4. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559064` | 56 | constructor | hidden | `egraf::EOBJDATA::EOBJDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055909c` | 8 | destructor | hidden | `egraf::EOBJDATA::~EOBJDATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005590a4` | 64 | method | hidden | `egraf::EOBJDATA::StartEnigmaObject(egraf::EOBJTYPE)` | — | 1. `egraf::EOBJTYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005590e4` | 420 | method | hidden | `egraf::EOBJDATA::EndEnigmaObject(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559288` | 136 | method | hidden | `egraf::EOBJDATA::DScaleBoundRectTo100WithInitChecks(eDoubleBoundRect&, double, double) const` | — | 1. `eDoubleBoundRect&`<br>2. `double`<br>3. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559310` | 628 | namespace function | file-local | `egraf::ShowBoundRectsDebug(eDoubleBoundRect const&, bool, bool)` | — | 1. `eDoubleBoundRect const&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559584` | 176 | method | hidden | `egraf::EOBJDATA::doUpdateMainBoundRectEDOUBLE(eDoubleBoundRect const&, double, double)` | — | 1. `eDoubleBoundRect const&`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559634` | 200 | method | hidden | `egraf::EOBJDATA::doUpdateVisBoundRectEDOUBLE(eDoubleBoundRect const&, double, double)` | — | 1. `eDoubleBoundRect const&`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005596fc` | 552 | method | hidden | `egraf::EOBJDATA::doGetBoundRect(eDoubleBoundRect const&, eDoubleBoundRect const*) const` | — | 1. `eDoubleBoundRect const&`<br>2. `eDoubleBoundRect const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559924` | 120 | method | hidden | `egraf::EOBJDATA::doGetDoubleBoundRect(eDoubleBoundRect const&, eDoubleBoundRect const*) const` | — | 1. `eDoubleBoundRect const&`<br>2. `eDoubleBoundRect const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055999c` | 28 | method | hidden | `egraf::EOBJDATA::GetBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005599b8` | 28 | method | hidden | `egraf::EOBJDATA::GetDoubleBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005599d4` | 136 | method | hidden | `egraf::EOBJDATA::GetVisBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559a5c` | 148 | method | hidden | `egraf::EOBJDATA::GetERECT() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559af0` | 16 | method | hidden | `egraf::EOBJDATA::GetEDRECT() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b00` | 8 | namespace function | hidden | `egraf::UpdateEnigmaObjectBezier(FBezier const&)` | — | 1. `FBezier const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b08` | 68 | namespace function | hidden | `egraf::UpdateEnigmaObjectBezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b4c` | 192 | namespace function | hidden | `egraf::UpdateEnigmaObjectEfix32(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559c0c` | 152 | namespace function | hidden | `egraf::UpdateEnigmaObjectEvpuDouble(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559ca4` | 152 | namespace function | hidden | `egraf::UpdateEnigmaObjectVisBoundsEvpuDouble(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559d3c` | 168 | namespace function | hidden | `egraf::UpdateEnigmaObject(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559de4` | 280 | namespace function | hidden | `egraf::UpdateEnigmaObjectNative(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559efc` | 344 | method | hidden | `egraf::EOBJDATA::doUpdateBoundRect(eDoubleBoundRect const&, double, double, eDoubleBoundRect&, double&, double&)` | — | 1. `eDoubleBoundRect const&`<br>2. `double`<br>3. `double`<br>4. `eDoubleBoundRect&`<br>5. `double&`<br>6. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a054` | 20 | namespace function | hidden | `egraf::SuspendEnigmaObject()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a068` | 20 | namespace function | hidden | `egraf::ResumeEnigmaObject()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a07c` | 40 | namespace function | hidden | `egraf::IsEnigmaObjectUpdateable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a0a4` | 76 | constructor | hidden | `Efix32BoundRect::Efix32BoundRect(EDRECT const&)` | none (constructor) | 1. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a0f0` | 4 | constructor | hidden | `Efix32BoundRect::Efix32BoundRect(EDRECT const&)` | none (constructor) | 1. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a0f4` | 224 | method | hidden | `Efix32BoundRect::FScaleRect(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a1d4` | 308 | method | hidden | `Efix32BoundRect::FScaleRect(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a308` | 84 | method | hidden | `Efix32BoundRect::Union(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a35c` | 116 | method | hidden | `Efix32BoundRect::Contains(Efix32BoundRect const&) const` | — | 1. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a3d0` | 32 | C++ function | hidden | `operator==(Efix32BoundRect const&, Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a3f0` | 132 | constructor | hidden | `StHiliteGraphicsState::StHiliteGraphicsState(HILITE_TYPE)` | none (constructor) | 1. `HILITE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a474` | 4 | constructor | hidden | `StHiliteGraphicsState::StHiliteGraphicsState(HILITE_TYPE)` | none (constructor) | 1. `HILITE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a478` | 60 | destructor | hidden | `StHiliteGraphicsState::~StHiliteGraphicsState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a4b4` | 4 | destructor | hidden | `StHiliteGraphicsState::~StHiliteGraphicsState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a4b8` | 116 | method | hidden | `Efix32BoundRect::Hilite(HILITE_TYPE, ECOLOR const*, UpdateRectList*) const` | — | 1. `HILITE_TYPE`<br>2. `ECOLOR const*`<br>3. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a52c` | 872 | method | hidden | `Efix32BoundRect::Hilite(HILITE_TYPE, StHiliteGraphicsState&, ECOLOR const*, UpdateRectList*) const` | — | 1. `HILITE_TYPE`<br>2. `StHiliteGraphicsState&`<br>3. `ECOLOR const*`<br>4. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a894` | 148 | method | hidden | `Efix32BoundRect::Efix32ToDeviceRect(EHRECT&) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a928` | 4 | method | hidden | `UpdateRectList::AddRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a92c` | 148 | method | hidden | `Efix32BoundRect::Efix32ToDeviceRect(D32RECT&) const` | — | 1. `D32RECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a9c0` | 108 | method | hidden | `Efix32BoundRect::Efix32ToHardRect(D32RECT&) const` | — | 1. `D32RECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aa2c` | 108 | method | hidden | `Efix32BoundRect::HardToEfix32Rect(D32RECT const&)` | — | 1. `D32RECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aa98` | 148 | method | hidden | `Efix32BoundRect::DeviceToEfix32Rect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055ab2c` | 44 | method | hidden | `Efix32BoundRect::RectsIntersectHorizontally(Efix32BoundRect const&, Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055ab58` | 76 | C++ function | hidden | `operator!=(Efix32BoundRect const&, Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aba4` | 260 | constructor | hidden | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS(ENTRYBOUNDRECTS const&)` | none (constructor) | 1. `ENTRYBOUNDRECTS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aca8` | 4 | constructor | hidden | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS(ENTRYBOUNDRECTS const&)` | none (constructor) | 1. `ENTRYBOUNDRECTS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055acac` | 332 | method | hidden | `ENTRYBOUNDRECTS::FScaleRects(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055adf8` | 172 | operator | hidden | `ENTRYBOUNDRECTS::operator=(ENTRYBOUNDRECTS const&)` | — | 1. `ENTRYBOUNDRECTS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aea4` | 164 | method | hidden | `eDoubleBoundRect::DScaleRect(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055af48` | 240 | method | hidden | `eDoubleBoundRect::DScaleRect(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b038` | 188 | method | hidden | `eDoubleBoundRect::EDoubleToHardRect(D32RECT&) const` | — | 1. `D32RECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b0f4` | 124 | method | hidden | `eDoubleBoundRect::HardToEDoubleRect(D32RECT const&)` | — | 1. `D32RECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b170` | 520 | method | hidden | `UpdateRectList::AddRect(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b378` | 48 | method | hidden | `UpdateRectList::GetRect(int, EHRECT&) const` | — | 1. `int`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b3a8` | 520 | method | hidden | `UpdateRectList::MergeRect(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b5b0` | 244 | method | hidden | `UpdateRectList::MergeRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b6a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055b6ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055b718` | 64 | destructor | hidden | `FinVector<LYRICBOUNDRECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b758` | 64 | destructor | hidden | `FinVector<LYRICBOUNDRECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b798` | 12 | template instantiation | hidden | `FinVector<LYRICBOUNDRECT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b7a4` | 164 | library | hidden | `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::vector(std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>> const&)` | — | 1. `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055b848` | 60 | library | hidden | `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055b884` | 424 | library | hidden | `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055ba2c` | 116 | library | hidden | `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::__swap_out_circular_buffer(std::__1::__split_buffer<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>&>&)` | — | 1. `std::__1::__split_buffer<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055baa0` | 120 | library | hidden | `std::__1::__split_buffer<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LYRICBOUNDRECT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<LYRICBOUNDRECT>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055bb18` | 392 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<LYRICBOUNDRECT*>::value && is_constructible<LYRICBOUNDRECT, std::__1::iterator_traits<LYRICBOUNDRECT*>::reference>::value, void>::type std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::assign<LYRICBOUNDRECT*>(LYRICBOUNDRECT*, LYRICBOUNDRECT*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<LYRICBOUNDRECT*>::value && is_constructible<LYRICBOUNDRECT, std::__1::iterator_traits<LYRICBOUNDRECT*>::reference>::value, void>::type` | 1. `LYRICBOUNDRECT*`<br>2. `LYRICBOUNDRECT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055bca0` | 640 | method | hidden | `LTGRAF::remasktgf(LTGRAF const&, std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*)` | — | 1. `LTGRAF const&`<br>2. `std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055bf20` | 800 | method | hidden | `FinaleResetEntryFlagsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c240` | 132 | namespace function | hidden | `eedit::DeleteFrameFull(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c2c4` | 256 | namespace function | hidden | `eedit::DeleteFrameEntries(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c3c4` | 384 | namespace function | hidden | `eedit::DeleteEntryDetailsAll(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c544` | 536 | namespace function | hidden | `eedit::DeleteEntryDetails(int, unsigned int, unsigned short)` | — | 1. `int`<br>2. `unsigned int`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c75c` | 8 | method | hidden | `NoteAlterMgr::DeleteEntryDetails(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c764` | 8 | method | hidden | `PercussionNoteCodeMgr::DeleteEntryDetails(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c76c` | 732 | namespace function | hidden | `eedit::DeleteNoteDetails(int, short, unsigned int, unsigned short, unsigned int&, unsigned short&)` | — | 1. `int`<br>2. `short`<br>3. `unsigned int`<br>4. `unsigned short`<br>5. `unsigned int&`<br>6. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055ca48` | 92 | method | hidden | `NoteAlterMgr::DeleteNoteDetails(int, short, unsigned int&, unsigned short&)` | — | 1. `int`<br>2. `short`<br>3. `unsigned int&`<br>4. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055caa4` | 84 | method | hidden | `PercussionNoteCodeMgr::DeleteNoteDetails(int, short, unsigned int&, unsigned short&)` | — | 1. `int`<br>2. `short`<br>3. `unsigned int&`<br>4. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055caf8` | 108 | constructor | hidden | `FinaleResetEntryFlagsTest::FinaleResetEntryFlagsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055cb64` | 172 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__tree_node<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__map_value_compare<EntnumNoteIDPair, std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::less<EntnumNoteIDPair>, true>, std::__1::allocator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>>>::__emplace_unique_key_args<EntnumNoteIDPair, std::__1::pair<EntnumNoteIDPair, EntnumNoteIDPair>>(EntnumNoteIDPair const&, std::__1::pair<EntnumNoteIDPair, EntnumNoteIDPair>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__tree_node<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, void*>*, long>, bool>` | 1. `EntnumNoteIDPair const&`<br>2. `std::__1::pair<EntnumNoteIDPair, EntnumNoteIDPair>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055cc10` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__map_value_compare<EntnumNoteIDPair, std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::less<EntnumNoteIDPair>, true>, std::__1::allocator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>>>::__find_equal<EntnumNoteIDPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, EntnumNoteIDPair const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `EntnumNoteIDPair const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055cc90` | 104 | static initializer | file-local | `__GLOBAL__sub_I_DELTGFEN.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:308` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028691df` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DrawOperationNotifier` | most functions of `DrawOperationNotifier` are here |  | `21DrawOperationNotifier` |
| `0x1028691f7` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<LYRICBOUNDRECT>` | most functions of `FinVector<LYRICBOUNDRECT>` are here |  | `9FinVectorI14LYRICBOUNDRECTE` |
| `0x1028efc30` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DrawOperationNotifier` | used by code in this file only | 3 functions (`DrawOperationNotifier::DrawOperationNotifier`, `DrawOperationNotifier::~DrawOperationNotifier`, …) | 1 group, 2 slots; see Classes |
| `0x1028efc50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DrawOperationNotifier` | most functions of `DrawOperationNotifier` are here |  | no base |
| `0x1028efc60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<LYRICBOUNDRECT>` | virtual functions of `FinVector<LYRICBOUNDRECT>` are in this file | 10 functions (`LAColAvoidVoice`, `LookForEntryCollisions`, …) | 1 group, 3 slots; see Classes |
| `0x1028efc88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<LYRICBOUNDRECT>` | most functions of `FinVector<LYRICBOUNDRECT>` are here |  | no base |
| `0x1028efc98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleResetEntryFlagsTest` | used by code in this file only | 1 function (`FinaleResetEntryFlagsTest::FinaleResetEntryFlagsTest`) | 1 group, 3 slots; see Classes |
| `0x102b77190` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `egraf::_CurObj` | used only by code in this file | 12 functions (`egraf::EOBJDATA::StartEnigmaObject`, `egraf::EOBJDATA::EndEnigmaObject`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b77198` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `egraf::_SuspendObject` | used only by code in this file | 10 functions (`egraf::EOBJDATA::EndEnigmaObject`, `egraf::ShowBoundRectsDebug`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b771a0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `egraf::GetBoundRectTypesToShow()::doBoundRect` | used only by code in this file | 1 function (`egraf::EOBJDATA::EndEnigmaObject`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b771a1` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `egraf::GetBoundRectTypesToShow()::doVisBoundRect` | used only by code in this file | 1 function (`egraf::EOBJDATA::EndEnigmaObject`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b771a2` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `egraf::GetBoundRectTypesToShow()::capsLockState` | used only by code in this file | 1 function (`egraf::EOBJDATA::EndEnigmaObject`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b771a4` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `egraf::GetBoundRectTypesToShow()::mode` | used only by code in this file | 1 function (`egraf::EOBJDATA::EndEnigmaObject`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b771a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DELTGFEN.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc1df8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleResetEntryFlagsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DELTGFEN.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `DrawOperationNotifier`

Vtable `0x1028efc30`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DrawOperationNotifier::~DrawOperationNotifier()` | [308](308-DELTGFEN.CPP.md) |
| 0 (0) | 1 | function `DrawOperationNotifier::~DrawOperationNotifier()` | [308](308-DELTGFEN.CPP.md) |

</details>
### `FinVector<LYRICBOUNDRECT>`

Vtable `0x1028efc60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LYRICBOUNDRECT>::~FinVector()` | [308](308-DELTGFEN.CPP.md) |
| 0 (0) | 1 | function `FinVector<LYRICBOUNDRECT>::~FinVector()` | [308](308-DELTGFEN.CPP.md) |
| 0 (0) | 2 | function `FinVector<LYRICBOUNDRECT>::SetSize(int)` | [308](308-DELTGFEN.CPP.md) |

</details>
### `FinaleResetEntryFlagsTest`

Vtable `0x1028efc98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleResetEntryFlagsTest::run(TestResult&)` | [308](308-DELTGFEN.CPP.md) |

</details>
