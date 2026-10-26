# `FC_2012ConversionFileHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 220 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 2 file ranges | [154](../../../source-files/154-PLAYBACK.CPP.md) (4), [19](../../../source-files/019-DOMENUCOMMAND.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; write 1×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x00d8` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x00d8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100054d4c` | `FC_2012ConversionFileHandler::FC_2012ConversionFileHandler()` | constructor | none | none | [19](../../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x1002ce73c` | `FC_2012ConversionFileHandler::ConvertFileToFinale2012Markup(ENIGMAFILE&, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002cea0c` | `FC_2012ConversionFileHandler::IsConverterFileType(EFILE_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002cea30` | `FC_2012ConversionFileHandler::CleanUp(ENIGMAFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ceb8c` | `FC_2012ConversionFileHandler::ExportCurrentDocumentToFinale2012()` | method | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_2012ConversionFileHandler.h`.

<!-- header: global/F/FC_2012ConversionFileHandler.h -->
```cpp
// Draft header for `FC_2012ConversionFileHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_2012ConversionFileHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[214];
    int32_t field_0x00d8;  // +0xd8, 4 bytes, observed accesses
    // Constructors and destructor.
    FC_2012ConversionFileHandler();
    // Methods.
    unknown_return_t CleanUp(ENIGMAFILE& a1, bool a2);
    unknown_return_t ConvertFileToFinale2012Markup(ENIGMAFILE& a1, bool a2, bool a3, bool a4);
    unknown_return_t ExportCurrentDocumentToFinale2012();
    unknown_return_t IsConverterFileType(EFILE_TYPE a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_2012ConversionFileHandler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_2012ConversionFileHandler, field_0x00d8) == 0xd8, "");
#pragma clang diagnostic pop
```
