# `fcdlg::PartsCheckControllerBase`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f0ce0`, 4 slots in its first group | decoded vtable |
| Base classes | `fcdlg::MusicSharingPageControllerBase` (public) | typeinfo |
| Functions | 14 in 3 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (12), [312](../../source-files/312-MusicSharingDlg.cpp.md) (1), [635](../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100567c98` | `fcdlg::PartsCheckControllerBase::PartsCheckControllerBase()` | constructor | none | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1007a0470` | `fcdlg::PartsCheckControllerBase::ExportMusicXml() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0688` | `fcdlg::PartsCheckControllerBase::DoCommonLayout(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a06f4` | `fcdlg::PartsCheckControllerBase::PopulatePartsTable(fcdlg::PartsCheckPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0890` | `fcdlg::PartsCheckControllerBase::PopulateSMInstrumentsPopup(fcdlg::PartsCheckPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0930` | `fcdlg::PartsCheckControllerBase::UpdatePopupSelection(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0a04` | `fcdlg::PartsCheckControllerBase::UpdateTable(fcdlg::MusicSharingPropertyPageLayout&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0ab4` | `fcdlg::PartsCheckControllerBase::UpdateInstrumentsWithTableData(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0b88` | `fcdlg::PartsCheckControllerBase::UpdateDocument(std::__1::shared_ptr<MusicSharing>, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0eb0` | `fcdlg::PartsCheckControllerBase::UploadDocument(std::__1::shared_ptr<MusicSharing>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a10d8` | `fcdlg::PartsCheckControllerBase::ExportToMusicXml()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a117c` | `fcdlg::PartsCheckControllerBase::SetupLayoutForUpdate(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1200` | `fcdlg::PartsCheckControllerBase::CaptureSessionDataElements(MSSessionData&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100b098c4` | `fcdlg::PartsCheckControllerBase::~PartsCheckControllerBase()` | destructor | none | none | [635](../../source-files/635-after-last-initializer.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/PartsCheckControllerBase.h`.

<!-- header: fcdlg/PartsCheckControllerBase.h -->
```cpp
// Draft header for `fcdlg::PartsCheckControllerBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class PartsCheckControllerBase {
public:
    // Bases from typeinfo, not written here: fcdlg::MusicSharingPageControllerBase (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PartsCheckControllerBase();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    // Constructors and destructor.
    PartsCheckControllerBase();
    // Methods.
    unknown_return_t CaptureSessionDataElements(MSSessionData& a1) const;
    unknown_return_t DoCommonLayout(fcdlg::MusicSharingPropertyPageLayout& a1);
    unknown_return_t ExportMusicXml() const;
    unknown_return_t ExportToMusicXml();
    unknown_return_t PopulatePartsTable(fcdlg::PartsCheckPropertyPageLayout& a1);
    unknown_return_t PopulateSMInstrumentsPopup(fcdlg::PartsCheckPropertyPageLayout& a1);
    unknown_return_t SetupLayoutForUpdate(fcdlg::MusicSharingPropertyPageLayout& a1);
    unknown_return_t UpdateDocument(std::__1::shared_ptr<MusicSharing> a1, unsigned int a2);
    unknown_return_t UpdateInstrumentsWithTableData(fcdlg::MusicSharingPropertyPageLayout& a1);
    unknown_return_t UpdatePopupSelection(fcdlg::MusicSharingPropertyPageLayout& a1);
    unknown_return_t UpdateTable(fcdlg::MusicSharingPropertyPageLayout& a1) const;
    unknown_return_t UploadDocument(std::__1::shared_ptr<MusicSharing> a1);
};
#pragma pack(pop)
}
```
