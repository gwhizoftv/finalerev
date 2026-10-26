# `ahLibFConv::INIFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 64 bytes (allocation) | `operator new(64)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 1 | read 1×1; write 1×4 | 3 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0034` | 4 | read 4×8 | 5 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100829368` | `ahLibFConv::INIFile::ParseINIFile()` | method | `unknown_return_t` **slot** | none | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829534` | `ahLibFConv::INIFile::INIFile(ahLibFConv::ahFile const&)` | constructor | none | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008295ac` | `ahLibFConv::INIFile::~INIFile()` | destructor | none | none | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008295f8` | `ahLibFConv::INIFile::Flush(ahLibFConv::EOL_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829848` | `ahLibFConv::INIFile::DeleteSection(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829970` | `ahLibFConv::INIFile::ReadSection(ahLibFConv::CharString const&, ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829a68` | `ahLibFConv::INIFile::ReadSections(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829b9c` | `ahLibFConv::INIFile::WriteString(ahLibFConv::CharString const&, ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [496](../../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:496` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.INIFile.h`.

<!-- header: global/A/ahLibFConv.INIFile.h -->
```cpp
// Draft header for `ahLibFConv::INIFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::INIFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t unknown_0x0019[15];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[4];
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    // Constructors and destructor.
    INIFile(ahLibFConv::ahFile const& a1);
    ~INIFile();
    // Methods.
    unknown_return_t DeleteSection(ahLibFConv::CharString const& a1);
    unknown_return_t Flush(ahLibFConv::EOL_TYPE a1);
    unknown_return_t ParseINIFile();
    unknown_return_t ReadSection(ahLibFConv::CharString const& a1, ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>& a2) const;
    unknown_return_t ReadSections(ahLibFConv::ahList<ahLibFConv::CharString*, 16>& a1) const;
    unknown_return_t WriteString(ahLibFConv::CharString const& a1, ahLibFConv::CharString const& a2, ahLibFConv::CharString const& a3);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::INIFile) == 64, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::INIFile, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::INIFile, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ahLibFConv::INIFile, field_0x0034) == 0x34, "");
#pragma clang diagnostic pop
```
