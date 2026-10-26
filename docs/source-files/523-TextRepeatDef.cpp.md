# TextRepeatDef.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 523 of 635 · previous: [ExpDesignerPage.cpp](522-ExpDesignerPage.cpp.md) · next: [MIDIDLGS.CPP](524-MIDIDLGS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100883738` |
| End (exclusive) | `0x100884c68` |
| Bytes | 5,424 |
| Functions | 41 (41 names) |
| Static initializer | `__GLOBAL__sub_I_TextRepeatDef.cpp` at `0x100884a18`, 592 bytes |
| Types | static initializer 1, constructor 2, method 38 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 41 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 1 |
| Main owners | `TextRepeatDef` 40, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 41, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 2 (80 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100883738` | 12 | constructor | hidden | `TextRepeatDef::TextRepeatDef()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883744` | 24 | method | hidden | `TextRepeatDef::LoadTextRepeatDef(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088375c` | 64 | constructor | hidden | `TextRepeatDef::TextRepeatDef(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088379c` | 28 | method | hidden | `TextRepeatDef::SaveTextRepeatDef(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837b8` | 12 | method | hidden | `TextRepeatDef::GetJustification() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837c4` | 20 | method | hidden | `TextRepeatDef::SetJustification(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837d8` | 12 | method | hidden | `TextRepeatDef::UseEnclosure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837e4` | 32 | method | hidden | `TextRepeatDef::SetUseEnclosure(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883804` | 12 | method | hidden | `TextRepeatDef::UseRepeatFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883810` | 32 | method | hidden | `TextRepeatDef::SetUseRepeatFont(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883830` | 32 | method | hidden | `TextRepeatDef::GetPoundReplace() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883850` | 52 | method | hidden | `TextRepeatDef::SetPoundReplace(RptPoundReplace)` | — | 1. `RptPoundReplace` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883884` | 40 | method | hidden | `TextRepeatDef::GetNewCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838ac` | 52 | method | hidden | `TextRepeatDef::GetLastCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838e0` | 16 | method | hidden | `TextRepeatDef::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838f0` | 20 | method | hidden | `TextRepeatDef::DeleteShallow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883904` | 96 | method | hidden | `TextRepeatDef::DeleteDeep(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883964` | 100 | method | hidden | `TextRepeatDef::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008839c8` | 664 | method | hidden | `TextRepeatDef::IsEquivalent(short, TextRepeatDef const&, short, TextRepeatDef const&)` | — | 1. `short`<br>2. `TextRepeatDef const&`<br>3. `short`<br>4. `TextRepeatDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883c60` | 112 | method | hidden | `TextRepeatDef::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883cd0` | 112 | method | hidden | `TextRepeatDef::Move(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883d40` | 92 | method | hidden | `TextRepeatDef::Duplicate(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883d9c` | 124 | method | hidden | `TextRepeatDef::DeleteLibraryElementAndClose(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883e18` | 160 | method | hidden | `TextRepeatDef::ModifyLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883eb8` | 156 | method | hidden | `TextRepeatDef::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883f54` | 140 | method | hidden | `TextRepeatDef::SearchLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883fe0` | 8 | method | hidden | `TextRepeatDef::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883fe8` | 220 | method | hidden | `TextRepeatDef::DeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008840c4` | 184 | method | hidden | `TextRepeatDef::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088417c` | 104 | method | hidden | `TextRepeatDef::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008841e4` | 116 | method | hidden | `TextRepeatDef::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884258` | 176 | method | hidden | `TextRepeatDef::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884308` | 228 | method | hidden | `TextRepeatDef::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008843ec` | 20 | method | hidden | `TextRepeatDef::GetEnigmaFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884400` | 28 | method | hidden | `TextRepeatDef::SetEnigmaFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088441c` | 252 | method | hidden | `TextRepeatDef::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884518` | 780 | method | hidden | `TextRepeatDef::Swap(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884824` | 228 | method | hidden | `TextRepeatDef::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884908` | 204 | method | hidden | `TextRepeatDef::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008849d4` | 68 | method | hidden | `TextRepeatDef::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884a18` | 592 | static initializer | file-local | `__GLOBAL__sub_I_TextRepeatDef.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:523` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b94a70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b94bc0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatDef.cpp`) | zero-filled |
