# `Document`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-Document)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [32](../../../source-files/032-UDOCUMENT.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; write 8×1 | 6 | `uint8_t[8]` **slot** | `field_0x0000` **slot** | record layout field 1: `id` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100091268` | `Document::EnigmaDocumentDirtyFlagChanged(EDIRTYFLAG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091284` | `Document::SaveToFile()` | method | `unknown_return_t` **slot** | none | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000912dc` | `Document::CopyCFDescriptor() const` | method | `unknown_return_t` **slot** | none | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091304` | `Document::GetFSRef(FSRef&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091340` | `Document::OpenDocument(Document*&, ENIGMAFILE&, bool, fileOpenMode, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091664` | `Document::GetDocument(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10009168c` | `Document::DoSaveVirtualInstrumentInfo()` | method | `unknown_return_t` **slot** | none | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000917b8` | `Document::SetCocoaFileURL(__CFURL const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/Document.h`.

<!-- header: global/D/Document.h -->
```cpp
// Draft header for `Document`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Document {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000[8];  // +0x0, 8 bytes, record layout field 1: `id`
    // Methods.
    unknown_return_t CopyCFDescriptor() const;
    unknown_return_t DoSaveVirtualInstrumentInfo();
    unknown_return_t EnigmaDocumentDirtyFlagChanged(EDIRTYFLAG a1);
    unknown_return_t GetDocument(short a1);
    unknown_return_t GetFSRef(FSRef& a1) const;
    unknown_return_t OpenDocument(Document*& a1, ENIGMAFILE& a2, bool a3, fileOpenMode a4, unsigned char a5, unsigned char a6, unsigned char a7, unsigned char a8, unsigned char a9);
    unknown_return_t SaveToFile();
    unknown_return_t SetCocoaFileURL(__CFURL const* a1);
};
#pragma pack(pop)

static_assert(sizeof(Document) == 8, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Document, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
