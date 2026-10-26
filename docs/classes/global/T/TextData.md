# `TextData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102905600`, 15 slots in its first group | decoded vtable |
| Base classes | `VariableSizeEData` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [530](../../../source-files/530-EXDATA.CPP.md) (8), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 3 | function `TextData::LoadData(EDataSpec const&, EDataBuf&)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 4 | function `TextData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 5 | function `TextData::DeleteData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 6 | function `TextData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 7 | function `TextData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | function `TextData::SizeData(EDataSpec const&, int&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 11 | function `VariableSizeEData::ExistsData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TextData::~TextData()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008a46d0` | `TextData::LoadData(EDataSpec const&, EDataBuf&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4904` | `TextData::SaveData(EDataSpec const&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4b18` | `TextData::DeleteData(EDataSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4b28` | `TextData::CreateData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4cd0` | `TextData::SweepData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4f50` | `TextData::SizeData(EDataSpec const&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a530c` | `TextData::ConvertPre2012Text(FinString, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a54a0` | `TextData::saveText(short, short, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextData.h`.

<!-- header: global/T/TextData.h -->
```cpp
// Draft header for `TextData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/VariableSizeEData.h"

#pragma pack(push, 1)
class TextData : public VariableSizeEData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t vslot_1();  // slot 1: code shared with `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const`
    virtual unknown_return_t LoadData(EDataSpec const& a1, EDataBuf& a2);  // slot 3
    virtual unknown_return_t SaveData(EDataSpec const& a1, EDataBuf const& a2) const;  // slot 4
    virtual unknown_return_t DeleteData(EDataSpec const& a1) const;  // slot 5
    virtual unknown_return_t CreateData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 6
    virtual unknown_return_t SweepData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 7
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const`
    virtual unknown_return_t SizeData(EDataSpec const& a1, int& a2) const;  // slot 10
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `VariableSizeEData::ExistsData(EDataSpec const&) const`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)`
    virtual ~TextData();  // slot 13
    // Methods.
    unknown_return_t ConvertPre2012Text(FinString a1, FinUString& a2) const;
    unknown_return_t saveText(short a1, short a2, unsigned short const* a3);
};
#pragma pack(pop)
```
