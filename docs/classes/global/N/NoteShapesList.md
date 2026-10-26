# `NoteShapesList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c2470`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<NoteShapes>` (public) | typeinfo |
| Functions | 35 in 4 file ranges | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) (23), [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) (10), [2](../../../source-files/002-findata.cpp.md) (1), [217](../../../source-files/217-LIBROTS.CPP.md) (1) |
| Declared in the header | 35 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NoteShapesList::~NoteShapesList()` | [2](../../../source-files/002-findata.cpp.md) |
| 1 | function `NoteShapesList::~NoteShapesList()` | [2](../../../source-files/002-findata.cpp.md) |
| 2 | function `FinVector<NoteShapes>::SetSize(int)` | [2](../../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008ea4` | `NoteShapesList::~NoteShapesList()` | destructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1003beb68` | `NoteShapesList::NoteShapesList(short, short)` | constructor | none | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1004045a0` | `NoteShapesList::GetMarkupTagName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x1004045d8` | `NoteShapesList::GetNoteShapesListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x10040461c` | `NoteShapesList::SetNoteShapes(NoteShapesList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x1004048c0` | `NoteShapesList::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x1004049d4` | `NoteShapesList::SetArrangedByPitch(NoteShapesList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404a08` | `NoteShapesList::CreateShapeNoteList(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404a14` | `NoteShapesList::CreateNoteShapesList(MarkupElement const&, short, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404b9c` | `NoteShapesList::CreateShapeNoteStyleList(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404ba8` | `NoteShapesList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404c6c` | `NoteShapesList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x10045bf08` | `NoteShapesList::LoadNoteheads(short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c018` | `NoteShapesList::LoadNoteheads_PreFin2012b25(short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c100` | `NoteShapesList::SaveNoteheads(short, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c284` | `NoteShapesList::LoadNoteShapesList(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c4a8` | `NoteShapesList::LoadNoteShapesList_PreFin2012b25(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c68c` | `NoteShapesList::SaveNoteShapesList(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c758` | `NoteShapesList::GetDoubleWholeNoteHead(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c840` | `NoteShapesList::GetWholeNoteHead(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c924` | `NoteShapesList::GetHalfNoteHead(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ca08` | `NoteShapesList::GetQuarterNoteHead(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045caec` | `NoteShapesList::SetDoubleWholeNoteHead(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb20` | `NoteShapesList::SetWholeNoteHead(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb50` | `NoteShapesList::SetHalfNoteHead(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb80` | `NoteShapesList::SetQuarterNoteHead(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cbb0` | `NoteShapesList::DeleteNoteShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cc40` | `NoteShapesList::ExistNoteShapesList(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ccf0` | `NoteShapesList::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cfe8` | `NoteShapesList::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d254` | `NoteShapesList::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d2ac` | `NoteShapesList::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d2e4` | `NoteShapesList::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d394` | `NoteShapesList::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d444` | `NoteShapesList::operator=(NoteShapesList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc02f8` | `NoteShapesList::markupReaderShapeNote` | ≤ 72 | `__DATA,__common` |
| `0x102bc0340` | `NoteShapesList::markupReaderShapeNoteStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc0388` | `NoteShapesList::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteShapesList.h`.

<!-- header: global/N/NoteShapesList.h -->
```cpp
// Draft header for `NoteShapesList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteShapesList {
public:
    // Bases from typeinfo, not written here: FinVector<NoteShapes> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NoteShapesList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<NoteShapes>::SetSize(int)`
    // Constructors and destructor.
    NoteShapesList(short a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateNoteShapesList(MarkupElement const& a1, short a2, void* a3);
    unknown_return_t CreateShapeNoteList(MarkupElement const& a1, void* a2);
    unknown_return_t CreateShapeNoteStyleList(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteNoteShapes(short a1, short a2);
    unknown_return_t ExistNoteShapesList(short a1, short a2);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int const& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetDoubleWholeNoteHead(short a1) const;
    unknown_return_t GetHalfNoteHead(short a1) const;
    unknown_return_t GetMarkupTagName(short a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t GetNoteShapesListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetQuarterNoteHead(short a1) const;
    unknown_return_t GetWholeNoteHead(short a1) const;
    unknown_return_t LoadNoteShapesList(short a1, short a2);
    unknown_return_t LoadNoteShapesList_PreFin2012b25(short a1, short a2);
    unknown_return_t LoadNoteheads(short a1, unsigned short a2, unsigned short a3);
    unknown_return_t LoadNoteheads_PreFin2012b25(short a1, unsigned short a2, unsigned short a3);
    unknown_return_t SaveNoteShapesList(short a1, short a2) const;
    unknown_return_t SaveNoteheads(short a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t SetArrangedByPitch(NoteShapesList& a1, MarkupElement const& a2);
    unknown_return_t SetDoubleWholeNoteHead(short a1, unsigned int a2);
    unknown_return_t SetHalfNoteHead(short a1, unsigned int a2);
    unknown_return_t SetNoteShapes(NoteShapesList& a1, MarkupElement const& a2);
    unknown_return_t SetQuarterNoteHead(short a1, unsigned int a2);
    unknown_return_t SetWholeNoteHead(short a1, unsigned int a2);
    unknown_return_t operator=(NoteShapesList const& a1);
    // Static members.
    static uint8_t markupReaderShapeNote[72];  // 72 bytes at most, at `0x102bc02f8`
    static uint8_t markupReaderShapeNoteStyle[72];  // 72 bytes at most, at `0x102bc0340`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0388`
};
#pragma pack(pop)
```
