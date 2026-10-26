# `SmartMusic::AIOLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (allocation) | `operator new(8)` before its constructor |
| Polymorphic | yes: vtable `0x102906b70`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 1 file range | [543](../../../source-files/543-FileDescMarkup.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 13 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SmartMusic::AIOLIB::~AIOLIB()` | [543](../../../source-files/543-FileDescMarkup.cpp.md) |
| 1 | function `SmartMusic::AIOLIB::~AIOLIB()` | [543](../../../source-files/543-FileDescMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e6f04` | `SmartMusic::AIOLIB::AIOLIB()` | constructor | none | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e6f44` | `SmartMusic::AIOLIB::~AIOLIB()` | destructor | none | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e6f8c` | `SmartMusic::AIOLIB::Release()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7028` | `SmartMusic::AIOLIB::Initialize()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e71f0` | `SmartMusic::AIOLIB::LoadLibrary(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e72b8` | `SmartMusic::AIOLIB::GetProcAddress(__CFBundle*, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7318` | `SmartMusic::AIOLIB::LoadNewSoundFont(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7424` | `SmartMusic::AIOLIB::InitSoftSynth()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e75a4` | `SmartMusic::AIOLIB::FreeSoftSynth(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e75bc` | `SmartMusic::AIOLIB::SetSoftSynthParameter(void*, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e75d4` | `SmartMusic::AIOLIB::GetSoftSynthParameter(void*, long, long*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e75ec` | `SmartMusic::AIOLIB::GetSoftSynthSources(void*, long*, long*, char*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7604` | `SmartMusic::AIOLIB::GetSoftSynthBankInfo(void*, long, long, long*, long*, char*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e761c` | `SmartMusic::AIOLIB::SendSoftSynthMessage(void*, unsigned long, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7634` | `SmartMusic::AIOLIB::GetSystemTime()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc65f0` | `SmartMusic::AIOLIB::m_module` | ≤ 8 | `__DATA,__common` |
| `0x102bc65f8` | `SmartMusic::AIOLIB::m_refCount` | ≤ 8 | `__DATA,__common` |
| `0x102bc6600` | `SmartMusic::AIOLIB::lpfnInitSoftSynth` | ≤ 8 | `__DATA,__common` |
| `0x102bc6608` | `SmartMusic::AIOLIB::lpfnInitSoftSynthCustom` | ≤ 8 | `__DATA,__common` |
| `0x102bc6610` | `SmartMusic::AIOLIB::lpfnFreeSoftSynth` | ≤ 8 | `__DATA,__common` |
| `0x102bc6618` | `SmartMusic::AIOLIB::lpfnSetSoftSynthParameter` | ≤ 8 | `__DATA,__common` |
| `0x102bc6620` | `SmartMusic::AIOLIB::lpfnGetSoftSynthParameter` | ≤ 8 | `__DATA,__common` |
| `0x102bc6628` | `SmartMusic::AIOLIB::lpfnGetSoftSynthSources` | ≤ 8 | `__DATA,__common` |
| `0x102bc6630` | `SmartMusic::AIOLIB::lpfnGetSoftSynthBankInfo` | ≤ 8 | `__DATA,__common` |
| `0x102bc6638` | `SmartMusic::AIOLIB::lpfnGetSoftSynthPatchInfo` | ≤ 8 | `__DATA,__common` |
| `0x102bc6640` | `SmartMusic::AIOLIB::lpfnSendSoftSynthMessage` | ≤ 8 | `__DATA,__common` |
| `0x102bc6648` | `SmartMusic::AIOLIB::lpfnGetSystemTime` | ≤ 8 | `__DATA,__common` |
| `0x102bc6650` | `SmartMusic::AIOLIB::lpfnLoadSoftSynthBank` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartMusic.AIOLIB.h`.

<!-- header: global/S/SmartMusic.AIOLIB.h -->
```cpp
// Draft header for `SmartMusic::AIOLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace SmartMusic {
#pragma pack(push, 1)
class AIOLIB {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~AIOLIB();  // slot 0
    // Constructors and destructor.
    AIOLIB();
    // Methods.
    unknown_return_t FreeSoftSynth(void* a1);
    unknown_return_t GetProcAddress(__CFBundle* a1, char const* a2);
    unknown_return_t GetSoftSynthBankInfo(void* a1, long a2, long a3, long* a4, long* a5, char* a6);
    unknown_return_t GetSoftSynthParameter(void* a1, long a2, long* a3);
    unknown_return_t GetSoftSynthSources(void* a1, long* a2, long* a3, char* a4);
    unknown_return_t GetSystemTime();
    unknown_return_t InitSoftSynth();
    unknown_return_t Initialize();
    unknown_return_t LoadLibrary(char const* a1);
    unknown_return_t LoadNewSoundFont(void* a1);
    unknown_return_t Release();
    unknown_return_t SendSoftSynthMessage(void* a1, unsigned long a2, unsigned long a3);
    unknown_return_t SetSoftSynthParameter(void* a1, long a2, long a3);
    // Static members.
    static int64_t m_module;  // 8 bytes at most, at `0x102bc65f0`
    static int64_t m_refCount;  // 8 bytes at most, at `0x102bc65f8`
    static int64_t lpfnInitSoftSynth;  // 8 bytes at most, at `0x102bc6600`
    static int64_t lpfnInitSoftSynthCustom;  // 8 bytes at most, at `0x102bc6608`
    static int64_t lpfnFreeSoftSynth;  // 8 bytes at most, at `0x102bc6610`
    static int64_t lpfnSetSoftSynthParameter;  // 8 bytes at most, at `0x102bc6618`
    static int64_t lpfnGetSoftSynthParameter;  // 8 bytes at most, at `0x102bc6620`
    static int64_t lpfnGetSoftSynthSources;  // 8 bytes at most, at `0x102bc6628`
    static int64_t lpfnGetSoftSynthBankInfo;  // 8 bytes at most, at `0x102bc6630`
    static int64_t lpfnGetSoftSynthPatchInfo;  // 8 bytes at most, at `0x102bc6638`
    static int64_t lpfnSendSoftSynthMessage;  // 8 bytes at most, at `0x102bc6640`
    static int64_t lpfnGetSystemTime;  // 8 bytes at most, at `0x102bc6648`
    static int64_t lpfnLoadSoftSynthBank;  // 8 bytes at most, at `0x102bc6650`
};
#pragma pack(pop)
}

static_assert(sizeof(SmartMusic::AIOLIB) == 8, "size from allocation evidence");
```
