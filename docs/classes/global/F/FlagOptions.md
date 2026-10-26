# `FlagOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 64, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 66 in 2 file ranges | [476](../../../source-files/476-FlagOptions.cpp.md) (34), [148](../../../source-files/148-TextEncoding.cpp.md) (32) |
| Declared in the header | 66 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 40 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FlagOptions::SetSeparation; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0000 xml: `separ` — Stored by FlagOptions::SetSeparation; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FlagOptions::SetExtra; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0002 xml: `extra` — Stored by FlagOptions::SetExtra; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FlagOptions::SetUpHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0004 xml: `upHAdj` — Stored by FlagOptions::SetUpHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FlagOptions::SetDownHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0006 xml: `downHAdj` — Stored by FlagOptions::SetDownHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FlagOptions::SetUpHAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0008 xml: `upHAdj2` — Stored by FlagOptions::SetUpHAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FlagOptions::SetDownHAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000a xml: `downHAdj2` — Stored by FlagOptions::SetDownHAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by FlagOptions::SetUpHAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000c xml: `upHAdj16` — Stored by FlagOptions::SetUpHAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by FlagOptions::SetDownHAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x000e xml: `downHAdj16` — Stored by FlagOptions::SetDownHAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by FlagOptions::SetStUpHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0010 xml: `stUpHAdj` — Stored by FlagOptions::SetStUpHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by FlagOptions::SetStDownHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0012 xml: `stDownHAdj` — Stored by FlagOptions::SetStDownHAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by FlagOptions::SetUpVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0014 xml: `upVAdj` — Stored by FlagOptions::SetUpVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by FlagOptions::SetDownVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0016 xml: `downVAdj` — Stored by FlagOptions::SetDownVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by FlagOptions::SetUpVAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0018 xml: `upVadj2` — Stored by FlagOptions::SetUpVAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by FlagOptions::SetDownVAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001a xml: `downVAdj2` — Stored by FlagOptions::SetDownVAdj2; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by FlagOptions::SetUpVAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001c xml: `upVAdj16` — Stored by FlagOptions::SetUpVAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by FlagOptions::SetDownVAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x001e xml: `downVAdj16` — Stored by FlagOptions::SetDownVAdj16; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by FlagOptions::SetStUpVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0020 xml: `stUpVAdj` — Stored by FlagOptions::SetStUpVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by FlagOptions::SetStDownVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0022 xml: `stDownVAdj` — Stored by FlagOptions::SetStDownVAdj; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by FlagOptions::SetEighthFlagHoist; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0024 xml: `eighthFlagHoist` — Stored by FlagOptions::SetEighthFlagHoist; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by FlagOptions::SetStraightFlags; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md
- field 0x0026 xml: `straightFlags` — Stored by FlagOptions::SetStraightFlags; see docs/enigmaxml-fields/FlagOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 16×1; write 32×3 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `separ` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `extra` |
| `0x0004` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `upHAdj` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `downHAdj` |
| `0x0008` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `upHAdj2` |
| `0x000a` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `downHAdj2` |
| `0x000c` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `upHAdj16` |
| `0x000e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `downHAdj16` |
| `0x0010` | 2 | read 2×2; read 8×1; write 2×2; write 32×1 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `stUpHAdj` |
| `0x0012` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `stDownHAdj` |
| `0x0014` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `upVAdj` |
| `0x0016` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `downVAdj` |
| `0x0018` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `upVadj2` |
| `0x001a` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `downVAdj2` |
| `0x001c` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `upVAdj16` |
| `0x001e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `downVAdj16` |
| `0x0020` | 2 | read 2×2; write 2×2; write 8×3 | 7 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `stUpVAdj` |
| `0x0022` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `stDownVAdj` |
| `0x0024` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `eighthFlagHoist` |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `straightFlags` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002abdc8` | `FlagOptions::GetUpHAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdd0` | `FlagOptions::SetUpHAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdd8` | `FlagOptions::GetUpVAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abde0` | `FlagOptions::SetUpVAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abde8` | `FlagOptions::GetDownHAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdf0` | `FlagOptions::SetDownHAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdf8` | `FlagOptions::GetDownVAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe00` | `FlagOptions::SetDownVAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe08` | `FlagOptions::GetUpHAdj2() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe10` | `FlagOptions::SetUpHAdj2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe18` | `FlagOptions::GetUpVAdj2() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe20` | `FlagOptions::SetUpVAdj2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe28` | `FlagOptions::GetDownHAdj2() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe30` | `FlagOptions::SetDownHAdj2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe38` | `FlagOptions::GetDownVAdj2() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe40` | `FlagOptions::SetDownVAdj2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe48` | `FlagOptions::GetUpHAdj16() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe50` | `FlagOptions::SetUpHAdj16(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe58` | `FlagOptions::GetUpVAdj16() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe60` | `FlagOptions::SetUpVAdj16(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe68` | `FlagOptions::GetDownHAdj16() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe70` | `FlagOptions::SetDownHAdj16(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe78` | `FlagOptions::GetDownVAdj16() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe80` | `FlagOptions::SetDownVAdj16(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe88` | `FlagOptions::GetStUpHAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe90` | `FlagOptions::SetStUpHAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe98` | `FlagOptions::GetStUpVAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abea0` | `FlagOptions::SetStUpVAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abea8` | `FlagOptions::GetStDownHAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abeb0` | `FlagOptions::SetStDownHAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abeb8` | `FlagOptions::GetStDownVAdj() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abec0` | `FlagOptions::SetStDownVAdj(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1007d7440` | `FlagOptions::GetFlagOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7484` | `FlagOptions::FlagOptions(FlagOptions const&)` | constructor | none | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74a4` | `FlagOptions::operator=(FlagOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74b8` | `FlagOptions::SetStraightFlags(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74c4` | `FlagOptions::SetUpHAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74f0` | `FlagOptions::SetDownHAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d751c` | `FlagOptions::SetUpHAdj2(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7548` | `FlagOptions::SetDownHAdj2(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7574` | `FlagOptions::SetUpHAdj16(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75a0` | `FlagOptions::SetDownHAdj16(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75cc` | `FlagOptions::SetEighthFlagHoist(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75f8` | `FlagOptions::SetStUpHAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7624` | `FlagOptions::SetStDownHAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7650` | `FlagOptions::SetUpVAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d767c` | `FlagOptions::SetDownVAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d76a8` | `FlagOptions::SetUpVAdj2(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d76d4` | `FlagOptions::SetDownVAdj2(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7700` | `FlagOptions::SetUpVAdj16(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d772c` | `FlagOptions::SetDownVAdj16(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7758` | `FlagOptions::SetStUpVAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7784` | `FlagOptions::SetStDownVAdj(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d77b0` | `FlagOptions::SetSeparation(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d77dc` | `FlagOptions::SetExtra(FlagOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7808` | `FlagOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7f2c` | `FlagOptions::CreateFlagOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d80fc` | `FlagOptions::Load()` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8144` | `FlagOptions::SetEighthFlagHoistAccordingToDefaultMusicFont_25_6()` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8288` | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8358` | `FlagOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d882c` | `FlagOptions::Reset()` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8894` | `FlagOptions::Save() const` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d88e4` | `FlagOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8b7c` | `FlagOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8c08` | `FlagOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4ed8` | `FlagOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4f20` | `FlagOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc4f60` | `FlagOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FlagOptions.h`.

<!-- header: global/F/FlagOptions.h -->
```cpp
// Draft header for `FlagOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FlagOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML separ
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML extra
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML upHAdj
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML downHAdj
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML upHAdj2
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML downHAdj2
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML upHAdj16
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML downHAdj16
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML stUpHAdj
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML stDownHAdj
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML upVAdj
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML downVAdj
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML upVadj2
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML downVAdj2
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML upVAdj16
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML downVAdj16
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML stUpVAdj
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML stDownVAdj
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML eighthFlagHoist
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML straightFlags
    // Constructors and destructor.
    FlagOptions(FlagOptions const& a1);
    // Methods.
    unknown_return_t CreateFlagOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetDownHAdj() const;
    unknown_return_t GetDownHAdj16() const;
    unknown_return_t GetDownHAdj2() const;
    unknown_return_t GetDownVAdj() const;
    unknown_return_t GetDownVAdj16() const;
    unknown_return_t GetDownVAdj2() const;
    unknown_return_t GetFlagOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetStDownHAdj() const;
    unknown_return_t GetStDownVAdj() const;
    unknown_return_t GetStUpHAdj() const;
    unknown_return_t GetStUpVAdj() const;
    unknown_return_t GetUpHAdj() const;
    unknown_return_t GetUpHAdj16() const;
    unknown_return_t GetUpHAdj2() const;
    unknown_return_t GetUpVAdj() const;
    unknown_return_t GetUpVAdj16() const;
    unknown_return_t GetUpVAdj2() const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetDownHAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownHAdj(short a1);
    unknown_return_t SetDownHAdj16(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownHAdj16(short a1);
    unknown_return_t SetDownHAdj2(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownHAdj2(short a1);
    unknown_return_t SetDownVAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownVAdj(short a1);
    unknown_return_t SetDownVAdj16(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownVAdj16(short a1);
    unknown_return_t SetDownVAdj2(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDownVAdj2(short a1);
    unknown_return_t SetEighthFlagHoist(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEighthFlagHoistAccordingToDefaultMusicFont_25_6();
    unknown_return_t SetExtra(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSeparation(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStDownHAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStDownHAdj(short a1);
    unknown_return_t SetStDownVAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStDownVAdj(short a1);
    unknown_return_t SetStUpHAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStUpHAdj(short a1);
    unknown_return_t SetStUpVAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStUpVAdj(short a1);
    unknown_return_t SetStraightFlags(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpHAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpHAdj(short a1);
    unknown_return_t SetUpHAdj16(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpHAdj16(short a1);
    unknown_return_t SetUpHAdj2(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpHAdj2(short a1);
    unknown_return_t SetUpVAdj(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpVAdj(short a1);
    unknown_return_t SetUpVAdj16(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpVAdj16(short a1);
    unknown_return_t SetUpVAdj2(FlagOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpVAdj2(short a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(FlagOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4ed8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4f20`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc4f60`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FlagOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(FlagOptions, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
