# `PageFormatOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 46, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 112 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 48 in 1 file range | [165](../../../source-files/165-PageFormatOptions.cpp.md) (48) |
| Declared in the header | 48 functions; 0 commented out with a reason | |
| Fields | 52 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 104 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by PageFormatOptions::SetPageHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0000 xml: `pageHeight` — Stored by PageFormatOptions::SetPageHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by PageFormatOptions::SetPageWidth; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0004 xml: `pageWidth` — Stored by PageFormatOptions::SetPageWidth; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by PageFormatOptions::SetPagePercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0008 xml: `pagePercent` — Stored by PageFormatOptions::SetPagePercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000a type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000a xml: `leftPageMarginTop` — Stored by PageFormatOptions::SetLeftPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000c type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000c xml: `leftPageMarginLeft` — Stored by PageFormatOptions::SetLeftPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000e type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x000e xml: `leftPageMarginBottom` — Stored by PageFormatOptions::SetLeftPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0010 xml: `leftPageMarginRight` — Stored by PageFormatOptions::SetLeftPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0012 xml: `rightPageMarginTop` — Stored by PageFormatOptions::SetRightPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0014 xml: `rightPageMarginLeft` — Stored by PageFormatOptions::SetRightPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0016 xml: `rightPageMarginBottom` — Stored by PageFormatOptions::SetRightPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0018 xml: `rightPageMarginRight` — Stored by PageFormatOptions::SetRightPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001a type: `int16_t` — Stored by PageFormatOptions::SetSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001a xml: `sysMarginTop` — Stored by PageFormatOptions::SetSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001c type: `int16_t` — Stored by PageFormatOptions::SetSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001c xml: `sysMarginLeft` — Stored by PageFormatOptions::SetSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001e type: `int16_t` — Stored by PageFormatOptions::SetSysMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x001e xml: `sysMarginBottom` — Stored by PageFormatOptions::SetSysMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by PageFormatOptions::SetSysMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0020 xml: `sysMarginRight` — Stored by PageFormatOptions::SetSysMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by PageFormatOptions::SetSysDistanceBetween; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0022 xml: `sysDistanceBetween` — Stored by PageFormatOptions::SetSysDistanceBetween; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by PageFormatOptions::SetFacingPages; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0024 xml: `facingPages` — Stored by PageFormatOptions::SetFacingPages; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by PageFormatOptions::SetDifferentFirstSysMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0026 xml: `differentFirstSysMargin` — Stored by PageFormatOptions::SetDifferentFirstSysMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by PageFormatOptions::SetDifferentFirstPageMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0028 xml: `differentFirstPageMargin` — Stored by PageFormatOptions::SetDifferentFirstPageMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002a type: `int16_t` — Stored by PageFormatOptions::SetFirstPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002a xml: `firstPageMarginTop` — Stored by PageFormatOptions::SetFirstPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002c type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002c xml: `firstSysMarginTop` — Stored by PageFormatOptions::SetFirstSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002e type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x002e xml: `firstSysMarginLeft` — Stored by PageFormatOptions::SetFirstSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0030 type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginDistance; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0030 xml: `firstSysMarginDistance` — Stored by PageFormatOptions::SetFirstSysMarginDistance; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0032 type: `int16_t` — Stored by PageFormatOptions::SetSysPercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0032 xml: `sysPercent` — Stored by PageFormatOptions::SetSysPercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0034 type: `int16_t` — Stored by PageFormatOptions::SetRawStaffHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0034 xml: `rawStaffHeight` — Stored by PageFormatOptions::SetRawStaffHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0036 type: `int32_t` — Stored by PageFormatOptions::SetPageHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0036 xml: `pageHeight` — Stored by PageFormatOptions::SetPageHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x003a type: `int32_t` — Stored by PageFormatOptions::SetPageWidth; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x003a xml: `pageWidth` — Stored by PageFormatOptions::SetPageWidth; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x003e type: `int16_t` — Stored by PageFormatOptions::SetPagePercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x003e xml: `pagePercent` — Stored by PageFormatOptions::SetPagePercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0040 type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0040 xml: `leftPageMarginTop` — Stored by PageFormatOptions::SetLeftPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0042 type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0042 xml: `leftPageMarginLeft` — Stored by PageFormatOptions::SetLeftPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0044 type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0044 xml: `leftPageMarginBottom` — Stored by PageFormatOptions::SetLeftPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0046 type: `int16_t` — Stored by PageFormatOptions::SetLeftPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0046 xml: `leftPageMarginRight` — Stored by PageFormatOptions::SetLeftPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0048 type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0048 xml: `rightPageMarginTop` — Stored by PageFormatOptions::SetRightPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004a type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004a xml: `rightPageMarginLeft` — Stored by PageFormatOptions::SetRightPageMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004c type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004c xml: `rightPageMarginBottom` — Stored by PageFormatOptions::SetRightPageMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004e type: `int16_t` — Stored by PageFormatOptions::SetRightPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x004e xml: `rightPageMarginRight` — Stored by PageFormatOptions::SetRightPageMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0050 type: `int16_t` — Stored by PageFormatOptions::SetSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0050 xml: `sysMarginTop` — Stored by PageFormatOptions::SetSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0052 type: `int16_t` — Stored by PageFormatOptions::SetSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0052 xml: `sysMarginLeft` — Stored by PageFormatOptions::SetSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0054 type: `int16_t` — Stored by PageFormatOptions::SetSysMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0054 xml: `sysMarginBottom` — Stored by PageFormatOptions::SetSysMarginBottom; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0056 type: `int16_t` — Stored by PageFormatOptions::SetSysMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0056 xml: `sysMarginRight` — Stored by PageFormatOptions::SetSysMarginRight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0058 type: `int16_t` — Stored by PageFormatOptions::SetSysDistanceBetween; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0058 xml: `sysDistanceBetween` — Stored by PageFormatOptions::SetSysDistanceBetween; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005a type: `int16_t` — Stored by PageFormatOptions::SetFacingPages; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005a xml: `facingPages` — Stored by PageFormatOptions::SetFacingPages; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005c type: `int16_t` — Stored by PageFormatOptions::SetDifferentFirstSysMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005c xml: `differentFirstSysMargin` — Stored by PageFormatOptions::SetDifferentFirstSysMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005e type: `int16_t` — Stored by PageFormatOptions::SetDifferentFirstPageMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x005e xml: `differentFirstPageMargin` — Stored by PageFormatOptions::SetDifferentFirstPageMargin; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0060 type: `int16_t` — Stored by PageFormatOptions::SetFirstPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0060 xml: `firstPageMarginTop` — Stored by PageFormatOptions::SetFirstPageMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0062 type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0062 xml: `firstSysMarginTop` — Stored by PageFormatOptions::SetFirstSysMarginTop; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0064 type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0064 xml: `firstSysMarginLeft` — Stored by PageFormatOptions::SetFirstSysMarginLeft; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0066 type: `int16_t` — Stored by PageFormatOptions::SetFirstSysMarginDistance; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0066 xml: `firstSysMarginDistance` — Stored by PageFormatOptions::SetFirstSysMarginDistance; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0068 type: `int16_t` — Stored by PageFormatOptions::SetSysPercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x0068 xml: `sysPercent` — Stored by PageFormatOptions::SetSysPercent; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x006a type: `int16_t` — Stored by PageFormatOptions::SetRawStaffHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x006a xml: `rawStaffHeight` — Stored by PageFormatOptions::SetRawStaffHeight; see docs/enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md
- field 0x006c type: `int16_t` — Stored by PageFormatOptions::SetAvoidSystemMarginCollisions; see docs/enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md
- field 0x006c xml: `avoidSystemMarginCollisions` — Stored by PageFormatOptions::SetAvoidSystemMarginCollisions; see docs/enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md
- field 0x006e type: `int16_t` — Stored by PageFormatOptions::SetAdjustPageScope; see docs/enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md
- field 0x006e xml: `adjustPageScope` — Stored by PageFormatOptions::SetAdjustPageScope; see docs/enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1; write 8×1; write 16×1 | 3 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `pageHeight` |
| `0x0004` | 4 | write 4×1 | 1 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `pageWidth` |
| `0x0008` | 2 | write 2×1; write 16×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `pagePercent` |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `leftPageMarginTop` |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `leftPageMarginLeft` |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `leftPageMarginBottom` |
| `0x0010` | 2 | read 8×1; write 2×1; write 32×1 | 3 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `leftPageMarginRight` |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `rightPageMarginTop` |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `rightPageMarginLeft` |
| `0x0016` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `rightPageMarginBottom` |
| `0x0018` | 2 | write 2×1; write 16×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `rightPageMarginRight` |
| `0x001a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `sysMarginTop` |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `sysMarginLeft` |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `sysMarginBottom` |
| `0x0020` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `sysMarginRight` |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `sysDistanceBetween` |
| `0x0024` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `facingPages` |
| `0x0026` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `differentFirstSysMargin` |
| `0x0028` | 2 | write 2×1; write 8×1 | 2 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `differentFirstPageMargin` |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `firstPageMarginTop` |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `firstSysMarginTop` |
| `0x002e` | 2 | write 2×1 | 1 | `int16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `firstSysMarginLeft` |
| `0x0030` | 2 | write 2×1; write 4×1; write 32×1 | 3 | `int16_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `firstSysMarginDistance` |
| `0x0032` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0032` **slot** | observed accesses; EnigmaXML `sysPercent` |
| `0x0034` | 2 | write 2×2 | 2 | `int16_t` | `field_0x0034` **slot** | observed accesses; EnigmaXML `rawStaffHeight` |
| `0x0036` | 4 | write 4×1; write 8×1 | 2 | `int32_t` | `field_0x0036` **slot** | observed accesses; EnigmaXML `pageHeight` |
| `0x003a` | 4 | write 4×1 | 1 | `int32_t` | `field_0x003a` **slot** | observed accesses; EnigmaXML `pageWidth` |
| `0x003e` | 2 | write 2×1; write 16×1 | 2 | `int16_t` | `field_0x003e` **slot** | observed accesses; EnigmaXML `pagePercent` |
| `0x0040` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `leftPageMarginTop` |
| `0x0042` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0042` **slot** | observed accesses; EnigmaXML `leftPageMarginLeft` |
| `0x0044` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `leftPageMarginBottom` |
| `0x0046` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0046` **slot** | observed accesses; EnigmaXML `leftPageMarginRight` |
| `0x0048` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `rightPageMarginTop` |
| `0x004a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x004a` **slot** | observed accesses; EnigmaXML `rightPageMarginLeft` |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `rightPageMarginBottom` |
| `0x004e` | 2 | write 2×1; write 16×1 | 2 | `int16_t` | `field_0x004e` **slot** | observed accesses; EnigmaXML `rightPageMarginRight` |
| `0x0050` | 2 | write 2×1; write 32×1 | 2 | `int16_t` | `field_0x0050` **slot** | observed accesses; EnigmaXML `sysMarginTop` |
| `0x0052` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0052` **slot** | observed accesses; EnigmaXML `sysMarginLeft` |
| `0x0054` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0054` **slot** | observed accesses; EnigmaXML `sysMarginBottom` |
| `0x0056` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0056` **slot** | observed accesses; EnigmaXML `sysMarginRight` |
| `0x0058` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0058` **slot** | observed accesses; EnigmaXML `sysDistanceBetween` |
| `0x005a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x005a` **slot** | observed accesses; EnigmaXML `facingPages` |
| `0x005c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x005c` **slot** | observed accesses; EnigmaXML `differentFirstSysMargin` |
| `0x005e` | 2 | write 2×1; write 16×1 | 2 | `int16_t` | `field_0x005e` **slot** | observed accesses; EnigmaXML `differentFirstPageMargin` |
| `0x0060` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0060` **slot** | observed accesses; EnigmaXML `firstPageMarginTop` |
| `0x0062` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0062` **slot** | observed accesses; EnigmaXML `firstSysMarginTop` |
| `0x0064` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0064` **slot** | observed accesses; EnigmaXML `firstSysMarginLeft` |
| `0x0066` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0066` **slot** | observed accesses; EnigmaXML `firstSysMarginDistance` |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0068` **slot** | observed accesses; EnigmaXML `sysPercent` |
| `0x006a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x006a` **slot** | observed accesses; EnigmaXML `rawStaffHeight` |
| `0x006c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x006c` **slot** | observed accesses; EnigmaXML `avoidSystemMarginCollisions` |
| `0x006e` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x006e` **slot** | observed accesses; EnigmaXML `adjustPageScope` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002fa8c4` | `PageFormatOptions::PageFormatOptions(PageFormatOptions const&)` | constructor | none | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa92c` | `PageFormatOptions::CopyPageFormatOptionsFromSrc(PageFormatOptions const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab04` | `PageFormatOptions::operator=(PageFormatOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab50` | `PageFormatOptions::Load()` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fab98` | `PageFormatOptions::Reset()` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fac44` | `PageFormatOptions::Save() const` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fac94` | `PageFormatOptions::GetPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002facd8` | `PageFormatOptions::GetPartBasedPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad1c` | `PageFormatOptions::SetPageFormatScore(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad58` | `PageFormatOptions::SetPageFormatParts(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fad94` | `PageFormatOptions::SetAvoidSystemMarginCollisions(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fada0` | `PageFormatOptions::SetAdjustPageScope(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fae10` | `PageFormatOptions::SetPageHeight(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fae6c` | `PageFormatOptions::SetPageWidth(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faecc` | `PageFormatOptions::SetPagePercent(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faf2c` | `PageFormatOptions::SetSysPercent(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002faf8c` | `PageFormatOptions::SetRawStaffHeight(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fafec` | `PageFormatOptions::SetLeftPageMarginTop(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb030` | `PageFormatOptions::SetLeftPageMarginLeft(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb074` | `PageFormatOptions::SetLeftPageMarginBottom(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb0b8` | `PageFormatOptions::SetLeftPageMarginRight(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb0fc` | `PageFormatOptions::SetRightPageMarginTop(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb140` | `PageFormatOptions::SetRightPageMarginLeft(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb184` | `PageFormatOptions::SetRightPageMarginBottom(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb1c8` | `PageFormatOptions::SetRightPageMarginRight(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb20c` | `PageFormatOptions::SetSysMarginTop(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb250` | `PageFormatOptions::SetSysMarginLeft(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb294` | `PageFormatOptions::SetSysMarginBottom(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb2d8` | `PageFormatOptions::SetSysMarginRight(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb31c` | `PageFormatOptions::SetSysDistanceBetween(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb360` | `PageFormatOptions::SetFacingPages(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb384` | `PageFormatOptions::SetDifferentFirstSysMargin(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb3a8` | `PageFormatOptions::SetDifferentFirstPageMargin(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb3cc` | `PageFormatOptions::SetFirstPageMarginTop(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb410` | `PageFormatOptions::SetFirstSysMarginTop(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb454` | `PageFormatOptions::SetFirstSysMarginLeft(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb498` | `PageFormatOptions::SetFirstSysMarginDistance(PageFormatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb4dc` | `PageFormatOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fb6c0` | `PageFormatOptions::CreatePartBasedMarkupMap()` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fbf60` | `PageFormatOptions::CreatePageFormatOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fc210` | `PageFormatOptions::AddPartBasedPageFormatOptionsToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fc960` | `PageFormatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fca30` | `PageFormatOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcc1c` | `PageFormatOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcd54` | `PageFormatOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fcde0` | `PageFormatOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fce6c` | `PageFormatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fd110` | `PageFormatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe920` | `PageFormatOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbe968` | `PageFormatOptions::markupReaderScoreOrPartOpts` | ≤ 72 | `__DATA,__common` |
| `0x102bbe9b0` | `PageFormatOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbe9c8` | `PageFormatOptions::m_partBasedMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbe9e0` | `PageFormatOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageFormatOptions.h`.

<!-- header: global/P/PageFormatOptions.h -->
```cpp
// Draft header for `PageFormatOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PageFormatOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML pageHeight
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML pageWidth
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML pagePercent
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML leftPageMarginTop
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML leftPageMarginLeft
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML leftPageMarginBottom
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML leftPageMarginRight
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML rightPageMarginTop
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML rightPageMarginLeft
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML rightPageMarginBottom
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML rightPageMarginRight
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML sysMarginTop
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML sysMarginLeft
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML sysMarginBottom
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML sysMarginRight
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML sysDistanceBetween
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML facingPages
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML differentFirstSysMargin
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML differentFirstPageMargin
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses; EnigmaXML firstPageMarginTop
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML firstSysMarginTop
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML firstSysMarginLeft
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses; EnigmaXML firstSysMarginDistance
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses; EnigmaXML sysPercent
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses; EnigmaXML rawStaffHeight
    int32_t field_0x0036;  // +0x36, 4 bytes, observed accesses; EnigmaXML pageHeight
    int32_t field_0x003a;  // +0x3a, 4 bytes, observed accesses; EnigmaXML pageWidth
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses; EnigmaXML pagePercent
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses; EnigmaXML leftPageMarginTop
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses; EnigmaXML leftPageMarginLeft
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses; EnigmaXML leftPageMarginBottom
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses; EnigmaXML leftPageMarginRight
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses; EnigmaXML rightPageMarginTop
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses; EnigmaXML rightPageMarginLeft
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses; EnigmaXML rightPageMarginBottom
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses; EnigmaXML rightPageMarginRight
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses; EnigmaXML sysMarginTop
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses; EnigmaXML sysMarginLeft
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses; EnigmaXML sysMarginBottom
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses; EnigmaXML sysMarginRight
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses; EnigmaXML sysDistanceBetween
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses; EnigmaXML facingPages
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses; EnigmaXML differentFirstSysMargin
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses; EnigmaXML differentFirstPageMargin
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses; EnigmaXML firstPageMarginTop
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses; EnigmaXML firstSysMarginTop
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses; EnigmaXML firstSysMarginLeft
    int16_t field_0x0066;  // +0x66, 2 bytes, observed accesses; EnigmaXML firstSysMarginDistance
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses; EnigmaXML sysPercent
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses; EnigmaXML rawStaffHeight
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses; EnigmaXML avoidSystemMarginCollisions
    int16_t field_0x006e;  // +0x6e, 2 bytes, observed accesses; EnigmaXML adjustPageScope
    // Constructors and destructor.
    PageFormatOptions(PageFormatOptions const& a1);
    // Methods.
    unknown_return_t AddPartBasedPageFormatOptionsToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, bool a3) const;
    unknown_return_t CopyPageFormatOptionsFromSrc(PageFormatOptions const& a1, bool a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePageFormatOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreatePartBasedMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetPartBasedPageFormatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAdjustPageScope(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidSystemMarginCollisions(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDifferentFirstPageMargin(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDifferentFirstSysMargin(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFacingPages(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFirstPageMarginTop(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFirstSysMarginDistance(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFirstSysMarginLeft(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFirstSysMarginTop(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLeftPageMarginBottom(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLeftPageMarginLeft(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLeftPageMarginRight(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLeftPageMarginTop(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPageFormatParts(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPageFormatScore(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPageHeight(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPagePercent(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPageWidth(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRawStaffHeight(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRightPageMarginBottom(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRightPageMarginLeft(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRightPageMarginRight(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRightPageMarginTop(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysDistanceBetween(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysMarginBottom(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysMarginLeft(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysMarginRight(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysMarginTop(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSysPercent(PageFormatOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(PageFormatOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbe920`
    static uint8_t markupReaderScoreOrPartOpts[72];  // 72 bytes at most, at `0x102bbe968`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbe9b0`
    static uint8_t m_partBasedMarkupMap[24];  // 24 bytes at most, at `0x102bbe9c8`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbe9e0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(PageFormatOptions, field_0x006e) == 0x6e, "");
#pragma clang diagnostic pop
```
