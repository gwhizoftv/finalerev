# `MarkupFileReader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 30, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 1,800 bytes (allocation) | `operator new(1800)` before its constructor |
| Polymorphic | yes: vtable `0x1029084c8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 32 in 1 file range | [553](../../../source-files/553-MarkupFileRead.cpp.md) (32) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x03c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x03c8` **slot** | observed accesses |
| `0x03d0` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x03d0` **slot** | observed accesses |
| `0x03d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x03d8` **slot** | observed accesses |
| `0x03e0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x03e0` **slot** | observed accesses |
| `0x03e8` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x03e8` **slot** | observed accesses |
| `0x03f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x03f0` **slot** | observed accesses |
| `0x03f8` | 8 | read 8×26; write 8×3 | 9 | `int64_t` **slot** | `field_0x03f8` **slot** | observed accesses |
| `0x0400` | 4 | read 4×6; write 4×7 | 6 | `int32_t` **slot** | `field_0x0400` **slot** | observed accesses |
| `0x0408` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0408` **slot** | observed accesses |
| `0x0418` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0418` **slot** | observed accesses |
| `0x0430` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0430` **slot** | observed accesses |
| `0x0440` | 1 | read 1×3; write 1×4 | 7 | `uint8_t` **slot** | `field_0x0440` **slot** | observed accesses |
| `0x0448` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0448` **slot** | observed accesses |
| `0x0450` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0450` **slot** | observed accesses |
| `0x0470` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0470` **slot** | observed accesses |
| `0x0700` | 4 | read 2×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0700` **slot** | observed accesses |
| `0x0704` | 2 | write 1×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0704` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupFileReader::~MarkupFileReader()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |
| 1 | function `MarkupFileReader::~MarkupFileReader()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009175ac` | `MarkupFileReader::ReadCompressedFile(FinUString const&, ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009176c0` | `MarkupFileReader::ReadMarkupFromZipArchive(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917b24` | `MarkupFileReader::ReadUncompressedFile(FinUString const&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917bcc` | `MarkupFileReader::StartProgressBar(ENIGMAFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917c9c` | `MarkupFileReader::ReadMarkup(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917db4` | `MarkupFileReader::DeleteInstance()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917de8` | `MarkupFileReader::InitializeMarkupImport()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917e18` | `MarkupFileReader::ProcessNodes()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917ef4` | `MarkupFileReader::UnzipMarkup(ENIGMAFILE&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918104` | `MarkupFileReader::DecryptMarkup(ENIGMAFILE&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009182ec` | `MarkupFileReader::ReadScoreData(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918410` | `MarkupFileReader::ReadContainerMarkup(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009184b8` | `MarkupFileReader::ProcessContainerNodes()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918830` | `MarkupFileReader::PopulateFileVersionInfo(unsigned char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918ac4` | `MarkupFileReader::SetupMarkupElement(unsigned char const*, MarkupElement&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918b6c` | `MarkupFileReader::ProcessSegmentTagName(unsigned char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918c90` | `MarkupFileReader::ProcessSegmentTag(unsigned char const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918d84` | `MarkupFileReader::ProcessNode(MarkupElement&, MarkupElement&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918efc` | `MarkupFileReader::CreateEnigmaDatabaseItem(MarkupElement&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x10091904c` | `MarkupFileReader::ProcessNodesForElement(MarkupElement&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919168` | `MarkupFileReader::FindScoreFile()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919254` | `MarkupFileReader::UnwantedFilesPresent()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919308` | `MarkupFileReader::CleanupCreatedTempFiles()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919364` | `MarkupFileReader::CleanupCreatedTempFolders()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009193b8` | `MarkupFileReader::AddEmbeddedGraphics(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009194e8` | `MarkupFileReader::AddPresets(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919678` | `MarkupFileReader::CreateEmbeddedGraphic(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919764` | `MarkupFileReader::GetCurrentFileMajorVersion()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009197b4` | `MarkupFileReader::IsCurrentFileFromFutureVersion()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919804` | `MarkupFileReader::GetCurrentFileMinorVersion()` | method | `unknown_return_t` **slot** | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919854` | `MarkupFileReader::MarkupFileReader()` | constructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919ad8` | `MarkupFileReader::~MarkupFileReader()` | destructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6a38` | `MarkupFileReader::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupFileReader.h`.

<!-- header: global/M/MarkupFileReader.h -->
```cpp
// Draft header for `MarkupFileReader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupFileReader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[960];
    int64_t field_0x03c8;  // +0x3c8, 8 bytes, observed accesses
    int64_t field_0x03d0;  // +0x3d0, 8 bytes, observed accesses
    int64_t field_0x03d8;  // +0x3d8, 8 bytes, observed accesses
    int64_t field_0x03e0;  // +0x3e0, 8 bytes, observed accesses
    int64_t field_0x03e8;  // +0x3e8, 8 bytes, observed accesses
    int64_t field_0x03f0;  // +0x3f0, 8 bytes, observed accesses
    int64_t field_0x03f8;  // +0x3f8, 8 bytes, observed accesses
    int32_t field_0x0400;  // +0x400, 4 bytes, observed accesses
    uint8_t unknown_0x0404[4];
    int64_t field_0x0408;  // +0x408, 8 bytes, observed accesses
    uint8_t unknown_0x0410[8];
    int64_t field_0x0418;  // +0x418, 8 bytes, observed accesses
    uint8_t unknown_0x0420[16];
    int64_t field_0x0430;  // +0x430, 8 bytes, observed accesses
    uint8_t unknown_0x0438[8];
    uint8_t field_0x0440;  // +0x440, 1 bytes, observed accesses
    uint8_t unknown_0x0441[7];
    int64_t field_0x0448;  // +0x448, 8 bytes, observed accesses
    uint8_t field_0x0450;  // +0x450, 1 bytes, observed accesses
    uint8_t unknown_0x0451[31];
    uint8_t field_0x0470;  // +0x470, 1 bytes, observed accesses
    uint8_t unknown_0x0471[655];
    int32_t field_0x0700;  // +0x700, 4 bytes, observed accesses
    int16_t field_0x0704;  // +0x704, 2 bytes, observed accesses
    uint8_t unknown_0x0706[2];
    // Virtual functions in vtable slot order.
    virtual ~MarkupFileReader();  // slot 0
    // Constructors and destructor.
    MarkupFileReader();
    // Methods.
    unknown_return_t AddEmbeddedGraphics(bool a1);
    unknown_return_t AddPresets(bool a1);
    unknown_return_t CleanupCreatedTempFiles();
    unknown_return_t CleanupCreatedTempFolders();
    unknown_return_t CreateEmbeddedGraphic(ENIGMAFILE& a1);
    unknown_return_t CreateEnigmaDatabaseItem(MarkupElement& a1, bool a2);
    unknown_return_t DecryptMarkup(ENIGMAFILE& a1, ENIGMAFILE& a2);
    unknown_return_t DeleteInstance();
    unknown_return_t FindScoreFile();
    unknown_return_t GetCurrentFileMajorVersion();
    unknown_return_t GetCurrentFileMinorVersion();
    unknown_return_t InitializeMarkupImport();
    unknown_return_t IsCurrentFileFromFutureVersion();
    unknown_return_t PopulateFileVersionInfo(unsigned char const* a1);
    unknown_return_t ProcessContainerNodes();
    unknown_return_t ProcessNode(MarkupElement& a1, MarkupElement& a2);
    unknown_return_t ProcessNodes();
    unknown_return_t ProcessNodesForElement(MarkupElement& a1, bool a2);
    unknown_return_t ProcessSegmentTag(unsigned char const* a1, bool a2);
    unknown_return_t ProcessSegmentTagName(unsigned char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, bool a3);
    unknown_return_t ReadCompressedFile(FinUString const& a1, ENIGMAFILE const& a2);
    unknown_return_t ReadContainerMarkup(FinString const& a1);
    unknown_return_t ReadMarkup(ENIGMAFILE const& a1);
    unknown_return_t ReadMarkupFromZipArchive(ENIGMAFILE const& a1);
    unknown_return_t ReadScoreData(ENIGMAFILE& a1);
    unknown_return_t ReadUncompressedFile(FinUString const& a1, ENIGMAFILE& a2);
    unknown_return_t SetupMarkupElement(unsigned char const* a1, MarkupElement& a2);
    unknown_return_t StartProgressBar(ENIGMAFILE& a1, bool a2);
    unknown_return_t UnwantedFilesPresent();
    unknown_return_t UnzipMarkup(ENIGMAFILE& a1, ENIGMAFILE& a2);
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bc6a38`
};
#pragma pack(pop)

static_assert(sizeof(MarkupFileReader) == 1800, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03c8) == 0x3c8, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03d0) == 0x3d0, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03d8) == 0x3d8, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03e0) == 0x3e0, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03e8) == 0x3e8, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03f0) == 0x3f0, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x03f8) == 0x3f8, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0400) == 0x400, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0408) == 0x408, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0418) == 0x418, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0430) == 0x430, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0440) == 0x440, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0448) == 0x448, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0450) == 0x450, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0470) == 0x470, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0700) == 0x700, "");
static_assert(__builtin_offsetof(MarkupFileReader, field_0x0704) == 0x704, "");
#pragma clang diagnostic pop
```
