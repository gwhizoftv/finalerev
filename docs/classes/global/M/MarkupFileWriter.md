# `MarkupFileWriter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 1,560 bytes (allocation) | `operator new(1560)` before its constructor |
| Polymorphic | yes: vtable `0x1028e0a38`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 31 in 1 file range | [164](../../../source-files/164-MarkupFileWrite.cpp.md) (31) |
| Declared in the header | 31 functions; 0 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0088` | 8 | read 8×26; write 8×1; write 16×3 | 9 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x02e8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x02e8` **slot** | observed accesses |
| `0x02f0` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x02f0` **slot** | observed accesses |
| `0x0300` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0300` **slot** | observed accesses |
| `0x0308` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0308` **slot** | observed accesses |
| `0x0318` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0318` **slot** | observed accesses |
| `0x0320` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0320` **slot** | observed accesses |
| `0x0330` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x0330` **slot** | observed accesses |
| `0x0338` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0338` **slot** | observed accesses |
| `0x0358` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0358` **slot** | observed accesses |
| `0x05e8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x05e8` **slot** | observed accesses |
| `0x05f0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x05f0` **slot** | observed accesses |
| `0x05f8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x05f8` **slot** | observed accesses |
| `0x0600` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0600` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupFileWriter::~MarkupFileWriter()` | [164](../../../source-files/164-MarkupFileWrite.cpp.md) |
| 1 | function `MarkupFileWriter::~MarkupFileWriter()` | [164](../../../source-files/164-MarkupFileWrite.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002f1918` | `MarkupFileWriter::VerifyMusxFileIsValidZip(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1a48` | `MarkupFileWriter::~MarkupFileWriter()` | destructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1bac` | `MarkupFileWriter::InitializeContainerElement(MarkupElement&, SMP_OPTIONS*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1f7c` | `MarkupFileWriter::CreateContainerFile()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2048` | `MarkupFileWriter::WriteContainer(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f21d0` | `MarkupFileWriter::CreateMimeTypeFile()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f22d4` | `MarkupFileWriter::OpenStream(ENIGMAFILE const&, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f250c` | `MarkupFileWriter::CloseStream(ENIGMAFILE const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f25f8` | `MarkupFileWriter::CreateScoreFile(bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f27b0` | `MarkupFileWriter::WriteMarkup(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2948` | `MarkupFileWriter::ZipMarkup(ENIGMAFILE&, ENIGMAFILE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2b98` | `MarkupFileWriter::EncryptFile(ENIGMAFILE&, ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2d80` | `MarkupFileWriter::CreatePresetFiles()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2f10` | `MarkupFileWriter::CreateGraphicsFiles()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3118` | `MarkupFileWriter::CreateFolder(ENIGMAFILE&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3340` | `MarkupFileWriter::CompressFile(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3a34` | `MarkupFileWriter::AddFilesToArchive(FinString const&, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3b30` | `MarkupFileWriter::StreamAllData()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3bc8` | `MarkupFileWriter::StreamHeader()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3cb0` | `MarkupFileWriter::StreamEntries()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3d94` | `MarkupFileWriter::UpdateHeader(ENIGMAFILE const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3e50` | `MarkupFileWriter::GetVersionAttributeValue() const` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3f5c` | `MarkupFileWriter::PrepCurrentFileForSave()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3fa8` | `MarkupFileWriter::WriteFinaleFile(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4038` | `MarkupFileWriter::WriteCompressedFile(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4224` | `MarkupFileWriter::StartProgressBar()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f426c` | `MarkupFileWriter::CreateNotationMetadataFile()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f42fc` | `MarkupFileWriter::WriteUncompressedFile(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f43a4` | `MarkupFileWriter::DeleteInstance()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f43d8` | `MarkupFileWriter::WriteNotationMetadata(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f44e8` | `MarkupFileWriter::MarkupFileWriter()` | constructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe8a0` | `MarkupFileWriter::instance` | ≤ 8 | `__DATA,__common` |
| `0x102bbe8a8` | `MarkupFileWriter::s_PostZipProcessFPtr` | ≤ 32 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupFileWriter.h`.

<!-- header: global/M/MarkupFileWriter.h -->
```cpp
// Draft header for `MarkupFileWriter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupFileWriter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[128];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[8];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[8];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    uint8_t unknown_0x00c0[8];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[8];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    uint8_t unknown_0x00e0[8];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[504];
    int64_t field_0x02e8;  // +0x2e8, 8 bytes, observed accesses
    int64_t field_0x02f0;  // +0x2f0, 8 bytes, observed accesses
    uint8_t unknown_0x02f8[8];
    int64_t field_0x0300;  // +0x300, 8 bytes, observed accesses
    int64_t field_0x0308;  // +0x308, 8 bytes, observed accesses
    uint8_t unknown_0x0310[8];
    int64_t field_0x0318;  // +0x318, 8 bytes, observed accesses
    int64_t field_0x0320;  // +0x320, 8 bytes, observed accesses
    uint8_t unknown_0x0328[8];
    int64_t field_0x0330;  // +0x330, 8 bytes, observed accesses
    uint8_t field_0x0338;  // +0x338, 1 bytes, observed accesses
    uint8_t unknown_0x0339[31];
    uint8_t field_0x0358;  // +0x358, 1 bytes, observed accesses
    uint8_t unknown_0x0359[655];
    int64_t field_0x05e8;  // +0x5e8, 8 bytes, observed accesses
    int64_t field_0x05f0;  // +0x5f0, 8 bytes, observed accesses
    int64_t field_0x05f8;  // +0x5f8, 8 bytes, observed accesses
    int64_t field_0x0600;  // +0x600, 8 bytes, observed accesses
    uint8_t unknown_0x0608[16];
    // Virtual functions in vtable slot order.
    virtual ~MarkupFileWriter();  // slot 0
    // Constructors and destructor.
    MarkupFileWriter();
    // Methods.
    unknown_return_t AddFilesToArchive(FinString const& a1, FinString const& a2);
    unknown_return_t CloseStream(ENIGMAFILE const* a1);
    unknown_return_t CompressFile(ENIGMAFILE& a1);
    unknown_return_t CreateContainerFile();
    unknown_return_t CreateFolder(ENIGMAFILE& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t CreateGraphicsFiles();
    unknown_return_t CreateMimeTypeFile();
    unknown_return_t CreateNotationMetadataFile();
    unknown_return_t CreatePresetFiles();
    unknown_return_t CreateScoreFile(bool a1, short a2);
    unknown_return_t DeleteInstance();
    unknown_return_t EncryptFile(ENIGMAFILE& a1, ENIGMAFILE& a2) const;
    unknown_return_t GetVersionAttributeValue() const;
    unknown_return_t InitializeContainerElement(MarkupElement& a1, SMP_OPTIONS* a2) const;
    unknown_return_t OpenStream(ENIGMAFILE const& a1, unsigned long a2);
    unknown_return_t PrepCurrentFileForSave();
    unknown_return_t StartProgressBar();
    unknown_return_t StreamAllData();
    unknown_return_t StreamEntries();
    unknown_return_t StreamHeader();
    unknown_return_t UpdateHeader(ENIGMAFILE const& a1) const;
    unknown_return_t VerifyMusxFileIsValidZip(ENIGMAFILE const& a1);
    unknown_return_t WriteCompressedFile(ENIGMAFILE& a1);
    unknown_return_t WriteContainer(ENIGMAFILE const& a1);
    unknown_return_t WriteFinaleFile(ENIGMAFILE& a1);
    unknown_return_t WriteMarkup(ENIGMAFILE const& a1);
    unknown_return_t WriteNotationMetadata(ENIGMAFILE const& a1);
    unknown_return_t WriteUncompressedFile(ENIGMAFILE const& a1);
    unknown_return_t ZipMarkup(ENIGMAFILE& a1, ENIGMAFILE const& a2) const;
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bbe8a0`
    static uint8_t s_PostZipProcessFPtr[32];  // 32 bytes at most, at `0x102bbe8a8`
};
#pragma pack(pop)

static_assert(sizeof(MarkupFileWriter) == 1560, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x02e8) == 0x2e8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x02f0) == 0x2f0, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0300) == 0x300, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0308) == 0x308, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0318) == 0x318, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0320) == 0x320, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0330) == 0x330, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0338) == 0x338, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0358) == 0x358, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x05e8) == 0x5e8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x05f0) == 0x5f0, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x05f8) == 0x5f8, "");
static_assert(__builtin_offsetof(MarkupFileWriter, field_0x0600) == 0x600, "");
#pragma clang diagnostic pop
```
