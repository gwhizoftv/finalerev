# `UsageTracking::MacXPCEventPublisher`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d3880`, 10 slots in its first group | decoded vtable |
| Base classes | `UsageTracking::IEventPublisher` (public) | typeinfo |
| Functions | 13 in 1 file range | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UsageTracking::MacXPCEventPublisher::Initialize(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 1 | function `UsageTracking::MacXPCEventPublisher::PublishEvent(UsageTracking::Event const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 2 | function `UsageTracking::MacXPCEventPublisher::PublishEventValue(UsageTracking::Event const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 3 | function `UsageTracking::MacXPCEventPublisher::PublishEventStart(UsageTracking::Event const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 4 | function `UsageTracking::MacXPCEventPublisher::PublishEventStop(UsageTracking::Event const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 5 | function `UsageTracking::MacXPCEventPublisher::PublishEventCancel(UsageTracking::Event const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 6 | function `UsageTracking::MacXPCEventPublisher::PublishException(UsageTracking::UsageTrackingException const&)` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 7 | function `UsageTracking::MacXPCEventPublisher::Teardown()` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 8 | function `UsageTracking::MacXPCEventPublisher::~MacXPCEventPublisher()` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |
| 9 | function `UsageTracking::MacXPCEventPublisher::~MacXPCEventPublisher()` | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ad9c` | `UsageTracking::MacXPCEventPublisher::MacXPCEventPublisher()` | constructor | none | none | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013aec0` | `UsageTracking::MacXPCEventPublisher::~MacXPCEventPublisher()` | destructor | none | none | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013af20` | `UsageTracking::MacXPCEventPublisher::PublishEvent(UsageTracking::Event const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013af98` | `UsageTracking::MacXPCEventPublisher::SetupLoggerType(XPCEvent&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b00c` | `UsageTracking::MacXPCEventPublisher::SetupNameAndCategory(UsageTracking::Event const&, XPCEvent&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b104` | `UsageTracking::MacXPCEventPublisher::SetupEventType(XPCEvent&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b17c` | `UsageTracking::MacXPCEventPublisher::PublishEventValue(UsageTracking::Event const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b258` | `UsageTracking::MacXPCEventPublisher::PublishEventStart(UsageTracking::Event const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b2d0` | `UsageTracking::MacXPCEventPublisher::PublishEventStop(UsageTracking::Event const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b348` | `UsageTracking::MacXPCEventPublisher::PublishEventCancel(UsageTracking::Event const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b3c0` | `UsageTracking::MacXPCEventPublisher::PublishException(UsageTracking::UsageTrackingException const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b4f8` | `UsageTracking::MacXPCEventPublisher::Initialize(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |
| `0x10013b5fc` | `UsageTracking::MacXPCEventPublisher::Teardown()` | method | `unknown_return_t` **slot** | none | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:MacXPCEventPublisher.cpp; range-inference:73` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/UsageTracking/MacXPCEventPublisher.h`.

<!-- header: UsageTracking/MacXPCEventPublisher.h -->
```cpp
// Draft header for `UsageTracking::MacXPCEventPublisher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace UsageTracking {
#pragma pack(push, 1)
class MacXPCEventPublisher {
public:
    // Bases from typeinfo, not written here: UsageTracking::IEventPublisher (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual unknown_return_t Initialize(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);  // slot 0
    virtual unknown_return_t PublishEvent(UsageTracking::Event const& a1);  // slot 1
    virtual unknown_return_t PublishEventValue(UsageTracking::Event const& a1);  // slot 2
    virtual unknown_return_t PublishEventStart(UsageTracking::Event const& a1);  // slot 3
    virtual unknown_return_t PublishEventStop(UsageTracking::Event const& a1);  // slot 4
    virtual unknown_return_t PublishEventCancel(UsageTracking::Event const& a1);  // slot 5
    virtual unknown_return_t PublishException(UsageTracking::UsageTrackingException const& a1);  // slot 6
    virtual unknown_return_t Teardown();  // slot 7
    virtual ~MacXPCEventPublisher();  // slot 8
    // Constructors and destructor.
    MacXPCEventPublisher();
    // Methods.
    unknown_return_t SetupEventType(XPCEvent& a1, int a2);
    unknown_return_t SetupLoggerType(XPCEvent& a1);
    unknown_return_t SetupNameAndCategory(UsageTracking::Event const& a1, XPCEvent& a2);
};
#pragma pack(pop)
}
```
