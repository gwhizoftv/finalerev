# `emidi::MIDIQUEUE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, template instantiation 6, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 196 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 2 file ranges | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) (16), [46](../../source-files/046-ENIGMAMIDI.CPP.md) (1) |
| Declared in the header | 11 functions; 6 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0038` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x00c0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d1818` | `emidi::MIDIQUEUE::~MIDIQUEUE()` | destructor | none | none | [46](../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1002713f4` | `emidi::MIDIQUEUE::setPlaybackLatency(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027145c` | `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027145c` | `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002714a0` | `emidi::MIDIQUEUE::clearTempoChanges()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027150c` | `emidi::MIDIQUEUE::trimAllButLastZeroEnigmaTimeTempoChange()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002715c8` | `emidi::MIDIQUEUE::addMeasureMarkerFromPacket(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271688` | `emidi::MIDIQUEUE::addTempoChangeFromPacket(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271728` | `emidi::MIDIQUEUE::applyLatencyOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271748` | `emidi::MIDIQUEUE::getTempoChangeBeforeTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002717c8` | `emidi::MIDIQUEUE::getMeasureStatusBeforeTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271844` | `emidi::MIDIQUEUE::getLatencyCompensatedTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271914` | `emidi::MIDIQUEUE::getLatencyCompensatedPositionStatus(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027199c` | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&)` | template instantiation | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator` | `a1` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027199c` | `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&)` | template instantiation | `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator` | `a1` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271a88` | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&, std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator)` | template instantiation | `std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator` | `a1`, `a2` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271a88` | `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&, std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator)` | template instantiation | `std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator` | `a1`, `a2` **slots** (not declared: it is an instantiation of a member template) | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/emidi/MIDIQUEUE.h`.

<!-- header: emidi/MIDIQUEUE.h -->
```cpp
// Draft header for `emidi::MIDIQUEUE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace emidi {
#pragma pack(push, 1)
class MIDIQUEUE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[56];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[76];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int32_t field_0x00c0;  // +0xc0, 4 bytes, observed accesses
    // Constructors and destructor.
    ~MIDIQUEUE();
    // Methods.
    unknown_return_t addMeasureMarkerFromPacket(emidi::MIDIPACKET const& a1);
    unknown_return_t addTempoChangeFromPacket(emidi::MIDIPACKET const& a1);
    unknown_return_t applyLatencyOffset(int a1);
    unknown_return_t clearTempoChanges();
    unknown_return_t getLatencyCompensatedPositionStatus(int a1);
    unknown_return_t getLatencyCompensatedTime(int a1);
    unknown_return_t getMeasureStatusBeforeTime(int a1);
    unknown_return_t getTempoChangeBeforeTime(int a1);
    unknown_return_t setPlaybackLatency(double a1);
    unknown_return_t trimAllButLastZeroEnigmaTimeTempoChange();
    // std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&): not declared because it is an instantiation of a member template.
    // std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&, std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>::iterator): not declared because it is an instantiation of a member template.
    // std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::getLastMarkerBeforeCutoff<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&): not declared because it is an instantiation of a member template.
    // std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator emidi::MIDIQUEUE::previousMarkerIfPossible<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&, std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>::iterator): not declared because it is an instantiation of a member template.
    // void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&): not declared because it is an instantiation of a member template.
    // void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&): not declared because it is an instantiation of a member template.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(emidi::MIDIQUEUE, field_0x00c0) == 0xc0, "");
#pragma clang diagnostic pop
```
