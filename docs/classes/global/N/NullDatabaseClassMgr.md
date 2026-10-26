# `NullDatabaseClassMgr`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f34b8`, 5 slots in its first group | decoded vtable |
| Base classes | `DatabaseClassMgr` (public) | typeinfo |
| Functions | 3 in 3 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [82](../../../source-files/082-PartFormatting.cpp.md) (1), [287](../../../source-files/287-FRETEDITDLG.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 3 | function `DatabaseClassMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | [336](../../../source-files/336-DatabaseClassMgr.cpp.md) |
| 4 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NullDatabaseClassMgr::~NullDatabaseClassMgr()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `NullDatabaseClassMgr::HasText()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1004df348` | `NullDatabaseClassMgr::CreateLibPacket()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NullDatabaseClassMgr.h`.

<!-- header: global/N/NullDatabaseClassMgr.h -->
```cpp
// Draft header for `NullDatabaseClassMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/D/DatabaseClassMgr.h"

#pragma pack(push, 1)
class NullDatabaseClassMgr : public DatabaseClassMgr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~NullDatabaseClassMgr();  // slot 0
    virtual unknown_return_t HasText();  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `DatabaseClassMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)`
    virtual unknown_return_t CreateLibPacket();  // slot 4
};
#pragma pack(pop)
```
