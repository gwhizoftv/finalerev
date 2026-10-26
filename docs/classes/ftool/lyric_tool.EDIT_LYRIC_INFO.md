# `ftool::lyric_tool::EDIT_LYRIC_INFO`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [456](../../source-files/456-LyricOnPageEdit.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×28; write 8×2 | 14 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x000c` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100785440` | `ftool::lyric_tool::EDIT_LYRIC_INFO::~EDIT_LYRIC_INFO()` | destructor | none | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785480` | `ftool::lyric_tool::EDIT_LYRIC_INFO::CloseEditText(int, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785550` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007855bc` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785678` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoPaste()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007856d4` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoCut()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785744` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoSelectAll()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785828` | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078588c` | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007858e4` | `ftool::lyric_tool::EDIT_LYRIC_INFO::OpenEditText(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785970` | `ftool::lyric_tool::EDIT_LYRIC_INFO::UpdateObjectID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785aa0` | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupEditTextPaint() const` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785b48` | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078656c` | `ftool::lyric_tool::EDIT_LYRIC_INFO::FinishEditTextPaint() const` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078658c` | `ftool::lyric_tool::EDIT_LYRIC_INFO::SaveEditText(int, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007868d0` | `ftool::lyric_tool::EDIT_LYRIC_INFO::DrawLyricEditText()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786ad0` | `ftool::lyric_tool::EDIT_LYRIC_INFO::RedrawEditText(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.EDIT_LYRIC_INFO.h`.

<!-- header: ftool/lyric_tool.EDIT_LYRIC_INFO.h -->
```cpp
// Draft header for `ftool::lyric_tool::EDIT_LYRIC_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class EDIT_LYRIC_INFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[4];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Constructors and destructor.
    ~EDIT_LYRIC_INFO();
    // Methods.
    unknown_return_t CloseEditText(int a1, bool a2, bool* a3);
    unknown_return_t DoCut();
    unknown_return_t DoEditTextClick(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoEditTextKey(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoPaste();
    unknown_return_t DoSelectAll();
    unknown_return_t DrawLyricEditText();
    unknown_return_t FinishEditTextPaint() const;
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3);
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3);
    unknown_return_t OpenEditText(int a1);
    unknown_return_t RedrawEditText(bool a1);
    unknown_return_t SaveEditText(int a1, bool* a2);
    unknown_return_t SetupEditTextPaint() const;
    unknown_return_t SetupInitialLyricText(int a1);
    unknown_return_t UpdateObjectID(int a1);
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::lyric_tool::EDIT_LYRIC_INFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::EDIT_LYRIC_INFO, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
