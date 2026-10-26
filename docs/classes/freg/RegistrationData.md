# `freg::RegistrationData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 152 bytes | |
| Polymorphic | yes: vtable `0x1028ee490`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 18 in 1 file range | [295](../../source-files/295-REGDATA.cpp.md) (18) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×4; write 8×1; write 16×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0040` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; read 16×2; write 8×1; write 16×3 | 6 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×3; write 8×6 | 5 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 1 | read 1×4; write 1×4; write 2×1 | 6 | `uint8_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0091` | 1 | write 1×6 | 5 | `uint8_t` **slot** | `field_0x0091` **slot** | observed accesses |
| `0x0094` | 4 | read 4×1; write 4×3 | 3 | `int32_t` **slot** | `field_0x0094` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `freg::RegistrationData::~RegistrationData()` | [295](../../source-files/295-REGDATA.cpp.md) |
| 1 | function `freg::RegistrationData::~RegistrationData()` | [295](../../source-files/295-REGDATA.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f9388` | `freg::RegistrationData::IsInGracePeriod(int*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f94c0` | `freg::RegistrationData::IsRegistered(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f971c` | `freg::RegistrationData::RegistrationData()` | constructor | none | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9884` | `freg::RegistrationData::Release() const` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa0d4` | `freg::RegistrationData::UsingSiteLicense()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa118` | `freg::RegistrationData::IsRegisteredToIndividual()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa38c` | `freg::RegistrationData::GetSerialNumberSuffix(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa470` | `freg::RegistrationData::MachineIDToFinString(std::__1::shared_ptr<MachineID>, FinString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa9a4` | `freg::RegistrationData::IsValid() const` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa9b4` | `freg::RegistrationData::GetMachineIDForRegistration()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004faaf4` | `freg::RegistrationData::SetSerialNumber(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fab20` | `freg::RegistrationData::SetAuthorizationCode(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fab4c` | `freg::RegistrationData::CreateData(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004facd0` | `freg::RegistrationData::LoadStoredData()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fb698` | `freg::RegistrationData::SaveStoredData()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbc50` | `freg::RegistrationData::GetReliableMACAddress() const` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbe54` | `freg::RegistrationData::Unregister()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc6f0` | `freg::RegistrationData::~RegistrationData()` | destructor | none | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/freg/RegistrationData.h`.

<!-- header: freg/RegistrationData.h -->
```cpp
// Draft header for `freg::RegistrationData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace freg {
#pragma pack(push, 1)
class RegistrationData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[12];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    uint8_t unknown_0x0074[4];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t field_0x0090;  // +0x90, 1 bytes, observed accesses
    uint8_t field_0x0091;  // +0x91, 1 bytes, observed accesses
    uint8_t unknown_0x0092[2];
    int32_t field_0x0094;  // +0x94, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~RegistrationData();  // slot 0
    // Constructors and destructor.
    RegistrationData();
    // Methods.
    unknown_return_t CreateData(bool a1);
    unknown_return_t GetMachineIDForRegistration();
    unknown_return_t GetReliableMACAddress() const;
    unknown_return_t GetSerialNumberSuffix(FinString const& a1);
    unknown_return_t IsInGracePeriod(int* a1);
    unknown_return_t IsRegistered(bool a1);
    unknown_return_t IsRegisteredToIndividual();
    unknown_return_t IsValid() const;
    unknown_return_t LoadStoredData();
    unknown_return_t MachineIDToFinString(std::__1::shared_ptr<MachineID> a1, FinString& a2) const;
    unknown_return_t Release() const;
    unknown_return_t SaveStoredData();
    unknown_return_t SetAuthorizationCode(FinString const& a1);
    unknown_return_t SetSerialNumber(FinString const& a1);
    unknown_return_t Unregister();
    unknown_return_t UsingSiteLicense();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0091) == 0x91, "");
static_assert(__builtin_offsetof(freg::RegistrationData, field_0x0094) == 0x94, "");
#pragma clang diagnostic pop
```
