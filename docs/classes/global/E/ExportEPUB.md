# `ExportEPUB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e16f8`, 12 slots in its first group | decoded vtable |
| Base classes | `ExportGraphic` (public, offset 0); `LineWriterWithIndention` (public, offset 242) | typeinfo |
| Functions | 16 in 1 file range | [174](../../../source-files/174-EXPGRAF.CPP.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ExportEPUB::~ExportEPUB()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 1 | function `ExportEPUB::~ExportEPUB()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 2 | function `ExportEPUB::IsError(bool) const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 3 | function `ExportEPUB::OpenFile(EWND)` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 4 | function `ExportEPUB::CloseFile()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 5 | function `ExportEPUB::StartPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 6 | function `ExportEPUB::DrawCurrentPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 7 | function `ExportEPUB::EndPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 8 | function `ExportGraphic::PagesLeft()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 9 | function `ExportGraphic::CopyCFName() const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003133c8` | `ExportEPUB::ExportEPUB(ERECT*, ERECT*, ExportGraphicSettings const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003134a4` | `ExportEPUB::IsError(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003134ac` | `ExportEPUB::CreateEpubTempFolder(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031357c` | `ExportEPUB::CreateMetaInfFolder(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313660` | `ExportEPUB::CreateOebpsFolder(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313744` | `ExportEPUB::OpenFile(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313944` | `ExportEPUB::CreateMimeTypeFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313a58` | `ExportEPUB::CreateContainerFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313bbc` | `ExportEPUB::CreateContentFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100314850` | `ExportEPUB::CreateTOCFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100314e64` | `ExportEPUB::CreateAndOpenAFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315430` | `ExportEPUB::CloseFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315cd8` | `ExportEPUB::StartPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315ce0` | `ExportEPUB::DrawCurrentPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315f2c` | `ExportEPUB::EndPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161dc` | `ExportEPUB::~ExportEPUB()` | destructor | none | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportEPUB.h`.

<!-- header: global/E/ExportEPUB.h -->
```cpp
// Draft header for `ExportEPUB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ExportEPUB {
public:
    // Bases from typeinfo, not written here: ExportGraphic (public, offset 0); LineWriterWithIndention (public, offset 242).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ExportEPUB();  // slot 0
    virtual unknown_return_t IsError(bool a1) const;  // slot 2
    virtual unknown_return_t OpenFile(EWND a1);  // slot 3
    virtual unknown_return_t CloseFile();  // slot 4
    virtual unknown_return_t StartPage();  // slot 5
    virtual unknown_return_t DrawCurrentPage();  // slot 6
    virtual unknown_return_t EndPage();  // slot 7
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ExportGraphic::PagesLeft()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `ExportGraphic::CopyCFName() const`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `ExportGraphic::SetupOffscreenBitmap()`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `ExportGraphic::SetupScaledBoundRects()`
    // Constructors and destructor.
    ExportEPUB(ERECT* a1, ERECT* a2, ExportGraphicSettings const& a3);
    // Methods.
    unknown_return_t CreateAndOpenAFile(ENIGMAFILE const& a1, FinUString const& a2, ENIGMAFILE& a3);
    unknown_return_t CreateContainerFile();
    unknown_return_t CreateContentFile();
    unknown_return_t CreateEpubTempFolder(ENIGMAFILE& a1);
    unknown_return_t CreateMetaInfFolder(ENIGMAFILE& a1);
    unknown_return_t CreateMimeTypeFile();
    unknown_return_t CreateOebpsFolder(ENIGMAFILE& a1);
    unknown_return_t CreateTOCFile();
};
#pragma pack(pop)
```
