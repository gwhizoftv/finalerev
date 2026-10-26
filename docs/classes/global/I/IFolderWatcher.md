# `IFolderWatcher`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 4, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 144 bytes | |
| Polymorphic | yes: vtable `0x1028e5a28`, 5 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 3 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [210](../../../source-files/210-CLEFROTS.CPP.md) (1), [409](../../../source-files/409-EFontManager.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0088` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `IFolderWatcher::Action()` | [210](../../../source-files/210-CLEFROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `IFolderWatcher::StopWatching()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1003879d4` | `IFolderWatcher::Action()` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1006e48b4` | `IFolderWatcher::~IFolderWatcher()` | destructor | none | none | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/IFolderWatcher.h`.

<!-- header: global/I/IFolderWatcher.h -->
```cpp
// Draft header for `IFolderWatcher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class IFolderWatcher {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[128];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~IFolderWatcher();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    virtual unknown_return_t StopWatching();  // slot 3
    virtual unknown_return_t Action();  // slot 4
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(IFolderWatcher, field_0x0088) == 0x88, "");
#pragma clang diagnostic pop
```
