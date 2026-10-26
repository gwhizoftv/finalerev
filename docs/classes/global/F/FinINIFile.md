# `FinINIFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 168 bytes | |
| Polymorphic | yes: vtable `0x1028fda70`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 20 in 1 file range | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 1 | read 1×1; write 1×5 | 4 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0098` | 8 | read 8×5; read 16×5 | 8 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinINIFile::~FinINIFile()` | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) |
| 1 | function `FinINIFile::~FinINIFile()` | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) |
| 2 | function `FinINIFile::WriteFileToDisk()` | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100754ec0` | `FinINIFile::FinINIFile(ENIGMAFILE const&)` | constructor | none | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754f40` | `FinINIFile::ParseINIFile()` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755358` | `FinINIFile::~FinINIFile()` | destructor | none | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007553d8` | `FinINIFile::GetEFile() const` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007553e0` | `FinINIFile::IsSectionInList(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755450` | `FinINIFile::FindIteratorByKey(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007555cc` | `FinINIFile::WriteFileToDisk()` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075584c` | `FinINIFile::DeleteSection(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755c98` | `FinINIFile::FindIteratorByKey(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755d64` | `FinINIFile::DeleteKey(FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755e30` | `FinINIFile::ReadSections(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100755fec` | `FinINIFile::ReadSection(FinUString const&, std::__1::deque<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100756048` | `FinINIFile::ReadSectionValues(FinUString const&, std::__1::vector<FinUString, std::__1::allocator<FinUString>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075621c` | `FinINIFile::ReadBool(FinUString const&, FinUString const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100756238` | `FinINIFile::ReadInteger(FinUString const&, FinUString const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007562dc` | `FinINIFile::ReadString(FinUString const&, FinUString const&, FinUString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100756428` | `FinINIFile::IsSectionInList(FinUString const&, std::__1::pair<FinUString, FinINISection>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100756500` | `FinINIFile::ReadString(FinString const&, FinString const&, FinString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007565e8` | `FinINIFile::WriteString(FinUString const&, FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100756874` | `FinINIFile::WriteInteger(FinUString const&, FinUString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinINIFile.h`.

<!-- header: global/F/FinINIFile.h -->
```cpp
// Draft header for `FinINIFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinINIFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[104];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[39];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinINIFile();  // slot 0
    virtual unknown_return_t WriteFileToDisk();  // slot 2
    // Constructors and destructor.
    FinINIFile(ENIGMAFILE const& a1);
    // Methods.
    unknown_return_t DeleteKey(FinUString const& a1, FinUString const& a2);
    unknown_return_t DeleteSection(FinUString const& a1);
    unknown_return_t FindIteratorByKey(FinUString const& a1);
    unknown_return_t FindIteratorByKey(FinUString const& a1) const;
    unknown_return_t GetEFile() const;
    unknown_return_t IsSectionInList(FinUString const& a1) const;
    unknown_return_t IsSectionInList(FinUString const& a1, std::__1::pair<FinUString, FinINISection>& a2) const;
    unknown_return_t ParseINIFile();
    unknown_return_t ReadBool(FinUString const& a1, FinUString const& a2, bool a3) const;
    unknown_return_t ReadInteger(FinUString const& a1, FinUString const& a2, int a3) const;
    unknown_return_t ReadSection(FinUString const& a1, std::__1::deque<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>& a2) const;
    unknown_return_t ReadSectionValues(FinUString const& a1, std::__1::vector<FinUString, std::__1::allocator<FinUString>>& a2) const;
    unknown_return_t ReadSections(std::__1::vector<FinUString, std::__1::allocator<FinUString>>& a1) const;
    unknown_return_t ReadString(FinString const& a1, FinString const& a2, FinString const& a3) const;
    unknown_return_t ReadString(FinUString const& a1, FinUString const& a2, FinUString const& a3) const;
    unknown_return_t WriteInteger(FinUString const& a1, FinUString const& a2, int a3);
    unknown_return_t WriteString(FinUString const& a1, FinUString const& a2, FinUString const& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinINIFile, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FinINIFile, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FinINIFile, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
