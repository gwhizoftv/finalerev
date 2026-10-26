# `FinConfigFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [538](../../../source-files/538-ConfigFiles.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008c86e8` | `FinConfigFile::FinConfigFile(FinUString const&, EFOLDER, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [538](../../../source-files/538-ConfigFiles.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:538` |
| `0x1008c878c` | `FinConfigFile::VerifyConfigFile(bool, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [538](../../../source-files/538-ConfigFiles.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:538` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinConfigFile.h`.

<!-- header: global/F/FinConfigFile.h -->
```cpp
// Draft header for `FinConfigFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinConfigFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    FinConfigFile(FinUString const& a1, EFOLDER a2, bool a3);
    // Methods.
    unknown_return_t VerifyConfigFile(bool a1, int a2) const;
};
#pragma pack(pop)
```
