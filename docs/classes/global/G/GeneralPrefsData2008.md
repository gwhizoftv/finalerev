# `GeneralPrefsData2008`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 128 bytes (allocation) | `operator new(128)` before its constructor |
| Polymorphic | yes: vtable `0x1028f39a0`, 15 slots in its first group | decoded vtable |
| Base classes | `PrefsEData` (public) | typeinfo |
| Functions | 4 in 1 file range | [339](../../../source-files/339-WizardTempo.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 3 | function `GeneralPrefsData2008::LoadData(EDataSpec const&, EDataBuf&)` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 4 | function `GeneralPrefsData2008::SaveData(EDataSpec const&, EDataBuf const&) const` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 7 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 11 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 14 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](../../../source-files/339-WizardTempo.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ec018` | `GeneralPrefsData2008::LoadData(EDataSpec const&, EDataBuf&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec1c4` | `GeneralPrefsData2008::SaveData(EDataSpec const&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec404` | `GeneralPrefsData2008::GeneralPrefsData2008(EDataID const&, FinVersion const&)` | constructor | none | `a1`, `a2` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee490` | `GeneralPrefsData2008::~GeneralPrefsData2008()` | destructor | none | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GeneralPrefsData2008.h`.

<!-- header: global/G/GeneralPrefsData2008.h -->
```cpp
// Draft header for `GeneralPrefsData2008`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GeneralPrefsData2008 {
public:
    // Bases from typeinfo, not written here: PrefsEData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t vslot_1();  // slot 1: code shared with `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const`
    virtual unknown_return_t LoadData(EDataSpec const& a1, EDataBuf& a2);  // slot 3
    virtual unknown_return_t SaveData(EDataSpec const& a1, EDataBuf const& a2) const;  // slot 4
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `FixedSizeEData::SizeData(EDataSpec const&, int&) const`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `Attacher::OnPage(short, short) const`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)`
    virtual ~GeneralPrefsData2008();  // slot 13
    // Constructors and destructor.
    GeneralPrefsData2008(EDataID const& a1, FinVersion const& a2);
};
#pragma pack(pop)
```
