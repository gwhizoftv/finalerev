# `DatabaseClassMgr`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [336](../../../source-files/336-DatabaseClassMgr.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005dcdf0` | `DatabaseClassMgr::GetDatabaseClassMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [336](../../../source-files/336-DatabaseClassMgr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dce1c` | `DatabaseClassMgr::GetDatabaseClassMgrConst(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [336](../../../source-files/336-DatabaseClassMgr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dce48` | `DatabaseClassMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [336](../../../source-files/336-DatabaseClassMgr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:336` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DatabaseClassMgr.h`.

<!-- header: global/D/DatabaseClassMgr.h -->
```cpp
// Draft header for `DatabaseClassMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DatabaseClassMgr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~DatabaseClassMgr();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t EncodeText(TEXT_ENCODING a1, ENCODETEXT_DATA_BASE& a2);
    unknown_return_t GetDatabaseClassMgr(short a1);
    unknown_return_t GetDatabaseClassMgrConst(short a1);
};
#pragma pack(pop)
```
