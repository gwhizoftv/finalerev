# `ahLibFConv`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | qualified function 21, template instantiation 5, operator 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 29 in 7 file ranges | [479](../../../source-files/479-BeamOptions.cpp.md) (15), [374](../../../source-files/374-HP_Options_Garritan.cpp.md) (4), [359](../../../source-files/359-ViSetupMarkup.cpp.md) (3), [402](../../../source-files/402-ahString.cpp.md) (3), [457](../../../source-files/457-DRAWKEY.CPP.md) (2), [75](../../../source-files/075-TBDESDLG.CPP.md) (1), [338](../../../source-files/338-HyperContDataDlg.cpp.md) (1) |
| Declared in the header | 24 functions; 5 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×6; write 1×3; write 8×5 | 8 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×12 | 7 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100153dd8` | `void ahLibFConv::deletePtr<ahLibFConv::ahStreamBuffer>(ahLibFConv::ahStreamBuffer*&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1005ea990` | `void ahLibFConv::deletePtr<ahLibFConv::ahMutex_OpaqueMutexData>(ahLibFConv::ahMutex_OpaqueMutexData*&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x100628f6c` | `void ahLibFConv::deletePtr<ahLibFConv::ahThread_OpaqueThreadData>(ahLibFConv::ahThread_OpaqueThreadData*&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629058` | `ahLibFConv::ahThread_PrivateCreateThread(ahLibFConv::ahThread_OpaqueThreadData*, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629410` | `ahLibFConv::ahThread_PrivateEntry(void*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x10065cda0` | `ahLibFConv::delay(long)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065ce04` | `ahLibFConv::GetOSVersionString()` | qualified function | `unknown_return_t` **slot** | none | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065cfc8` | `ahLibFConv::GetProcessorString()` | qualified function | `unknown_return_t` **slot** | none | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065d19c` | `ahLibFConv::GetCPUSpeed()` | qualified function | `unknown_return_t` **slot** | none | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x1006c1ef4` | `ahLibFConv::operator+(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2008` | `ahLibFConv::operator+(ahLibFConv::CharString const&, char const*)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c2120` | `ahLibFConv::operator+(char const*, ahLibFConv::CharString const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x10078a3d8` | `void ahLibFConv::deletePtr<ahLibFConv::ahAudioBufferConverter>(ahLibFConv::ahAudioBufferConverter*&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a740` | `void ahLibFConv::deletePtr<ahLibFConv::MMFile>(ahLibFConv::MMFile*&)` | template instantiation | `void` | `a1` **slots** (not declared: it is an instantiation of a member template) | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x1007e281c` | `ahLibFConv::GetAppParentURLRef()` | qualified function | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e287c` | `ahLibFConv::GetSystemDirectory(ahLibFConv::ahFile&, ahLibFConv::ahFileDirectoryType)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c34` | `ahLibFConv::ahFileFromCFURL(__CFURL const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c8c` | `ahLibFConv::ahFileFromFSRef(FSRef const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2d0c` | `ahLibFConv::ahFileFromFSRefUniStr(FSRef const&, HFSUniStr255 const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2dcc` | `ahLibFConv::ahFileFromCFURLUniStr(__CFURL const*, HFSUniStr255 const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2e88` | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFile const&, __CFURL const*&, bool*, bool*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3160` | `ahLibFConv::ahFileGetFSRef(ahLibFConv::ahFile const&, FSRef*, bool*, bool*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e33a4` | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFileImpl const&, __CFURL const*&, bool*, bool*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e38cc` | `ahLibFConv::ExtractDirectory(ahLibFConv::CharString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e44e4` | `ahLibFConv::ExtractFilePart(ahLibFConv::CharString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e455c` | `ahLibFConv::ExtractFileExtension(ahLibFConv::CharString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5644` | `ahLibFConv::ExtractFileName(ahLibFConv::CharString const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e56b4` | `ahLibFConv::MakeFilePath(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e57a0` | `ahLibFConv::GetTempDirectory()` | qualified function | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.h`.

<!-- header: global/A/ahLibFConv.h -->
```cpp
// Draft header for `ahLibFConv`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ahLibFConv {
public:
    // Nested types named in signatures.
    class CharString;
    class DateStr;
    class EOL_TYPE;
    class INIFile;
    class MMFILEHDR;
    class MMFile;
    class TKeyValuePair;
    class ahAudioBuffer;
    class ahAudioBufferConverter;
    class ahAudioFile;
    class ahAudioFileFormat;
    class ahAudioFileFormat_AIFF;
    class ahAudioFileFormat_MPEG;
    class ahAudioFileFormat_WAVE;
    class ahFile;
    class ahFileDirectoryType;
    class ahFileImpl;
    class ahFileImpl_Mem;
    class ahFileImpl_stdDisk;
    class ahMemFile;
    class ahMutex;
    class ahStreamWrite;
    class ahThread;
    class ahThread_Condition;
    class ahThread_OpaqueThreadData;
    class memfileimpl_data;
    template <class, auto> class ahList;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[16];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Methods.
    unknown_return_t ExtractDirectory(ahLibFConv::CharString const& a1);
    unknown_return_t ExtractFileExtension(ahLibFConv::CharString const& a1);
    unknown_return_t ExtractFileName(ahLibFConv::CharString const& a1);
    unknown_return_t ExtractFilePart(ahLibFConv::CharString const& a1);
    unknown_return_t GetAppParentURLRef();
    unknown_return_t GetCPUSpeed();
    unknown_return_t GetOSVersionString();
    unknown_return_t GetProcessorString();
    unknown_return_t GetSystemDirectory(ahLibFConv::ahFile& a1, ahLibFConv::ahFileDirectoryType a2);
    unknown_return_t GetTempDirectory();
    unknown_return_t MakeFilePath(ahLibFConv::CharString const& a1, ahLibFConv::CharString const& a2);
    unknown_return_t ahFileCreateCFURLRef(ahLibFConv::ahFile const& a1, __CFURL const*& a2, bool* a3, bool* a4);
    unknown_return_t ahFileCreateCFURLRef(ahLibFConv::ahFileImpl const& a1, __CFURL const*& a2, bool* a3, bool* a4);
    unknown_return_t ahFileFromCFURL(__CFURL const* a1);
    unknown_return_t ahFileFromCFURLUniStr(__CFURL const* a1, HFSUniStr255 const* a2);
    unknown_return_t ahFileFromFSRef(FSRef const& a1);
    unknown_return_t ahFileFromFSRefUniStr(FSRef const& a1, HFSUniStr255 const* a2);
    unknown_return_t ahFileGetFSRef(ahLibFConv::ahFile const& a1, FSRef* a2, bool* a3, bool* a4);
    unknown_return_t ahThread_PrivateCreateThread(ahLibFConv::ahThread_OpaqueThreadData* a1, int a2);
    unknown_return_t ahThread_PrivateEntry(void* a1);
    unknown_return_t delay(long a1);
    friend unknown_return_t operator+(ahLibFConv::CharString const& a1, ahLibFConv::CharString const& a2);
    friend unknown_return_t operator+(ahLibFConv::CharString const& a1, char const* a2);
    friend unknown_return_t operator+(char const* a1, ahLibFConv::CharString const& a2);
    // void ahLibFConv::deletePtr<ahLibFConv::MMFile>(ahLibFConv::MMFile*&): not declared because it is an instantiation of a member template.
    // void ahLibFConv::deletePtr<ahLibFConv::ahAudioBufferConverter>(ahLibFConv::ahAudioBufferConverter*&): not declared because it is an instantiation of a member template.
    // void ahLibFConv::deletePtr<ahLibFConv::ahMutex_OpaqueMutexData>(ahLibFConv::ahMutex_OpaqueMutexData*&): not declared because it is an instantiation of a member template.
    // void ahLibFConv::deletePtr<ahLibFConv::ahStreamBuffer>(ahLibFConv::ahStreamBuffer*&): not declared because it is an instantiation of a member template.
    // void ahLibFConv::deletePtr<ahLibFConv::ahThread_OpaqueThreadData>(ahLibFConv::ahThread_OpaqueThreadData*&): not declared because it is an instantiation of a member template.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
