# `DialogControllerBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029142b8`, 0 slots in its first group | decoded vtable |
| Base classes | `IDialogController` (virtual public, offset -96) | typeinfo |
| Functions | 13 in 4 file ranges | [628](../../../source-files/628-KEDIALOG.CPP.md) (9), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [82](../../../source-files/082-PartFormatting.cpp.md) (1), [287](../../../source-files/287-FRETEDITDLG.CPP.md) (1) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `DialogControllerBase::cancelEdit()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `DialogControllerBase::revert()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `DialogControllerBase::endEdit()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1004df348` | `DialogControllerBase::beginEdit()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x100ac6580` | `DialogControllerBase::getValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac665c` | `DialogControllerBase::setValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::any const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac66ac` | `DialogControllerBase::requestAccessScope(std::__1::list<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6728` | `DialogControllerBase::addValueChangeListener(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6814` | `DialogControllerBase::requestFullAccessScope()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6858` | `DialogControllerBase::~DialogControllerBase()` | destructor | none | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6a7c` | `DialogControllerBase::addScopeForItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6b9c` | `DialogControllerBase::addDialogControllerItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::shared_ptr<IDialogItemController>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6d94` | `DialogControllerBase::addScopeForAllItems()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DialogControllerBase.h`.

<!-- header: global/D/DialogControllerBase.h -->
```cpp
// Draft header for `DialogControllerBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DialogControllerBase {
public:
    // Bases from typeinfo, not written here: IDialogController (virtual public, offset -96).
    // Fields are not written: the base classes' sizes are not known.
    virtual ~DialogControllerBase();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t addDialogControllerItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::shared_ptr<IDialogItemController> a2);
    unknown_return_t addScopeForAllItems();
    unknown_return_t addScopeForItem(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t addValueChangeListener(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::function<void (std::__1::any const&, std::__1::any const&a2)>);
    unknown_return_t beginEdit();
    unknown_return_t cancelEdit();
    unknown_return_t endEdit();
    unknown_return_t getValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t requestAccessScope(std::__1::list<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>> const& a1);
    unknown_return_t requestFullAccessScope();
    unknown_return_t revert();
    unknown_return_t setValue(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::any const& a2);
};
#pragma pack(pop)
```
