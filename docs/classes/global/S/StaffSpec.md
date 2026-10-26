# `StaffSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 46, constructor 14 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 132 bytes (exact) | `std::vector<StaffSpec>` holds `SIZE_MAX / 132` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 55 in 3 file ranges | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (38), [530](../../../source-files/530-EXDATA.CPP.md) (14), [345](../../../source-files/345-StaffSpecMarkup.cpp.md) (3) |
| Declared in the header | 55 functions; 0 commented out with a reason | |
| Fields | 36 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; read 16×1; write 2×4; write 16×2; write 32×1 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×4; write 2×1 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000b` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x000b` **slot** | observed accesses |
| `0x000c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001e` | 2 | read 2×3; write 2×3 | 4 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×4; write 2×4; write 32×1 | 7 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 8 | read 8×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | read 2×3; write 2×2 | 5 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×2; write 32×1 | 5 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 1×1; read 2×1; write 2×1 | 3 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×2; write 2×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | read 2×4; write 2×3 | 4 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0060` | 2 | read 2×9; write 2×6; write 16×1 | 13 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | read 2×2; write 2×6 | 8 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0064` | 2 | read 2×2; write 2×6 | 8 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0066` | 2 | read 2×2; write 2×6 | 8 | `int16_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x0068` | 2 | read 2×6; write 2×6 | 10 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | read 2×3; write 2×6 | 9 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3; write 2×6 | 9 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x006e` | 2 | read 2×3; write 2×6 | 9 | `int16_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3; write 2×6; write 4×1; write 16×1 | 11 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0072` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0072` **slot** | observed accesses |
| `0x0074` | 2 | write 2×4; write 8×1 | 5 | `int16_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0076` | 2 | read 2×4; write 2×5; write 8×4 | 12 | `int16_t` **slot** | `field_0x0076` **slot** | observed accesses |
| `0x0078` | 4 | read 4×6; write 4×4 | 8 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 2 | read 2×4; write 2×4 | 7 | `int16_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x007e` | 4 | read 4×6; write 4×4 | 8 | `int32_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0082` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0082` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100602f5c` | `StaffSpec::CreateStaffSpec(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1006030c8` | `StaffSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x10060313c` | `StaffSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x10089522c` | `StaffSpec::FX_LoadEData(EDataID const&, short, int, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899860` | `StaffSpec::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c2b8` | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d8d4` | `StaffSpec::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f0a0` | `StaffSpec::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0da8` | `StaffSpec::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a174c` | `StaffSpec::ConvertToEDTStaffSpec2003(EDTStaffSpec2003&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1a1c` | `StaffSpec::ConvertToEDTStaffSpec2010(EDTStaffSpec2010&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1bf0` | `StaffSpec::ConvertToEDTStaffSpec2014(EDTStaffSpec2014&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1c58` | `StaffSpec::ConvertToEDTStaffSpec25(EDTStaffSpec2014&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1ea4` | `StaffSpec::ConvertFromEDTStaffSpec2003(EDTStaffSpec2003 const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a208c` | `StaffSpec::ConvertFromEDTStaffSpec2010(EDTStaffSpec2010 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2374` | `StaffSpec::ConvertFromEDTStaffSpec2012(EDTStaffSpec2012 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a24a4` | `StaffSpec::ConvertFromEDTStaffSpec2014(EDTStaffSpec2014 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100a5c30c` | `StaffSpec::StaffSpec()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c33c` | `StaffSpec::CreateStaffSpecFromData(short, short const*, short const*, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c498` | `StaffSpec::SaveStaffSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cafc` | `StaffSpec::StaffSpec(short, short, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8ac` | `StaffSpec::StaffSpec(short)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f0f0` | `StaffSpec::StaffSpec(StaffSpecBase const&)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60324` | `StaffSpec::StaffSpec(char const*)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a603d8` | `StaffSpec::LoadStaffSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60430` | `StaffSpec::StaffSpec(short, short)` | constructor | none | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a604b8` | `StaffSpec::LoadStaffSpec(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6056c` | `StaffSpec::LoadStaffSpec(short, short, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60598` | `StaffSpec::LoadStaffSpec(short, MeasPoint const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60648` | `StaffSpec::StaffSpec(short, MeasPoint const&)` | constructor | none | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60698` | `StaffSpec::StaffSpec(INSTUSED const&)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60778` | `StaffSpec::StaffSpec(IU_TRACK_TYPE)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a607dc` | `StaffSpec::ApplyStyles(short, MeasPoint const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60af4` | `StaffSpec::ApplyInstrumentChangeStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60bf0` | `StaffSpec::LoadNextStaffSpec()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60c58` | `StaffSpec::LoadPrevStaffSpec()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60cc0` | `StaffSpec::ReloadStaffSpec(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60d18` | `StaffSpec::ReloadStaffSpec(MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60e40` | `StaffSpec::GetStafflineRange(short, MeasRange const&, STAFFLINES&, MeasRange&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61018` | `StaffSpec::GetAlternateNotationRange(short, short, int, ALTNOTSTUFF&, MeasRange&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61048` | `StaffSpec::GetAlternateNotationRange(short, MeasPoint const&, ALTNOTSTUFF&, MeasRange&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a613ec` | `StaffSpec::GetStaffSpecInstUUID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61440` | `StaffSpec::GetInstUUIDAtMeas(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a614d4` | `StaffSpec::SaveStaffSpec(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a616ec` | `StaffSpec::LoadShapeNoteList() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a617e0` | `StaffSpec::GetStaffNamePosition(bool, NAMEPOS&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a619c8` | `StaffSpec::SweepDeleteStaffStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61b48` | `StaffSpec::CreateTapTempoStaff()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61c44` | `StaffSpec::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61d20` | `StaffSpec::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61da0` | `StaffSpec::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61e2c` | `StaffSpec::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61ef8` | `StaffSpec::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62014` | `StaffSpec::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62148` | `StaffSpec::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpec.h`.

<!-- header: global/S/StaffSpec.h -->
```cpp
// Draft header for `StaffSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[4];
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t field_0x000b;  // +0xb, 1 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t unknown_0x000e[6];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int64_t field_0x0016;  // +0x16, 8 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    uint8_t unknown_0x0050[16];
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    int16_t field_0x0066;  // +0x66, 2 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    int16_t field_0x006e;  // +0x6e, 2 bytes, observed accesses
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    int16_t field_0x0072;  // +0x72, 2 bytes, observed accesses
    int16_t field_0x0074;  // +0x74, 2 bytes, observed accesses
    int16_t field_0x0076;  // +0x76, 2 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int16_t field_0x007c;  // +0x7c, 2 bytes, observed accesses
    int32_t field_0x007e;  // +0x7e, 4 bytes, observed accesses
    uint8_t field_0x0082;  // +0x82, 1 bytes, observed accesses
    uint8_t unknown_0x0083[1];
    // Constructors and destructor.
    StaffSpec();
    StaffSpec(short a1, short a2, int a3);
    StaffSpec(short a1);
    StaffSpec(StaffSpecBase const& a1);
    StaffSpec(char const* a1);
    StaffSpec(short a1, short a2);
    StaffSpec(short a1, MeasPoint const& a2);
    StaffSpec(INSTUSED const& a1);
    StaffSpec(IU_TRACK_TYPE a1);
    // Methods.
    unknown_return_t ApplyInstrumentChangeStyle(short a1);
    unknown_return_t ApplyStyles(short a1, MeasPoint const& a2, FinVersion const& a3);
    unknown_return_t ConvertFromEDTStaffSpec2003(EDTStaffSpec2003 const& a1, short a2);
    unknown_return_t ConvertFromEDTStaffSpec2010(EDTStaffSpec2010 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertFromEDTStaffSpec2012(EDTStaffSpec2012 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertFromEDTStaffSpec2014(EDTStaffSpec2014 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertToEDTStaffSpec2003(EDTStaffSpec2003& a1);
    unknown_return_t ConvertToEDTStaffSpec2010(EDTStaffSpec2010& a1, FinVersion const& a2);
    unknown_return_t ConvertToEDTStaffSpec2014(EDTStaffSpec2014& a1);
    unknown_return_t ConvertToEDTStaffSpec25(EDTStaffSpec2014& a1);
    unknown_return_t CreateStaffSpec(MarkupElement const& a1, void* a2);
    unknown_return_t CreateStaffSpecFromData(short a1, short const* a2, short const* a3, STAFF_TRANSPOSITION const* a4, unsigned short const* a5, unsigned short const* a6, bool a7);
    unknown_return_t CreateTapTempoStaff();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, short a2, int a3, void* a4, int& a5, FinVersion const& a6);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAlternateNotationRange(short a1, MeasPoint const& a2, ALTNOTSTUFF& a3, MeasRange& a4);
    unknown_return_t GetAlternateNotationRange(short a1, short a2, int a3, ALTNOTSTUFF& a4, MeasRange& a5);
    unknown_return_t GetInstUUIDAtMeas(short a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetStaffNamePosition(bool a1, NAMEPOS& a2) const;
    unknown_return_t GetStaffSpecInstUUID(short a1);
    unknown_return_t GetStafflineRange(short a1, MeasRange const& a2, STAFFLINES& a3, MeasRange& a4);
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t LoadNextStaffSpec();
    unknown_return_t LoadPrevStaffSpec();
    unknown_return_t LoadShapeNoteList() const;
    unknown_return_t LoadStaffSpec(short a1);
    unknown_return_t LoadStaffSpec(short a1, MeasPoint const& a2, FinVersion const& a3);
    unknown_return_t LoadStaffSpec(short a1, short a2);
    unknown_return_t LoadStaffSpec(short a1, short a2, int a3, FinVersion const& a4);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReloadStaffSpec(MeasPoint const& a1);
    unknown_return_t ReloadStaffSpec(short a1, int a2);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t SaveStaffSpec(short a1) const;
    unknown_return_t SaveStaffSpec(short a1, short a2) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SweepDeleteStaffStyle(short a1);
};
#pragma pack(pop)

static_assert(sizeof(StaffSpec) == 132, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x000b) == 0xb, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0072) == 0x72, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0076) == 0x76, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(StaffSpec, field_0x0082) == 0x82, "");
#pragma clang diagnostic pop
```
