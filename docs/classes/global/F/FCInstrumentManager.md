# `FCInstrumentManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 44, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 2,424 bytes (allocation) | `operator new(2424)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 46 in 1 file range | [491](../../../source-files/491-TieSpec.cpp.md) (46) |
| Declared in the header | 46 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3; write 8×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×3; write 8×1 | 3 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; write 8×1 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x0970` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0970` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008133bc` | `FCInstrumentManager::GetInstance()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813464` | `FCInstrumentManager::LoadSoundmaps()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813f48` | `FCInstrumentManager::LoadInstrumentNames(FCInstrumentData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814004` | `FCInstrumentManager::GetFamiliesForInstrument(FCInstrumentData const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814898` | `FCInstrumentManager::FCInstrumentManager()` | constructor | none | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814e30` | `FCInstrumentManager::OpenDatabase()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008153cc` | `FCInstrumentManager::GetFilters()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008158b4` | `FCInstrumentManager::~FCInstrumentManager()` | destructor | none | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815da4` | `FCInstrumentManager::DeleteGeneralMIDISoundmapPtr()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815dcc` | `FCInstrumentManager::CloseDatabase()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815ef8` | `FCInstrumentManager::GetDatabasePath(FinString const&, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816048` | `FCInstrumentManager::StoreSoundmap(FCSoundmap*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008163fc` | `FCInstrumentManager::SetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816788` | `FCInstrumentManager::StoreSounds(FCSoundmap*, FinString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008168fc` | `FCInstrumentManager::StoreInstrumentSounds(FCSoundmap*, FinString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816b98` | `FCInstrumentManager::StoreSoundGroups(FCSoundmap*, FinString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816ee4` | `FCInstrumentManager::GetInstrumentIDs()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817070` | `FCInstrumentManager::GetInstrumentByID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817440` | `FCInstrumentManager::GetInstrumentByUUID(boost::uuids::uuid const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008174f8` | `FCInstrumentManager::GetInstrumentByUUID(FinString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817608` | `FCInstrumentManager::GetUnknownStaffInstUUID()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817634` | `FCInstrumentManager::GetInstrumentByName(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008176bc` | `FCInstrumentManager::GetInstrumentByStaffNum(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817728` | `FCInstrumentManager::LoadScoreOrder(SqliteStatement&, FCScoreOrderData*&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817998` | `FCInstrumentManager::GetScoreOrders()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817af4` | `FCInstrumentManager::GetFamilies(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817b2c` | `FCInstrumentManager::GetFamiliesByParent(FCInstrumentFamily const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817d00` | `FCInstrumentManager::GetFamilyByID(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008180a4` | `FCInstrumentManager::GetInstrumentsForFamily(FCInstrumentFamily const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818258` | `FCInstrumentManager::IsInstrumentInFilter(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008182f0` | `FCInstrumentManager::GetMIDISoundmap(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008183d4` | `FCInstrumentManager::GetSoundmapByID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081841c` | `FCInstrumentManager::GetUsableSoundmaps()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818518` | `FCInstrumentManager::HaveDeviceForSoundmap(FCSoundmap const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818654` | `FCInstrumentManager::GetSoundByID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081869c` | `FCInstrumentManager::GetSoundByUUID(boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081874c` | `FCInstrumentManager::GetSoundByUUID(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818808` | `FCInstrumentManager::GetPreferredSoundForInstrument(FCInstrumentData const*, FCSoundmap const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008189cc` | `FCInstrumentManager::GetDefaultSoundInSoundmap(FCInstrumentData const*, FCSoundmap const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818ab0` | `FCInstrumentManager::GetSoundsForInstrument(FCInstrumentData const*, FCSoundmap const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818c60` | `FCInstrumentManager::GetRangeForInstrument(FCInstrumentData const*, RANGECHECK_LEVEL, int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818d0c` | `FCInstrumentManager::GetInstUUIDForStaff(StaffSpecBase const&, FinUString const&, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081928c` | `FCInstrumentManager::IsUnknownInstrument(boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081936c` | `FCInstrumentManager::GetBlankStaffInstUUID()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819398` | `FCInstrumentManager::IsInstrumentChangeAllowed(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081959c` | `FCInstrumentManager::GetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCInstrumentManager.h`.

<!-- header: global/F/FCInstrumentManager.h -->
```cpp
// Draft header for `FCInstrumentManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCInstrumentManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[8];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[2256];
    int16_t field_0x0970;  // +0x970, 2 bytes, observed accesses
    uint8_t unknown_0x0972[6];
    // Constructors and destructor.
    FCInstrumentManager();
    ~FCInstrumentManager();
    // Methods.
    unknown_return_t CloseDatabase();
    unknown_return_t DeleteGeneralMIDISoundmapPtr();
    unknown_return_t GetBlankStaffInstUUID();
    unknown_return_t GetDatabasePath(FinString const& a1, FinString const& a2);
    unknown_return_t GetDefaultSoundInSoundmap(FCInstrumentData const* a1, FCSoundmap const* a2);
    unknown_return_t GetFamilies(int a1);
    unknown_return_t GetFamiliesByParent(FCInstrumentFamily const* a1, int a2);
    unknown_return_t GetFamiliesForInstrument(FCInstrumentData const* a1);
    unknown_return_t GetFamilyByID(int a1, int a2);
    unknown_return_t GetFilters();
    unknown_return_t GetInstUUIDForStaff(StaffSpecBase const& a1, FinUString const& a2, bool a3, int a4);
    unknown_return_t GetInstance();
    unknown_return_t GetInstrumentByID(int a1);
    unknown_return_t GetInstrumentByName(FinString const& a1);
    unknown_return_t GetInstrumentByStaffNum(short a1);
    unknown_return_t GetInstrumentByUUID(FinString const& a1, bool a2);
    unknown_return_t GetInstrumentByUUID(boost::uuids::uuid const& a1, bool a2);
    unknown_return_t GetInstrumentIDs();
    unknown_return_t GetInstrumentsForFamily(FCInstrumentFamily const* a1, int a2);
    unknown_return_t GetMIDISoundmap(bool a1);
    unknown_return_t GetPreferredSoundForInstrument(FCInstrumentData const* a1, FCSoundmap const* a2, bool a3);
    unknown_return_t GetRangeForInstrument(FCInstrumentData const* a1, RANGECHECK_LEVEL a2, int& a3, int& a4);
    unknown_return_t GetScoreOrders();
    unknown_return_t GetSoundByID(int a1);
    unknown_return_t GetSoundByUUID(FinUString const& a1);
    unknown_return_t GetSoundByUUID(boost::uuids::uuid const& a1);
    unknown_return_t GetSoundmapByID(int a1);
    unknown_return_t GetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>& a1);
    unknown_return_t GetSoundsForInstrument(FCInstrumentData const* a1, FCSoundmap const* a2);
    unknown_return_t GetUnknownStaffInstUUID();
    unknown_return_t GetUsableSoundmaps();
    unknown_return_t HaveDeviceForSoundmap(FCSoundmap const* a1);
    unknown_return_t IsInstrumentChangeAllowed(int a1, int a2);
    unknown_return_t IsInstrumentInFilter(int a1, int a2);
    unknown_return_t IsUnknownInstrument(boost::uuids::uuid const& a1);
    unknown_return_t LoadInstrumentNames(FCInstrumentData& a1);
    unknown_return_t LoadScoreOrder(SqliteStatement& a1, FCScoreOrderData*& a2);
    unknown_return_t LoadSoundmaps();
    unknown_return_t OpenDatabase();
    unknown_return_t SetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const& a1, bool a2);
    unknown_return_t StoreInstrumentSounds(FCSoundmap* a1, FinString& a2);
    unknown_return_t StoreSoundGroups(FCSoundmap* a1, FinString& a2);
    unknown_return_t StoreSoundmap(FCSoundmap* a1);
    unknown_return_t StoreSounds(FCSoundmap* a1, FinString& a2);
};
#pragma pack(pop)

static_assert(sizeof(FCInstrumentManager) == 2424, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FCInstrumentManager, field_0x0970) == 0x970, "");
#pragma clang diagnostic pop
```
