# `humanplayback::HumanPlaybackWrapper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028e2380`, 11 slots in its first group | decoded vtable |
| Base classes | `humanplayback::HumanPlaybackInterface` (public) | typeinfo |
| Functions | 16 in 1 file range | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 1 | function `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 2 | function `humanplayback::HumanPlaybackWrapper::SetupForPlayback()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 3 | function `humanplayback::HumanPlaybackWrapper::UpdateOptions()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 4 | function `humanplayback::HumanPlaybackWrapper::SetPan()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 5 | function `humanplayback::HumanPlaybackWrapper::GetPreferences()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 6 | function `humanplayback::HumanPlaybackWrapper::ProcessScore()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 7 | function `humanplayback::HumanPlaybackWrapper::ProcessScore(FINREGION const&)` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 8 | function `humanplayback::HumanPlaybackWrapper::ProcessScoreForAHP(HP_OPTIONS const&)` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 9 | function `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 10 | function `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP(bool)` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10032e8c4` | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper()` | constructor | none | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032edc8` | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | destructor | none | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee30` | `humanplayback::HumanPlaybackWrapper::GetInstance()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee80` | `humanplayback::HumanPlaybackWrapper::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032eeb4` | `humanplayback::HumanPlaybackWrapper::SetupForPlayback()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032eef8` | `humanplayback::HumanPlaybackWrapper::ProcessScore()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ef58` | `humanplayback::HumanPlaybackWrapper::ProcessScore(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ef7c` | `humanplayback::HumanPlaybackWrapper::InvokeHumanPlayback(FINREGION const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f10c` | `humanplayback::HumanPlaybackWrapper::ProcessScoreForAHP(HP_OPTIONS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f234` | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f244` | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f2d0` | `humanplayback::HumanPlaybackWrapper::UpdateOptions()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f2dc` | `humanplayback::HumanPlaybackWrapper::SetPan()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f870` | `humanplayback::HumanPlaybackWrapper::LoadPreferences()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f994` | `humanplayback::HumanPlaybackWrapper::CreateHumanPlayback(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f9e4` | `humanplayback::HumanPlaybackWrapper::GetPreferences()` | method | `unknown_return_t` **slot** | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf278` | `humanplayback::HumanPlaybackWrapper::instance_` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HumanPlaybackWrapper.h`.

<!-- header: humanplayback/HumanPlaybackWrapper.h -->
```cpp
// Draft header for `humanplayback::HumanPlaybackWrapper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HumanPlaybackWrapper {
public:
    // Bases from typeinfo, not written here: humanplayback::HumanPlaybackInterface (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~HumanPlaybackWrapper();  // slot 0
    virtual unknown_return_t SetupForPlayback();  // slot 2
    virtual unknown_return_t UpdateOptions();  // slot 3
    virtual unknown_return_t SetPan();  // slot 4
    virtual unknown_return_t GetPreferences();  // slot 5
    virtual unknown_return_t ProcessScore();  // slot 6
    virtual unknown_return_t ProcessScore(FINREGION const& a1);  // slot 7
    virtual unknown_return_t ProcessScoreForAHP(HP_OPTIONS const& a1);  // slot 8
    virtual unknown_return_t CleanUpAfterHP();  // slot 9
    virtual unknown_return_t CleanUpAfterHP(bool a1);  // slot 10
    // Constructors and destructor.
    HumanPlaybackWrapper();
    // Methods.
    unknown_return_t CreateHumanPlayback(FINREGION const& a1);
    unknown_return_t DestroyInstance();
    unknown_return_t GetInstance();
    unknown_return_t InvokeHumanPlayback(FINREGION const& a1, bool a2);
    unknown_return_t LoadPreferences();
    // Static members.
    static int64_t instance_;  // 8 bytes at most, at `0x102bbf278`
};
#pragma pack(pop)
}
```
