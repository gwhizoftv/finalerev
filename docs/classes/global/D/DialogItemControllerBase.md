# `DialogItemControllerBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 4, method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102913ce0`, 9 slots in its first group | decoded vtable |
| Base classes | `IDialogItemController` (public) | typeinfo |
| Functions | 7 in 3 file ranges | [628](../../../source-files/628-KEDIALOG.CPP.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 3 | function `DialogItemControllerBase::getValue()` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 4 | function `DialogItemControllerBase::setValue(std::__1::any const&)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `DialogItemControllerBase::postValueChange(std::__1::any const&, std::__1::any const&)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `DialogItemControllerBase::preValueChange(std::__1::any const&, std::__1::any const&)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100ac56f8` | `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac573c` | `DialogItemControllerBase::getValue()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5764` | `DialogItemControllerBase::setValue(std::__1::any const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5c54` | `DialogItemControllerBase::notifyValueChangeListeners(std::__1::any&, std::__1::any&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100b098c4` | `DialogItemControllerBase::~DialogItemControllerBase()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DialogItemControllerBase.h`.

<!-- header: global/D/DialogItemControllerBase.h -->
```cpp
// Draft header for `DialogItemControllerBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DialogItemControllerBase {
public:
    // Bases from typeinfo, not written here: IDialogItemController (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DialogItemControllerBase();  // slot 0
    virtual unknown_return_t addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&a1)>);  // slot 2
    virtual unknown_return_t getValue();  // slot 3
    virtual unknown_return_t setValue(std::__1::any const& a1);  // slot 4
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t postValueChange(std::__1::any const& a1, std::__1::any const& a2);  // slot 7
    virtual unknown_return_t preValueChange(std::__1::any const& a1, std::__1::any const& a2);  // slot 8
    // Methods.
    unknown_return_t notifyValueChangeListeners(std::__1::any& a1, std::__1::any& a2);
};
#pragma pack(pop)
```
