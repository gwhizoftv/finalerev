# `TieOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 43, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 164 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 44 in 1 file range | [92](../../../source-files/092-TieOptions.cpp.md) (44) |
| Declared in the header | 44 functions; 0 commented out with a reason | |
| Fields | 27 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 30 | data placement |
| Annotations applied | 52 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TieOptions::SetFrontTieSepar; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0000 xml: `frontTieSepar` — Stored by TieOptions::SetFrontTieSepar; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TieOptions::SetThicknessRight; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0002 xml: `thicknessRight` — Stored by TieOptions::SetThicknessRight; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TieOptions::SetThicknessLeft; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0004 xml: `thicknessLeft` — Stored by TieOptions::SetThicknessLeft; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TieOptions::SetBreakForTimeSigs; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0006 xml: `breakForTimeSigs` — Stored by TieOptions::SetBreakForTimeSigs; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TieOptions::SetBreakForKeySigs; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0008 xml: `breakForKeySigs` — Stored by TieOptions::SetBreakForKeySigs; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TieOptions::SetBreakTimeSigLeftHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000a xml: `breakTimeSigLeftHOffset` — Stored by TieOptions::SetBreakTimeSigLeftHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TieOptions::SetBreakTimeSigRightHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000c xml: `breakTimeSigRightHOffset` — Stored by TieOptions::SetBreakTimeSigRightHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by TieOptions::SetBreakKeySigLeftHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x000e xml: `breakKeySigLeftHOffset` — Stored by TieOptions::SetBreakKeySigLeftHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by TieOptions::SetBreakKeySigRightHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0010 xml: `breakKeySigRightHOffset` — Stored by TieOptions::SetBreakKeySigRightHOffset; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TieOptions::SetSysBreakLeftHAdj; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0012 xml: `sysBreakLeftHAdj` — Stored by TieOptions::SetSysBreakLeftHAdj; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TieOptions::SetSysBreakRightHAdj; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0014 xml: `sysBreakRightHAdj` — Stored by TieOptions::SetSysBreakRightHAdj; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TieOptions::SetUseOuterPlacement; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0016 xml: `useOuterPlacement` — Stored by TieOptions::SetUseOuterPlacement; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TieOptions::SetSecondsPlacement; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0018 xml: `secondsPlacement` — Stored by TieOptions::SetSecondsPlacement; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by TieOptions::SetChordTieDirType; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001a xml: `chordTieDirType` — Stored by TieOptions::SetChordTieDirType; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by TieOptions::SetChordTieDirOpposingSeconds; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001c xml: `chordTieDirOpposingSeconds` — Stored by TieOptions::SetChordTieDirOpposingSeconds; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by TieOptions::SetMixedStemDirection; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x001e xml: `mixedStemDirection` — Stored by TieOptions::SetMixedStemDirection; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by TieOptions::SetAfterSingleDot; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0020 xml: `afterSingleDot` — Stored by TieOptions::SetAfterSingleDot; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by TieOptions::SetAfterMultipleDots; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0022 xml: `afterMultipleDots` — Stored by TieOptions::SetAfterMultipleDots; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by TieOptions::SetBeforeAcciSingleNote; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0024 xml: `beforeAcciSingleNote` — Stored by TieOptions::SetBeforeAcciSingleNote; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by TieOptions::SetSpecialPosMode; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0026 xml: `specialPosMode` — Stored by TieOptions::SetSpecialPosMode; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by TieOptions::SetAvoidStaffLinesDistance; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0028 xml: `avoidStaffLinesDistance` — Stored by TieOptions::SetAvoidStaffLinesDistance; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002a type: `int16_t` — Stored by TieOptions::SetInsetStyle; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002a xml: `insetStyle` — Stored by TieOptions::SetInsetStyle; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002c type: `int16_t` — Stored by TieOptions::SetUseInterpolation; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002c xml: `useInterpolation` — Stored by TieOptions::SetUseInterpolation; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002e type: `int16_t` — Stored by TieOptions::SetUseTieEndCtlStyle; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x002e xml: `useTieEndCtlStyle` — Stored by TieOptions::SetUseTieEndCtlStyle; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0030 type: `int16_t` — Stored by TieOptions::SetAvoidStaffLinesOnly; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0030 xml: `avoidStaffLinesOnly` — Stored by TieOptions::SetAvoidStaffLinesOnly; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0032 type: `int32_t` — Stored by TieOptions::SetTieTipWidth; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md
- field 0x0032 xml: `tieTipWidth` — Stored by TieOptions::SetTieTipWidth; see docs/enigmaxml-fields/TieOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 32×2 | 4 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `frontTieSepar` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `thicknessRight` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `thicknessLeft` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `breakForTimeSigs` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `breakForKeySigs` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `breakTimeSigLeftHOffset` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `breakTimeSigRightHOffset` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `breakKeySigLeftHOffset` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×1 | 3 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `breakKeySigRightHOffset` |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `sysBreakLeftHAdj` |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `sysBreakRightHAdj` |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `useOuterPlacement` |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `secondsPlacement` |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `chordTieDirType` |
| `0x001c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `chordTieDirOpposingSeconds` |
| `0x001e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `mixedStemDirection` |
| `0x0020` | 2 | read 2×1; write 2×1; write 16×1; write 32×1 | 4 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `afterSingleDot` |
| `0x0022` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `afterMultipleDots` |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `beforeAcciSingleNote` |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `specialPosMode` |
| `0x0028` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `avoidStaffLinesDistance` |
| `0x002a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `insetStyle` |
| `0x002c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `useInterpolation` |
| `0x002e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `useTieEndCtlStyle` |
| `0x0030` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `avoidStaffLinesOnly` |
| `0x0032` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x0032` **slot** | observed accesses; EnigmaXML `tieTipWidth` |
| `0x009c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x009c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b3154` | `TieOptions::GetTieOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3198` | `TieOptions::SetTieConnectStyle(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b323c` | `TieOptions::SetTieControlStyle(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b32f4` | `TieOptions::SetFrontTieSepar(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3320` | `TieOptions::SetThicknessRight(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b334c` | `TieOptions::SetThicknessLeft(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3378` | `TieOptions::SetBreakForTimeSigs(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3384` | `TieOptions::SetBreakForKeySigs(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3390` | `TieOptions::SetBreakTimeSigLeftHOffset(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b33bc` | `TieOptions::SetBreakTimeSigRightHOffset(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b33e8` | `TieOptions::SetBreakKeySigLeftHOffset(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3414` | `TieOptions::SetBreakKeySigRightHOffset(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3440` | `TieOptions::SetSysBreakLeftHAdj(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b346c` | `TieOptions::SetSysBreakRightHAdj(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3498` | `TieOptions::SetUseOuterPlacement(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b34a4` | `TieOptions::SetSecondsPlacement(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3578` | `TieOptions::SetChordTieDirType(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b364c` | `TieOptions::SetChordTieDirOpposingSeconds(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3658` | `TieOptions::SetMixedStemDirection(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b372c` | `TieOptions::SetAfterSingleDot(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3738` | `TieOptions::SetAfterMultipleDots(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3744` | `TieOptions::SetBeforeAcciSingleNote(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3750` | `TieOptions::SetSpecialPosMode(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3824` | `TieOptions::SetAvoidStaffLinesDistance(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3850` | `TieOptions::SetInsetStyle(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3924` | `TieOptions::SetUseInterpolation(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3930` | `TieOptions::SetUseTieEndCtlStyle(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b393c` | `TieOptions::SetAvoidStaffLinesOnly(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3948` | `TieOptions::SetTieTipWidth(TieOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3994` | `TieOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4358` | `TieOptions::CreateTieOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4560` | `TieOptions::TieOptions()` | constructor | none | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4580` | `TieOptions::Load()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4610` | `TieOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b46e0` | `TieOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4e24` | `TieOptions::AddTieConnectStylesToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b4ffc` | `TieOptions::AddTieControlStylesToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5240` | `TieOptions::Reset()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b52b4` | `TieOptions::Save() const` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5340` | `TieOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5688` | `TieOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5714` | `TieOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b57a0` | `TieOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5a58` | `TieOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102859da2` | `TieOptions::s_kDefaultFrontTieSepar` | ≤ 2 | `__TEXT,__const` |
| `0x102859da4` | `TieOptions::s_kDefaultThickness` | ≤ 2 | `__TEXT,__const` |
| `0x102859da6` | `TieOptions::s_kDefaultBreakForTimeSigs` | ≤ 1 | `__TEXT,__const` |
| `0x102859da7` | `TieOptions::s_kDefaultBreakForKeySigs` | ≤ 1 | `__TEXT,__const` |
| `0x102859da8` | `TieOptions::s_kDefaultBreakTimeSigLeftHOffset` | ≤ 2 | `__TEXT,__const` |
| `0x102859daa` | `TieOptions::s_kDefaultBreakTimeSigRightHOffset` | ≤ 2 | `__TEXT,__const` |
| `0x102859dac` | `TieOptions::s_kDefaultBreakKeySigLeftHOffset` | ≤ 2 | `__TEXT,__const` |
| `0x102859dae` | `TieOptions::s_kDefaultBreakKeySigRightHOffset` | ≤ 2 | `__TEXT,__const` |
| `0x102859db0` | `TieOptions::s_kDefaultSyBreakLeftHAdj` | ≤ 2 | `__TEXT,__const` |
| `0x102859db2` | `TieOptions::s_kDefaultSyBreakRightHAdj` | ≤ 2 | `__TEXT,__const` |
| `0x102859db4` | `TieOptions::s_kDefaultUseOuterPlacement` | ≤ 2 | `__TEXT,__const` |
| `0x102859db6` | `TieOptions::s_kDefaultSecondsPlacement` | ≤ 2 | `__TEXT,__const` |
| `0x102859db8` | `TieOptions::s_kDefaultChordTieDirType` | ≤ 2 | `__TEXT,__const` |
| `0x102859dba` | `TieOptions::s_kDefaultChordTieDirOpposingSeconds` | ≤ 2 | `__TEXT,__const` |
| `0x102859dbc` | `TieOptions::s_kDefaultMixedStemDirection` | ≤ 2 | `__TEXT,__const` |
| `0x102859dbe` | `TieOptions::s_kDefaultAfterSingleDot` | ≤ 1 | `__TEXT,__const` |
| `0x102859dbf` | `TieOptions::s_kDefaultAfterMultipleDots` | ≤ 1 | `__TEXT,__const` |
| `0x102859dc0` | `TieOptions::s_kDefaultBeforeAcciSingleNote` | ≤ 2 | `__TEXT,__const` |
| `0x102859dc2` | `TieOptions::s_kDefaultSpecialPosMode` | ≤ 2 | `__TEXT,__const` |
| `0x102859dc4` | `TieOptions::s_kDefaultAvoidStaffLinesDistance` | ≤ 2 | `__TEXT,__const` |
| `0x102859dc6` | `TieOptions::s_kDefaultInsetStyle` | ≤ 2 | `__TEXT,__const` |
| `0x102859dc8` | `TieOptions::s_kDefaultUseInterpolation` | ≤ 1 | `__TEXT,__const` |
| `0x102859dc9` | `TieOptions::s_kDefaultUseTieEndCtlStyle` | ≤ 1 | `__TEXT,__const` |
| `0x102859dca` | `TieOptions::s_kDefaultAvoidStaffLinesOnly` | ≤ 6 | `__TEXT,__const` |
| `0x102859dd0` | `TieOptions::s_kDefaultTipWidth` | ≤ 14 | `__TEXT,__const` |
| `0x102bbca30` | `TieOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbca78` | `TieOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbca90` | `TieOptions::s_kDefaultControlStyles` | ≤ 64 | `__DATA,__common` |
| `0x102bbcad0` | `TieOptions::s_kDefaultConnectStyles` | ≤ 48 | `__DATA,__common` |
| `0x102bbcb00` | `TieOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TieOptions.h`.

<!-- header: global/T/TieOptions.h -->
```cpp
// Draft header for `TieOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TieOptions {
public:
    // Nested types named in signatures.
    class DirectionForChords;
    class DirectionForMixedStems;
    class InsetStyle;
    class SecondsShiftFlags;
    class SpecialPosMode;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML frontTieSepar
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML thicknessRight
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML thicknessLeft
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML breakForTimeSigs
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML breakForKeySigs
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML breakTimeSigLeftHOffset
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML breakTimeSigRightHOffset
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML breakKeySigLeftHOffset
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML breakKeySigRightHOffset
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML sysBreakLeftHAdj
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML sysBreakRightHAdj
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML useOuterPlacement
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML secondsPlacement
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML chordTieDirType
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML chordTieDirOpposingSeconds
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML mixedStemDirection
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML afterSingleDot
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML afterMultipleDots
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML beforeAcciSingleNote
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML specialPosMode
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML avoidStaffLinesDistance
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses; EnigmaXML insetStyle
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML useInterpolation
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML useTieEndCtlStyle
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses; EnigmaXML avoidStaffLinesOnly
    int32_t field_0x0032;  // +0x32, 4 bytes, observed accesses; EnigmaXML tieTipWidth
    uint8_t unknown_0x0036[102];
    int64_t field_0x009c;  // +0x9c, 8 bytes, observed accesses
    // Constructors and destructor.
    TieOptions();
    // Methods.
    unknown_return_t AddTieConnectStylesToMarkup(MarkupElement& a1) const;
    unknown_return_t AddTieControlStylesToMarkup(MarkupElement& a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTieOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetTieOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAfterMultipleDots(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAfterSingleDot(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidStaffLinesDistance(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidStaffLinesOnly(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeforeAcciSingleNote(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakForKeySigs(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakForTimeSigs(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakKeySigLeftHOffset(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakKeySigRightHOffset(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakTimeSigLeftHOffset(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBreakTimeSigRightHOffset(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordTieDirOpposingSeconds(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordTieDirType(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFrontTieSepar(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInsetStyle(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMixedStemDirection(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSecondsPlacement(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSpecialPosMode(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysBreakLeftHAdj(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysBreakRightHAdj(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetThicknessLeft(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetThicknessRight(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTieConnectStyle(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTieControlStyle(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTieTipWidth(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseInterpolation(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseOuterPlacement(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseTieEndCtlStyle(TieOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int16_t s_kDefaultFrontTieSepar;  // 2 bytes at most, at `0x102859da2`
    static int16_t s_kDefaultThickness;  // 2 bytes at most, at `0x102859da4`
    static uint8_t s_kDefaultBreakForTimeSigs;  // 1 bytes at most, at `0x102859da6`
    static uint8_t s_kDefaultBreakForKeySigs;  // 1 bytes at most, at `0x102859da7`
    static int16_t s_kDefaultBreakTimeSigLeftHOffset;  // 2 bytes at most, at `0x102859da8`
    static int16_t s_kDefaultBreakTimeSigRightHOffset;  // 2 bytes at most, at `0x102859daa`
    static int16_t s_kDefaultBreakKeySigLeftHOffset;  // 2 bytes at most, at `0x102859dac`
    static int16_t s_kDefaultBreakKeySigRightHOffset;  // 2 bytes at most, at `0x102859dae`
    static int16_t s_kDefaultSyBreakLeftHAdj;  // 2 bytes at most, at `0x102859db0`
    static int16_t s_kDefaultSyBreakRightHAdj;  // 2 bytes at most, at `0x102859db2`
    static int16_t s_kDefaultUseOuterPlacement;  // 2 bytes at most, at `0x102859db4`
    static int16_t s_kDefaultSecondsPlacement;  // 2 bytes at most, at `0x102859db6`
    static int16_t s_kDefaultChordTieDirType;  // 2 bytes at most, at `0x102859db8`
    static int16_t s_kDefaultChordTieDirOpposingSeconds;  // 2 bytes at most, at `0x102859dba`
    static int16_t s_kDefaultMixedStemDirection;  // 2 bytes at most, at `0x102859dbc`
    static uint8_t s_kDefaultAfterSingleDot;  // 1 bytes at most, at `0x102859dbe`
    static uint8_t s_kDefaultAfterMultipleDots;  // 1 bytes at most, at `0x102859dbf`
    static int16_t s_kDefaultBeforeAcciSingleNote;  // 2 bytes at most, at `0x102859dc0`
    static int16_t s_kDefaultSpecialPosMode;  // 2 bytes at most, at `0x102859dc2`
    static int16_t s_kDefaultAvoidStaffLinesDistance;  // 2 bytes at most, at `0x102859dc4`
    static int16_t s_kDefaultInsetStyle;  // 2 bytes at most, at `0x102859dc6`
    static uint8_t s_kDefaultUseInterpolation;  // 1 bytes at most, at `0x102859dc8`
    static uint8_t s_kDefaultUseTieEndCtlStyle;  // 1 bytes at most, at `0x102859dc9`
    static uint8_t s_kDefaultAvoidStaffLinesOnly[6];  // 6 bytes at most, at `0x102859dca`
    static uint8_t s_kDefaultTipWidth[14];  // 14 bytes at most, at `0x102859dd0`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbca30`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbca78`
    static uint8_t s_kDefaultControlStyles[64];  // 64 bytes at most, at `0x102bbca90`
    static uint8_t s_kDefaultConnectStyles[48];  // 48 bytes at most, at `0x102bbcad0`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbcb00`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TieOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TieOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TieOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TieOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TieOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TieOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TieOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TieOptions, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(TieOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(TieOptions, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(TieOptions, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(TieOptions, field_0x009c) == 0x9c, "");
#pragma clang diagnostic pop
```
