# `freg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 26 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 26 in 6 file ranges | [458](../../source-files/458-DRWRPTXT.CPP.md) (14), [295](../../source-files/295-REGDATA.cpp.md) (6), [81](../../source-files/081-MergerCore.cpp.md) (2), [128](../../source-files/128-OPNPLAMB.CPP.md) (2), [19](../../source-files/019-DOMENUCOMMAND.CPP.md) (1), [438](../../source-files/438-IMDLG.CPP.md) (1) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Static members | 29 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100054be8` | `freg::GetRegData()` | namespace function | `unknown_return_t` **slot** | none | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x10016bacc` | `freg::DoUnregisterDialog()` | namespace function | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016bbb4` | `freg::DeauthorizeApplication()` | namespace function | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1002300a0` | `freg::DoRegistrationWizard()` | namespace function | `unknown_return_t` **slot** | none | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230878` | `freg::MakeINIFileLineFinUString(FinString const&, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1004f9254` | `freg::RegisteredOrInGracePeriod()` | namespace function | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9698` | `freg::RegisteredOrInGracePeriodMsg()` | namespace function | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f98e0` | `freg::SiteLicenseMonitor(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fb508` | `freg::GetRegDataHFile()` | namespace function | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbefc` | `freg::UserCanModifyRegistry()` | namespace function | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc720` | `freg::SLMTimerProc(__EventLoopTimer*, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1007479d0` | `freg::RegisterFinaleDialog()` | namespace function | `unknown_return_t` **slot** | none | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10078f3d4` | `freg::GetDemDataHFile()` | namespace function | `unknown_return_t` **slot** | none | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f534` | `freg::SetRegistrationData(FinString const&, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f660` | `freg::PopNetworkAuthorizationErrorMessage(freg::NetRegError, FinString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f768` | `freg::DoFinishAuthorizationWizard(fcdlg::FCWizardPage&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f828` | `freg::WantRetryInternetConnection(EWND, int, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f864` | `freg::DoInternetAuthorization(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078fa80` | `freg::RequestDealerURL(FinString&, FinString&, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078fce8` | `freg::TransmitAuthorizationQueryToServer(FinString&, FinString&, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790504` | `freg::MakeURLQueryKeyValuePair(FinString const&, FinString const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x1007906e0` | `freg::DownloadDataFromURL(FinString const&, unsigned char*, int, CFStreamError&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x1007908ac` | `freg::ParseRequestDealerURLResponse(FinString const&, FinString&, FinString&, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790bd4` | `freg::MakeURLQueryKeyValuePair(FinString const&, FinUString const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790c48` | `freg::ParseAuthorizationResponseFromServer(char const*, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790ee8` | `freg::GetXMLTagContents(FinString const&, FinString const&, FinString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [458](../../source-files/458-DRWRPTXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:458` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029530b5` | `freg::gDisplayRegisterReminder` | ≤ 3 | `__DATA,__data` |
| `0x102b75d30` | `freg::nullValue` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d40` | `freg::MACH_ID_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d50` | `freg::SER_NUM_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d60` | `freg::AUTH_CODE_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d70` | `freg::BEGIN_DATE_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d80` | `freg::END_DATE_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75d90` | `freg::LAST_USED_KEY` | ≤ 16 | `__DATA,__bss` |
| `0x102b75da0` | `freg::siteLicenseProtected` | ≤ 1 | `__DATA,__bss` |
| `0x102b75da1` | `freg::keyServerProtected` | ≤ 1 | `__DATA,__bss` |
| `0x102b75da8` | `freg::CONFIG_FILENAME` | ≤ 24 | `__DATA,__bss` |
| `0x102b75dc8` | `freg::slmTimerUPP` | ≤ 8 | `__DATA,__bss` |
| `0x102b75dd0` | `freg::slmTimer` | ≤ 8 | `__DATA,__bss` |
| `0x102bba860` | `freg::DemData` | ≤ 104 | `__DATA,__common` |
| `0x102bba8c8` | `freg::demDataFileName` | ≤ 24 | `__DATA,__common` |
| `0x102bba8e0` | `freg::kApplicationKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba900` | `freg::kDealerCodeKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba920` | `freg::kEmailKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba940` | `freg::kInternalVersionKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba960` | `freg::kLocationKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba980` | `freg::kOSVersionKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba9a0` | `freg::kPlatformKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba9c0` | `freg::kPrefixKey` | ≤ 32 | `__DATA,__common` |
| `0x102bba9e0` | `freg::kSerialNumberKey` | ≤ 32 | `__DATA,__common` |
| `0x102bbaa00` | `freg::kSerialNumberWebKey` | ≤ 32 | `__DATA,__common` |
| `0x102bbaa20` | `freg::kUserCodeKey` | ≤ 32 | `__DATA,__common` |
| `0x102bbaa40` | `freg::kVersionKey` | ≤ 32 | `__DATA,__common` |
| `0x102bbaa60` | `freg::kLanguageCodeKey` | ≤ 32 | `__DATA,__common` |
| `0x102bbaa80` | `freg::kAuthorizationCodeKey` | ≤ 32 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/freg/freg.h`.

<!-- header: freg/freg.h -->
```cpp
// Draft header for `freg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace freg {
unknown_return_t GetRegData();
unknown_return_t DoUnregisterDialog();
unknown_return_t DeauthorizeApplication();
unknown_return_t DoRegistrationWizard();
unknown_return_t MakeINIFileLineFinUString(FinString const& a1, FinUString const& a2);
unknown_return_t RegisteredOrInGracePeriod();
unknown_return_t RegisteredOrInGracePeriodMsg();
unknown_return_t SiteLicenseMonitor(bool a1);
unknown_return_t GetRegDataHFile();
unknown_return_t UserCanModifyRegistry();
unknown_return_t SLMTimerProc(__EventLoopTimer* a1, void* a2);
unknown_return_t RegisterFinaleDialog();
unknown_return_t GetDemDataHFile();
unknown_return_t SetRegistrationData(FinString const& a1, FinUString const& a2);
unknown_return_t PopNetworkAuthorizationErrorMessage(freg::NetRegError a1, FinString const& a2);
unknown_return_t DoFinishAuthorizationWizard(fcdlg::FCWizardPage& a1);
unknown_return_t WantRetryInternetConnection(EWND a1, int a2, unsigned short a3);
unknown_return_t DoInternetAuthorization(EWND a1);
unknown_return_t RequestDealerURL(FinString& a1, FinString& a2, FinString& a3);
unknown_return_t TransmitAuthorizationQueryToServer(FinString& a1, FinString& a2, FinString& a3);
unknown_return_t MakeURLQueryKeyValuePair(FinString const& a1, FinString const& a2, bool a3);
unknown_return_t DownloadDataFromURL(FinString const& a1, unsigned char* a2, int a3, CFStreamError& a4);
unknown_return_t ParseRequestDealerURLResponse(FinString const& a1, FinString& a2, FinString& a3, FinString& a4);
unknown_return_t MakeURLQueryKeyValuePair(FinString const& a1, FinUString const& a2, bool a3);
unknown_return_t ParseAuthorizationResponseFromServer(char const* a1, FinString& a2);
unknown_return_t GetXMLTagContents(FinString const& a1, FinString const& a2, FinString const& a3);
extern uint8_t gDisplayRegisterReminder[3];  // 3 bytes at most, at `0x1029530b5`
extern uint8_t nullValue[16];  // 16 bytes at most, at `0x102b75d30`
extern uint8_t MACH_ID_KEY[16];  // 16 bytes at most, at `0x102b75d40`
extern uint8_t SER_NUM_KEY[16];  // 16 bytes at most, at `0x102b75d50`
extern uint8_t AUTH_CODE_KEY[16];  // 16 bytes at most, at `0x102b75d60`
extern uint8_t BEGIN_DATE_KEY[16];  // 16 bytes at most, at `0x102b75d70`
extern uint8_t END_DATE_KEY[16];  // 16 bytes at most, at `0x102b75d80`
extern uint8_t LAST_USED_KEY[16];  // 16 bytes at most, at `0x102b75d90`
extern uint8_t siteLicenseProtected;  // 1 bytes at most, at `0x102b75da0`
extern uint8_t keyServerProtected;  // 1 bytes at most, at `0x102b75da1`
extern uint8_t CONFIG_FILENAME[24];  // 24 bytes at most, at `0x102b75da8`
extern int64_t slmTimerUPP;  // 8 bytes at most, at `0x102b75dc8`
extern int64_t slmTimer;  // 8 bytes at most, at `0x102b75dd0`
extern uint8_t DemData[104];  // 104 bytes at most, at `0x102bba860`
extern uint8_t demDataFileName[24];  // 24 bytes at most, at `0x102bba8c8`
extern uint8_t kApplicationKey[32];  // 32 bytes at most, at `0x102bba8e0`
extern uint8_t kDealerCodeKey[32];  // 32 bytes at most, at `0x102bba900`
extern uint8_t kEmailKey[32];  // 32 bytes at most, at `0x102bba920`
extern uint8_t kInternalVersionKey[32];  // 32 bytes at most, at `0x102bba940`
extern uint8_t kLocationKey[32];  // 32 bytes at most, at `0x102bba960`
extern uint8_t kOSVersionKey[32];  // 32 bytes at most, at `0x102bba980`
extern uint8_t kPlatformKey[32];  // 32 bytes at most, at `0x102bba9a0`
extern uint8_t kPrefixKey[32];  // 32 bytes at most, at `0x102bba9c0`
extern uint8_t kSerialNumberKey[32];  // 32 bytes at most, at `0x102bba9e0`
extern uint8_t kSerialNumberWebKey[32];  // 32 bytes at most, at `0x102bbaa00`
extern uint8_t kUserCodeKey[32];  // 32 bytes at most, at `0x102bbaa20`
extern uint8_t kVersionKey[32];  // 32 bytes at most, at `0x102bbaa40`
extern uint8_t kLanguageCodeKey[32];  // 32 bytes at most, at `0x102bbaa60`
extern uint8_t kAuthorizationCodeKey[32];  // 32 bytes at most, at `0x102bbaa80`
}
```
