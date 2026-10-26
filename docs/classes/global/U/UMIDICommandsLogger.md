# `UMIDICommandsLogger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x1028d66c8`, 4 slots in its first group | decoded vtable |
| Base classes | `UMidiLogger` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `UMIDICommandsLogger::ProcessSavedMidiExprs()` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 3 | function `UMIDICommandsLogger::ProcessFullBankSelectData(FIN_PATCH const&)` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `UMIDICommandsLogger::~UMIDICommandsLogger()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100179c50` | `UMIDICommandsLogger::ProcessFullBankSelectData(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179c84` | `UMIDICommandsLogger::ProcessSavedMidiExprs()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179c98` | `UMIDICommandsLogger::EndLogging()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMIDICommandsLogger.h`.

<!-- header: global/U/UMIDICommandsLogger.h -->
```cpp
// Draft header for `UMIDICommandsLogger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UMidiLogger.h"

#pragma pack(push, 1)
class UMIDICommandsLogger : public UMidiLogger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UMIDICommandsLogger();  // slot 0
    virtual unknown_return_t ProcessSavedMidiExprs();  // slot 2
    virtual unknown_return_t ProcessFullBankSelectData(FIN_PATCH const& a1);  // slot 3
    // Methods.
    unknown_return_t EndLogging();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UMIDICommandsLogger, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(UMIDICommandsLogger, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
