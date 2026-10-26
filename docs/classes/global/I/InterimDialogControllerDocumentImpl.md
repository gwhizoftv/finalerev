# `InterimDialogControllerDocumentImpl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102900530`, 9 slots in its first group | decoded vtable |
| Base classes | `IDialogControllerDocument` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (7), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `InterimDialogControllerDocumentImpl::LoadEntry(int, bool)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 3 | function `InterimDialogControllerDocumentImpl::SaveEntry(HENTRY&)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `InterimDialogControllerDocumentImpl::LoadEntryDetail(short, int, short)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `InterimDialogControllerDocumentImpl::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL*)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `InterimDialogControllerDocumentImpl::CreateEntryDetail(short, int, edb::ENTRY_DETAIL*)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `InterimDialogControllerDocumentImpl::DeleteEntryDetailMultiple(short, int, short, short)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `InterimDialogControllerDocumentImpl::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `InterimDialogControllerDocumentImpl::~InterimDialogControllerDocumentImpl()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1007c0d60` | `InterimDialogControllerDocumentImpl::LoadEntry(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0dc4` | `InterimDialogControllerDocumentImpl::SaveEntry(HENTRY&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0dd4` | `InterimDialogControllerDocumentImpl::LoadEntryDetail(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e30` | `InterimDialogControllerDocumentImpl::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e44` | `InterimDialogControllerDocumentImpl::CreateEntryDetail(short, int, edb::ENTRY_DETAIL*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e54` | `InterimDialogControllerDocumentImpl::DeleteEntryDetailMultiple(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e68` | `InterimDialogControllerDocumentImpl::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InterimDialogControllerDocumentImpl.h`.

<!-- header: global/I/InterimDialogControllerDocumentImpl.h -->
```cpp
// Draft header for `InterimDialogControllerDocumentImpl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InterimDialogControllerDocumentImpl {
public:
    // Bases from typeinfo, not written here: IDialogControllerDocument (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~InterimDialogControllerDocumentImpl();  // slot 0
    virtual unknown_return_t LoadEntry(int a1, bool a2);  // slot 2
    virtual unknown_return_t SaveEntry(HENTRY& a1);  // slot 3
    virtual unknown_return_t LoadEntryDetail(short a1, int a2, short a3);  // slot 4
    virtual unknown_return_t SaveEntryDetail(short a1, int a2, short a3, edb::ENTRY_DETAIL* a4);  // slot 5
    virtual unknown_return_t CreateEntryDetail(short a1, int a2, edb::ENTRY_DETAIL* a3);  // slot 6
    virtual unknown_return_t DeleteEntryDetailMultiple(short a1, int a2, short a3, short a4);  // slot 7
    virtual unknown_return_t LoadAllTgrafs(short a1, short a2, bool a3, enum_ApplyEnharmonicSpelling a4);  // slot 8
};
#pragma pack(pop)
```
