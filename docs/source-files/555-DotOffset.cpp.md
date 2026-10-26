# DotOffset.cpp

[Index](../SOURCE-FILES.md) · range 555 of 635 · previous: [saveasaudio.cpp](554-saveasaudio.cpp.md) · next: [PercNotation.cpp](556-PercNotation.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10091bafc` |
| End (exclusive) | `0x10091c854` |
| Bytes | 3,416 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_DotOffset.cpp` at `0x10091c610`, 580 bytes |
| Types | static initializer 1, constructor 2, method 21 |
| Linkage | hidden 23, file-local 1 |
| Main owners | `DotOffset` 23, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10091bafc` | 208 | constructor | hidden | `DotOffset::DotOffset()` |
| `0x10091bbcc` | 4 | constructor | hidden | `DotOffset::DotOffset()` |
| `0x10091bbd0` | 284 | method | hidden | `DotOffset::CreateDotOffset(int, bool) const` |
| `0x10091bcec` | 24 | method | hidden | `DotOffset::SaveDotOffset(int, short, bool) const` |
| `0x10091bd04` | 16 | method | hidden | `DotOffset::Exists(int)` |
| `0x10091bd14` | 28 | method | hidden | `DotOffset::ExistsForNoteID(int, short)` |
| `0x10091bd30` | 20 | method | hidden | `DotOffset::ExistsForNoteIDInPart(int, short, short)` |
| `0x10091bd44` | 20 | method | hidden | `DotOffset::LoadDotOffset(int, short)` |
| `0x10091bd58` | 144 | method | hidden | `DotOffset::LoadDotOffsetPart(int, short, short)` |
| `0x10091bde8` | 464 | method | hidden | `DotOffset::SaveDotOffsetPart(int, short, short, bool) const` |
| `0x10091bfb8` | 260 | method | hidden | `DotOffset::SetLinkState(int, short, short, short, SET_LINK_STATE)` |
| `0x10091c0bc` | 20 | method | hidden | `DotOffset::DeleteAll(int)` |
| `0x10091c0d0` | 16 | method | hidden | `DotOffset::DeleteIncident(int, short)` |
| `0x10091c0e0` | 168 | method | hidden | `DotOffset::Sweep(edb::eDetailKey&, int, DotOffset&)` |
| `0x10091c188` | 148 | method | hidden | `DotOffset::SweepAll(int&, short&, short, DotOffset&)` |
| `0x10091c21c` | 148 | method | hidden | `DotOffset::GetLinkState(int, short, short)` |
| `0x10091c2b0` | 164 | method | hidden | `DotOffset::ResetXaddInPart(int, short, short)` |
| `0x10091c354` | 128 | method | hidden | `DotOffset::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10091c3d4` | 116 | method | hidden | `DotOffset::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10091c448` | 104 | method | hidden | `DotOffset::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10091c4b0` | 32 | method | hidden | `DotOffset::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x10091c4d0` | 160 | method | hidden | `DotOffset::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10091c570` | 160 | method | hidden | `DotOffset::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10091c610` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DotOffset.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1ccd0` | 64 | cold clone | file-local | `DotOffset::DotOffset() (.cold.1)`<br>part of `0x10091bafc` |
