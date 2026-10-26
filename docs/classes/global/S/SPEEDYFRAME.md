# `SPEEDYFRAME`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 93, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 712 bytes (allocation) | `operator new(712)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 94 in 3 file ranges | [515](../../../source-files/515-SPWIND.CPP.md) (81), [218](../../../source-files/218-SPFRAME.CPP.md) (10), [369](../../../source-files/369-SPROTS.CPP.md) (3) |
| Declared in the header | 94 functions; 0 commented out with a reason | |
| Fields | 32 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×27; write 2×1; write 4×1 | 20 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×27; write 2×1 | 19 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0006` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x01e0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01e0` **slot** | observed accesses |
| `0x01e2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01e2` **slot** | observed accesses |
| `0x01e4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01e4` **slot** | observed accesses |
| `0x01e8` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x01e8` **slot** | observed accesses |
| `0x01f0` | 4 | read 4×10; write 4×3 | 7 | `int32_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x01f8` | 8 | read 8×18; read 16×5; write 16×2 | 18 | `int64_t` **slot** | `field_0x01f8` **slot** | observed accesses |
| `0x0200` | 8 | read 8×25 | 13 | `int64_t` **slot** | `field_0x0200` **slot** | observed accesses |
| `0x0208` | 2 | read 2×19; write 2×7; write 8×1 | 9 | `int16_t` **slot** | `field_0x0208` **slot** | observed accesses |
| `0x020a` | 2 | read 2×8; write 2×1 | 9 | `int16_t` **slot** | `field_0x020a` **slot** | observed accesses |
| `0x020c` | 2 | read 2×11; write 2×5 | 8 | `int16_t` **slot** | `field_0x020c` **slot** | observed accesses |
| `0x0210` | 2 | read 2×7; write 2×1 | 4 | `int16_t` **slot** | `field_0x0210` **slot** | observed accesses |
| `0x0214` | 4 | read 4×2; write 4×2 | 4 | `int32_t` **slot** | `field_0x0214` **slot** | observed accesses |
| `0x0218` | 8 | read 8×11; write 8×2 | 9 | `int64_t` **slot** | `field_0x0218` **slot** | observed accesses |
| `0x0220` | 4 | read 4×5; write 4×3 | 5 | `int32_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0224` | 2 | read 2×4; write 2×3; write 4×1 | 3 | `int16_t` **slot** | `field_0x0224` **slot** | observed accesses |
| `0x0226` | 2 | read 2×5; write 2×2 | 3 | `int16_t` **slot** | `field_0x0226` **slot** | observed accesses |
| `0x0240` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0240` **slot** | observed accesses |
| `0x0244` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0244` **slot** | observed accesses |
| `0x0246` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0246` **slot** | observed accesses |
| `0x02a0` | 4 | write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x02a0` **slot** | observed accesses |
| `0x02a4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x02a4` **slot** | observed accesses |
| `0x02a6` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x02a6` **slot** | observed accesses |
| `0x02a7` | 1 | read 1×12; write 1×12 | 11 | `uint8_t` **slot** | `field_0x02a7` **slot** | observed accesses |
| `0x02a8` | 1 | read 1×18; write 1×7 | 17 | `uint8_t` **slot** | `field_0x02a8` **slot** | observed accesses |
| `0x02aa` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x02aa` **slot** | observed accesses |
| `0x02ac` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` **slot** | `field_0x02ac` **slot** | observed accesses |
| `0x02ae` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x02ae` **slot** | observed accesses |
| `0x02b0` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x02b0` **slot** | observed accesses |
| `0x02c6` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x02c6` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003c0fb0` | `SPEEDYFRAME::LoadFrame(short, short, bool, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c10c4` | `SPEEDYFRAME::CheckSpacing()` | method | `unknown_return_t` **slot** | none | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c115c` | `SPEEDYFRAME::OpenFrame(bool, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c1888` | `SPEEDYFRAME::InitGlobals(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c1b64` | `SPEEDYFRAME::SaveFrame(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c2324` | `SPEEDYFRAME::TransposeIntervalAdjust(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c24d0` | `SPEEDYFRAME::StoreFrame(short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c26f0` | `SPEEDYFRAME::fr_chunk(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3150` | `SPEEDYFRAME::CloseFrameAndUpdateSpacing(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3244` | `SPEEDYFRAME::ActivateFrame(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x10064baa8` | `SPEEDYFRAME::SP_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d9c0` | `SPEEDYFRAME::SP_SelectItemTask(edraw::HitList_Item const&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e99c` | `SPEEDYFRAME::SPEEDYFRAME()` | constructor | none | none | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x1008602c4` | `SPEEDYFRAME::SpeedyMouse(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860704` | `SPEEDYFRAME::SpeedyEnharmonicReset() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860710` | `SPEEDYFRAME::UpdateSpeedyFrame(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860914` | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086134c` | `SPEEDYFRAME::EndSpeedyEdit(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008615ac` | `SPEEDYFRAME::SpeedyKeys(TM_KEYDOWN_DATA const&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008615fc` | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861c0c` | `SPEEDYFRAME::FrameIsLoaded() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861c6c` | `SPEEDYFRAME::DoingLockSpeedyDurations() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861cc8` | `SPEEDYFRAME::TestForLockSpeedyDurations(bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861d88` | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100862764` | `SPEEDYFRAME::SpeedyUpDown(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100862ab0` | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, edraw::IMTRACKER const&, short&, short&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863188` | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086355c` | `SPEEDYFRAME::SpeedyClip(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086363c` | `SPEEDYFRAME::ModifySpeedyEntryPitch(short, short, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863978` | `SPEEDYFRAME::CreateSpeedyNote(short, short, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863c80` | `SPEEDYFRAME::CreateSpeedyTuplet()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863ddc` | `SPEEDYFRAME::CalculateSpeedyCursorScaleTone()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863f98` | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864064` | `SPEEDYFRAME::SpeedyPrevMeasure(bool, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086411c` | `SPEEDYFRAME::SpeedyNextMeasure(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086434c` | `SPEEDYFRAME::SpeedyLayer(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086445c` | `SPEEDYFRAME::SpeedyVoice(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864670` | `SPEEDYFRAME::SpeedyHome()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008647b8` | `SPEEDYFRAME::SpeedyEnd()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864a98` | `SPEEDYFRAME::SpeedyFlipHideEntry(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864bc8` | `SPEEDYFRAME::SpeedyParen(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864cec` | `SPEEDYFRAME::SpeedyStem(bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864f2c` | `SPEEDYFRAME::SpeedyGrace(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865308` | `SPEEDYFRAME::SpeedyFlat(short, short, bool, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008653c4` | `SPEEDYFRAME::SpeedySharp(short, short, bool, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865480` | `SPEEDYFRAME::SpeedyFlipTieDirection(TIEDIR, short, short, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086559c` | `SPEEDYFRAME::SpeedyBeamBreak(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008656e8` | `SPEEDYFRAME::SpeedyFlatBeam()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865808` | `SPEEDYFRAME::SpeedySlashGrace(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008658a4` | `SPEEDYFRAME::SpeedyTie(short, short, short, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865a54` | `SPEEDYFRAME::DeleteSpeedyEntry(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866320` | `SPEEDYFRAME::DeleteSpeedyNote(short, short, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008664a8` | `SPEEDYFRAME::SpeedyFreezeAccidental(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086655c` | `SPEEDYFRAME::SpeedyAccidental(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008667fc` | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866b68` | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866f98` | `SPEEDYFRAME::SpeedyCombineOrSplitRest(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086707c` | `SPEEDYFRAME::SpeedyAbsoluteAccidental(short, short, SPEEDY_COMMAND_ID)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867228` | `SPEEDYFRAME::SpeedyChangeNoteToRest(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008672c4` | `SPEEDYFRAME::SpeedyShowHideCautAcci(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008673cc` | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086758c` | `SPEEDYFRAME::ProcessNoteOrRestClick(short, short, TENTRY*, ENOTE const*&, bool, bool, bool&, bool&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867704` | `SPEEDYFRAME::GetSpeedyViewPercent() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086770c` | `SPEEDYFRAME::UpdateCurLineOrSpaceForPerc(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008677b4` | `SPEEDYFRAME::FindSpeedyEntry(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008683cc` | `SPEEDYFRAME::PackNotes(LTGRAF&, short, short, short, NOTATIONSTYLE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100868c48` | `SPEEDYFRAME::pack_nb(TENTRY*, NOTATIONSTYLE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100868e7c` | `SPEEDYFRAME::keys_tcd(LTGRAF&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008691a0` | `SPEEDYFRAME::Midi_KeyBuffer(BitVector*, NOTATIONSTYLE, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008694ec` | `SPEEDYFRAME::SaveSpeedyFrame()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008696ec` | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008698e0` | `SPEEDYFRAME::SpeedyLeft(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008699d4` | `SPEEDYFRAME::SpeedyRight(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869c5c` | `SPEEDYFRAME::GetPageForCurrentMeasure() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869cc0` | `SPEEDYFRAME::GetPageForNextMeasure() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869d2c` | `SPEEDYFRAME::SpeedyMoveToMeasure(short, short, MTM, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869ed8` | `SPEEDYFRAME::SpeedyUpStaff(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869f94` | `SPEEDYFRAME::SpeedyDownStaff(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086a050` | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086a9f0` | `SPEEDYFRAME::FlipTieDirection(TENTRY*, short, TIEDIR) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086afe4` | `SPEEDYFRAME::StartMIDITimer()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b044` | `SPEEDYFRAME::StopMIDITimer()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b08c` | `SPEEDYFRAME::SpeedyMidiBuffer(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b97c` | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086c550` | `SPEEDYFRAME::DoDrawSpeedyCursor()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086ccdc` | `SPEEDYFRAME::DrawSpeedyLedgerLines(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086cebc` | `SPEEDYFRAME::DrawSpeedyCursorBar(int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086cfbc` | `SPEEDYFRAME::DrawSpeedyAcciFrozen(EHRECT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d138` | `SPEEDYFRAME::CompileMidiChordIntoKeyBuffer()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d390` | `SPEEDYFRAME::InitASCIINoteMap()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d3b8` | `SPEEDYFRAME::InitSpKeyBuffer() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d420` | `SPEEDYFRAME::FreeSpKeyBuffer() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d460` | `SPEEDYFRAME::GetSpeedyCursorClef() const` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d6bc` | `SPEEDYFRAME::SetSpeedyViewPercent(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SPEEDYFRAME.h`.

<!-- header: global/S/SPEEDYFRAME.h -->
```cpp
// Draft header for `SPEEDYFRAME`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SPEEDYFRAME {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[2];
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses
    uint8_t unknown_0x0007[473];
    int16_t field_0x01e0;  // +0x1e0, 2 bytes, observed accesses
    int16_t field_0x01e2;  // +0x1e2, 2 bytes, observed accesses
    int16_t field_0x01e4;  // +0x1e4, 2 bytes, observed accesses
    uint8_t unknown_0x01e6[2];
    int64_t field_0x01e8;  // +0x1e8, 8 bytes, observed accesses
    int32_t field_0x01f0;  // +0x1f0, 4 bytes, observed accesses
    uint8_t unknown_0x01f4[4];
    int64_t field_0x01f8;  // +0x1f8, 8 bytes, observed accesses
    int64_t field_0x0200;  // +0x200, 8 bytes, observed accesses
    int16_t field_0x0208;  // +0x208, 2 bytes, observed accesses
    int16_t field_0x020a;  // +0x20a, 2 bytes, observed accesses
    int16_t field_0x020c;  // +0x20c, 2 bytes, observed accesses
    uint8_t unknown_0x020e[2];
    int16_t field_0x0210;  // +0x210, 2 bytes, observed accesses
    uint8_t unknown_0x0212[2];
    int32_t field_0x0214;  // +0x214, 4 bytes, observed accesses
    int64_t field_0x0218;  // +0x218, 8 bytes, observed accesses
    int32_t field_0x0220;  // +0x220, 4 bytes, observed accesses
    int16_t field_0x0224;  // +0x224, 2 bytes, observed accesses
    int16_t field_0x0226;  // +0x226, 2 bytes, observed accesses
    uint8_t unknown_0x0228[24];
    int16_t field_0x0240;  // +0x240, 2 bytes, observed accesses
    uint8_t unknown_0x0242[2];
    int16_t field_0x0244;  // +0x244, 2 bytes, observed accesses
    int16_t field_0x0246;  // +0x246, 2 bytes, observed accesses
    uint8_t unknown_0x0248[88];
    int32_t field_0x02a0;  // +0x2a0, 4 bytes, observed accesses
    int16_t field_0x02a4;  // +0x2a4, 2 bytes, observed accesses
    uint8_t field_0x02a6;  // +0x2a6, 1 bytes, observed accesses
    uint8_t field_0x02a7;  // +0x2a7, 1 bytes, observed accesses
    uint8_t field_0x02a8;  // +0x2a8, 1 bytes, observed accesses
    uint8_t unknown_0x02a9[1];
    int16_t field_0x02aa;  // +0x2aa, 2 bytes, observed accesses
    int16_t field_0x02ac;  // +0x2ac, 2 bytes, observed accesses
    int16_t field_0x02ae;  // +0x2ae, 2 bytes, observed accesses
    int16_t field_0x02b0;  // +0x2b0, 2 bytes, observed accesses
    uint8_t unknown_0x02b2[20];
    int16_t field_0x02c6;  // +0x2c6, 2 bytes, observed accesses
    // Constructors and destructor.
    SPEEDYFRAME();
    // Methods.
    unknown_return_t ActivateFrame(bool a1);
    unknown_return_t AppendSpeedyEntry(short a1, short a2) const;
    unknown_return_t CalculateSpeedyCursorScaleTone();
    unknown_return_t CheckSpacing();
    unknown_return_t CloseFrameAndUpdateSpacing(bool a1, bool a2);
    unknown_return_t CompileMidiChordIntoKeyBuffer();
    unknown_return_t CreateSpeedyNote(short a1, short a2, NOTATIONSTYLE a3);
    unknown_return_t CreateSpeedyTuplet();
    unknown_return_t DeleteSpeedyEntry(short a1, short a2);
    unknown_return_t DeleteSpeedyNote(short a1, short a2, NOTATIONSTYLE a3);
    unknown_return_t DoDrawSpeedyCursor();
    unknown_return_t DoUpdateSpeedyFrame(bool a1);
    unknown_return_t DoingLockSpeedyDurations() const;
    unknown_return_t DrawSpeedyAcciFrozen(EHRECT const& a1, bool a2) const;
    unknown_return_t DrawSpeedyCursorBar(int a1, int a2, int a3) const;
    unknown_return_t DrawSpeedyLedgerLines(int a1, int a2, int a3);
    unknown_return_t EndSpeedyEdit(bool a1, bool a2);
    unknown_return_t FindSpeedyEntry(int a1);
    unknown_return_t FindSpeedyNote(short a1, short a2, short a3, short a4, bool a5, bool& a6, bool& a7, bool& a8);
    unknown_return_t FindTEntry(TENTRY*& a1, SpeedyTgraf*& a2, bool& a3, short a4, short a5);
    unknown_return_t FlipTieDirection(TENTRY* a1, short a2, TIEDIR a3) const;
    unknown_return_t FrameIsLoaded() const;
    unknown_return_t FreeSpKeyBuffer() const;
    unknown_return_t GetPageForCurrentMeasure() const;
    unknown_return_t GetPageForNextMeasure() const;
    unknown_return_t GetSpeedyCursorClef() const;
    unknown_return_t GetSpeedyViewPercent() const;
    unknown_return_t InitASCIINoteMap();
    unknown_return_t InitGlobals(short a1, short a2);
    unknown_return_t InitSpKeyBuffer() const;
    unknown_return_t LoadFrame(short a1, short a2, bool a3, short& a4, short& a5);
    unknown_return_t Midi_KeyBuffer(BitVector* a1, NOTATIONSTYLE a2, bool a3) const;
    unknown_return_t ModifySpeedyEntryPitch(short a1, short a2, NOTATIONSTYLE a3);
    unknown_return_t OpenFrame(bool a1, short& a2, short& a3);
    unknown_return_t PackNotes(LTGRAF& a1, short a2, short a3, short a4, NOTATIONSTYLE a5) const;
    unknown_return_t ProcessNoteOrRestClick(short a1, short a2, TENTRY* a3, ENOTE const*& a4, bool a5, bool a6, bool& a7, bool& a8, short& a9);
    unknown_return_t ProcessSpeedyDurationKey(edraw::IMTRACKER const& a1, bool a2, short a3, bool a4, short& a5, short& a6);
    unknown_return_t SP_MouseClickTask(TM_MOUSECLICK_DATA const& a1, short& a2, short& a3);
    unknown_return_t SP_SelectItemTask(edraw::HitList_Item const& a1, short& a2, short& a3);
    unknown_return_t SaveFrame(bool a1);
    unknown_return_t SaveSpeedyFrame();
    unknown_return_t SetSpeedyViewPercent(double a1);
    unknown_return_t SpeedyAbsoluteAccidental(short a1, short a2, SPEEDY_COMMAND_ID a3);
    unknown_return_t SpeedyAccidental(short a1, short a2, bool a3);
    unknown_return_t SpeedyAlterTCDAMT(TENTRY& a1, SpeedyTgraf& a2, short a3, bool a4, NOTATIONSTYLE a5);
    unknown_return_t SpeedyBeamBreak(short a1, short a2, bool a3);
    unknown_return_t SpeedyChangeNoteToRest(short a1, short a2);
    unknown_return_t SpeedyClip(short& a1, short& a2);
    unknown_return_t SpeedyCombineOrSplitRest(short a1, short a2);
    unknown_return_t SpeedyCommand(SPEEDY_COMMAND_ID a1, edraw::IMTRACKER const& a2, short& a3, short& a4, bool a5);
    unknown_return_t SpeedyCommand(SPEEDY_COMMAND_ID a1, short& a2, short& a3);
    unknown_return_t SpeedyDownStaff(short& a1, short& a2);
    unknown_return_t SpeedyDurDot(short a1, short a2, short& a3, short& a4);
    unknown_return_t SpeedyEnd();
    unknown_return_t SpeedyEnharmonic(short a1, short a2, bool a3, bool a4);
    unknown_return_t SpeedyEnharmonicReset() const;
    unknown_return_t SpeedyFlat(short a1, short a2, bool a3, NOTATIONSTYLE a4);
    unknown_return_t SpeedyFlatBeam();
    unknown_return_t SpeedyFlipHideEntry(short a1, short a2);
    unknown_return_t SpeedyFlipTieDirection(TIEDIR a1, short a2, short a3, NOTATIONSTYLE a4);
    unknown_return_t SpeedyFreezeAccidental(short a1, short a2);
    unknown_return_t SpeedyGrace(short a1, short a2);
    unknown_return_t SpeedyHome();
    unknown_return_t SpeedyKeys(SPEEDY_COMMAND_ID a1, bool a2, short& a3, short& a4);
    unknown_return_t SpeedyKeys(TM_KEYDOWN_DATA const& a1, short& a2, short& a3);
    unknown_return_t SpeedyLayer(bool a1) const;
    unknown_return_t SpeedyLeft(short& a1, short& a2);
    unknown_return_t SpeedyMidiBuffer(short& a1, short& a2);
    unknown_return_t SpeedyMouse(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t SpeedyMoveToMeasure(short a1, short a2, MTM a3, bool a4, bool a5);
    unknown_return_t SpeedyNextMeasure(short& a1, short& a2);
    unknown_return_t SpeedyParen(short a1, short a2);
    unknown_return_t SpeedyPrevMeasure(bool a1, short& a2, short& a3);
    unknown_return_t SpeedyRight(short& a1, short& a2);
    unknown_return_t SpeedySharp(short a1, short a2, bool a3, NOTATIONSTYLE a4);
    unknown_return_t SpeedyShowHideCautAcci(short a1, short a2);
    unknown_return_t SpeedySlashGrace(short a1, short a2);
    unknown_return_t SpeedyStem(bool a1, short a2, short a3);
    unknown_return_t SpeedyTie(short a1, short a2, short a3, NOTATIONSTYLE a4);
    unknown_return_t SpeedyUpDown(short a1, bool a2);
    unknown_return_t SpeedyUpStaff(short& a1, short& a2);
    unknown_return_t SpeedyVoice(short& a1, short& a2);
    unknown_return_t StartMIDITimer();
    unknown_return_t StopMIDITimer();
    unknown_return_t StoreFrame(short a1, short a2, bool a3) const;
    unknown_return_t TestForLockSpeedyDurations(bool a1, short a2);
    unknown_return_t TransposeIntervalAdjust(bool a1);
    unknown_return_t UpdateCurLineOrSpaceForPerc(short a1, bool a2);
    unknown_return_t UpdateMeasAndScreen(SpeedyTgraf& a1, short a2, short a3) const;
    unknown_return_t UpdateSpeedyFrame(bool a1);
    unknown_return_t fr_chunk(short a1, short a2, short a3);
    unknown_return_t keys_tcd(LTGRAF& a1, short a2) const;
    unknown_return_t pack_nb(TENTRY* a1, NOTATIONSTYLE a2) const;
};
#pragma pack(pop)

static_assert(sizeof(SPEEDYFRAME) == 712, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01e0) == 0x1e0, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01e2) == 0x1e2, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01e4) == 0x1e4, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01e8) == 0x1e8, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x01f8) == 0x1f8, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0200) == 0x200, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0208) == 0x208, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x020a) == 0x20a, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x020c) == 0x20c, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0210) == 0x210, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0214) == 0x214, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0218) == 0x218, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0224) == 0x224, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0226) == 0x226, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0240) == 0x240, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0244) == 0x244, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x0246) == 0x246, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02a0) == 0x2a0, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02a4) == 0x2a4, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02a6) == 0x2a6, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02a7) == 0x2a7, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02a8) == 0x2a8, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02aa) == 0x2aa, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02ac) == 0x2ac, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02ae) == 0x2ae, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02b0) == 0x2b0, "");
static_assert(__builtin_offsetof(SPEEDYFRAME, field_0x02c6) == 0x2c6, "");
#pragma clang diagnostic pop
```
