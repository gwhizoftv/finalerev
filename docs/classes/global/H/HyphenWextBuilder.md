# `HyphenWextBuilder`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 172 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 35 in 1 file range | [465](../../../source-files/465-WordExtensions.cpp.md) (35) |
| Declared in the header | 31 functions; 4 commented out with a reason | |
| Fields | 25 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×7; write 1×1 | 7 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×12; write 2×1; write 4×1 | 9 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; read 16×8 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; read 16×4 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a2` | 1 | read 1×2; write 1×4; write 4×1 | 5 | `uint8_t` **slot** | `field_0x00a2` **slot** | observed accesses |
| `0x00a3` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a3` **slot** | observed accesses |
| `0x00a4` | 1 | read 1×2; write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a5` | 1 | read 1×2; write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a5` **slot** | observed accesses |
| `0x00a6` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x00a8` | 4 | read 4×5; write 4×9 | 4 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007b13b0` | `HyphenWextBuilder::~HyphenWextBuilder()` | destructor | none | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b144c` | `HyphenWextBuilder::UpdateHyphensAndWordExtensions(bool, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b16f8` | `HyphenWextBuilder::UpdateLyricShapeAtEntry(short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b1c2c` | `HyphenWextBuilder::UpdateLyricShapeBeforeEntry(short, int, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b2128` | `HyphenWextBuilder::DeleteExistingLyricShapes()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b21a0` | `HyphenWextBuilder::LookForLyrics()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b2228` | `HyphenWextBuilder::Clear()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b22c0` | `HyphenWextBuilder::MakeLyricShapeList(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b260c` | `HyphenWextBuilder::DeleteRemainingShapes(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b275c` | `HyphenWextBuilder::CreateHyphensAndWordExtensions(bool, bool, bool&, bool&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b2b94` | `HyphenWextBuilder::CheckLyricShapeOnEntry(short, short, TENTRY const*, int, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b2eec` | `HyphenWextBuilder::DoesEntryHaveLyric(TENTRY const*, LYRDATA*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b2fbc` | `HyphenWextBuilder::DoesLyricHaveHyphen(short, LYRDATA const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3074` | `HyphenWextBuilder::CreateHyphenOnLyric(short, short, int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b311c` | `HyphenWextBuilder::CanLyricHaveWordExtension(std::__1::shared_ptr<LyricOptions const>, short, LYRDATA const&, TLyricInfo&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b31d8` | `HyphenWextBuilder::DeleteShapeOnLyric(int, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b32f4` | `HyphenWextBuilder::CreateWordExtensionOnLyric(short, short, int, int, short, TLyricInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3644` | `HyphenWextBuilder::FindLyricOnEntry(short, int, short, LYRDATA&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b36e8` | `HyphenWextBuilder::CheckPassedTargetEntry(short, short, int, int, short, bool, bool, bool&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3788` | `HyphenWextBuilder::InitLyricTagList()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3894` | `HyphenWextBuilder::BuildSyllableList()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3980` | `HyphenWextBuilder::BuildSystemList()` | method | `unknown_return_t` **slot** | none | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3a58` | `HyphenWextBuilder::ProcessEntryForHyphens(TGRAF const&, short, short, short, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3b30` | `HyphenWextBuilder::ProcessEntryForWordExtensions(TGRAF const&, short, short, short, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3da0` | `HyphenWextBuilder::RemoveWordExtensionFromLyricData(SmartShape const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b3f3c` | `HyphenWextBuilder::DoWordExtensionsByTag(TGRAF const&, short, short, short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b44b8` | `HyphenWextBuilder::FindLyricsOnEntry(short, int, FinVector<TLyricInfo>&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b46d8` | `HyphenWextBuilder::AssignWordExtensions(short, short, int, int, short, FinVector<TLyricInfo>&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b485c` | `HyphenWextBuilder::FindMatchingLyric(bool, short, int, bool, short, short&, bool&, int&, FinVector<TLyricInfo> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b4c40` | `HyphenWextBuilder::DoHyphensByTag(TGRAF const&, short, short, short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b4fe8` | `HyphenWextBuilder::SyllableContainsHyphen(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b51c4` | `HyphenWextBuilder::AssignHyphens(short, short, int, int, short, short, FinVector<TLyricInfo>&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b5500` | `HyphenWextBuilder::SyllableIsHardSpace(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b58b0` | `HyphenWextBuilder::SyllableContainsUnderscore(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |
| `0x1007b5920` | `HyphenWextBuilder::BuildSyllableList(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HyphenWextBuilder.h`.

<!-- header: global/H/HyphenWextBuilder.h -->
```cpp
// Draft header for `HyphenWextBuilder`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HyphenWextBuilder {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[1];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[8];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[8];
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    uint8_t field_0x00a2;  // +0xa2, 1 bytes, observed accesses
    uint8_t field_0x00a3;  // +0xa3, 1 bytes, observed accesses
    uint8_t field_0x00a4;  // +0xa4, 1 bytes, observed accesses
    uint8_t field_0x00a5;  // +0xa5, 1 bytes, observed accesses
    uint8_t field_0x00a6;  // +0xa6, 1 bytes, observed accesses
    uint8_t unknown_0x00a7[1];
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    // Constructors and destructor.
    ~HyphenWextBuilder();
    // Methods.
    // HyphenWextBuilder::AssignHyphens(short, short, int, int, short, short, FinVector<TLyricInfo>&, short): not declared because `FinVector` is used with inconsistent template arguments.
    // HyphenWextBuilder::AssignWordExtensions(short, short, int, int, short, FinVector<TLyricInfo>&, short): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t BuildSyllableList();
    unknown_return_t BuildSyllableList(short a1, short a2);
    unknown_return_t BuildSystemList();
    unknown_return_t CanLyricHaveWordExtension(std::__1::shared_ptr<LyricOptions const> a1, short a2, LYRDATA const& a3, TLyricInfo& a4, bool a5);
    unknown_return_t CheckLyricShapeOnEntry(short a1, short a2, TENTRY const* a3, int a4, bool& a5);
    unknown_return_t CheckPassedTargetEntry(short a1, short a2, int a3, int a4, short a5, bool a6, bool a7, bool& a8, bool& a9);
    unknown_return_t Clear();
    unknown_return_t CreateHyphenOnLyric(short a1, short a2, int a3, int a4, short a5);
    unknown_return_t CreateHyphensAndWordExtensions(bool a1, bool a2, bool& a3, bool& a4, short a5);
    unknown_return_t CreateWordExtensionOnLyric(short a1, short a2, int a3, int a4, short a5, TLyricInfo const& a6);
    unknown_return_t DeleteExistingLyricShapes();
    unknown_return_t DeleteRemainingShapes(bool a1, bool a2);
    unknown_return_t DeleteShapeOnLyric(int a1, int a2, short a3) const;
    unknown_return_t DoHyphensByTag(TGRAF const& a1, short a2, short a3, short a4, int a5, short a6, bool a7);
    unknown_return_t DoWordExtensionsByTag(TGRAF const& a1, short a2, short a3, short a4, int a5, short a6, bool a7);
    unknown_return_t DoesEntryHaveLyric(TENTRY const* a1, LYRDATA* a2, short* a3);
    unknown_return_t DoesLyricHaveHyphen(short a1, LYRDATA const& a2);
    unknown_return_t FindLyricOnEntry(short a1, int a2, short a3, LYRDATA& a4) const;
    // HyphenWextBuilder::FindLyricsOnEntry(short, int, FinVector<TLyricInfo>&, bool&): not declared because `FinVector` is used with inconsistent template arguments.
    // HyphenWextBuilder::FindMatchingLyric(bool, short, int, bool, short, short&, bool&, int&, FinVector<TLyricInfo> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t InitLyricTagList();
    unknown_return_t LookForLyrics();
    unknown_return_t MakeLyricShapeList(bool a1, bool a2);
    unknown_return_t ProcessEntryForHyphens(TGRAF const& a1, short a2, short a3, short a4, int a5, bool a6);
    unknown_return_t ProcessEntryForWordExtensions(TGRAF const& a1, short a2, short a3, short a4, int a5, bool a6);
    unknown_return_t RemoveWordExtensionFromLyricData(SmartShape const& a1) const;
    unknown_return_t SyllableContainsHyphen(short a1, short a2, short a3) const;
    unknown_return_t SyllableContainsUnderscore(short a1, short a2, short a3) const;
    unknown_return_t SyllableIsHardSpace(short a1, short a2, short a3) const;
    unknown_return_t UpdateHyphensAndWordExtensions(bool a1, bool a2, short a3, bool a4);
    unknown_return_t UpdateLyricShapeAtEntry(short a1, int a2, short a3, bool a4);
    unknown_return_t UpdateLyricShapeBeforeEntry(short a1, int a2, short a3, bool a4, bool a5);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a2) == 0xa2, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a3) == 0xa3, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a5) == 0xa5, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(HyphenWextBuilder, field_0x00a8) == 0xa8, "");
#pragma clang diagnostic pop
```
