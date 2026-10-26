# DRWRPTXT.CPP

[Index](../SOURCE-FILES.md) · range 458 of 635 · previous: [DRAWKEY.CPP](457-DRAWKEY.CPP.md) · next: [SELECTRO.CPP](459-SELECTRO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10078f3d4` |
| End (exclusive) | `0x1007916ec` |
| Bytes | 8,984 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_DRWRPTXT.CPP` at `0x1007914c8`, 548 bytes |
| Types | static initializer 1, method 1, namespace function 14, C++ function 1 |
| Linkage | hidden 14, file-local 3 |
| Main owners | `freg` 14, (unqualified) 2, `TextRepeatAssign` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10078f3d4` | 352 | namespace function | hidden | `freg::GetDemDataHFile()` |
| `0x10078f534` | 300 | namespace function | hidden | `freg::SetRegistrationData(FinString const&, FinUString const&)` |
| `0x10078f660` | 264 | namespace function | hidden | `freg::PopNetworkAuthorizationErrorMessage(freg::NetRegError, FinString const&)` |
| `0x10078f768` | 192 | namespace function | hidden | `freg::DoFinishAuthorizationWizard(fcdlg::FCWizardPage&)` |
| `0x10078f828` | 60 | namespace function | hidden | `freg::WantRetryInternetConnection(EWND, int, unsigned short)` |
| `0x10078f864` | 540 | namespace function | hidden | `freg::DoInternetAuthorization(EWND)` |
| `0x10078fa80` | 616 | namespace function | hidden | `freg::RequestDealerURL(FinString&, FinString&, FinString&)` |
| `0x10078fce8` | 2,076 | namespace function | file-local | `freg::TransmitAuthorizationQueryToServer(FinString&, FinString&, FinString&)` |
| `0x100790504` | 476 | namespace function | hidden | `freg::MakeURLQueryKeyValuePair(FinString const&, FinString const&, bool)` |
| `0x1007906e0` | 460 | namespace function | hidden | `freg::DownloadDataFromURL(FinString const&, unsigned char*, int, CFStreamError&)` |
| `0x1007908ac` | 808 | namespace function | hidden | `freg::ParseRequestDealerURLResponse(FinString const&, FinString&, FinString&, FinString&)` |
| `0x100790bd4` | 116 | namespace function | hidden | `freg::MakeURLQueryKeyValuePair(FinString const&, FinUString const&, bool)` |
| `0x100790c48` | 672 | namespace function | hidden | `freg::ParseAuthorizationResponseFromServer(char const*, FinString&)` |
| `0x100790ee8` | 272 | namespace function | file-local | `freg::GetXMLTagContents(FinString const&, FinString const&, FinString const&)` |
| `0x100790ff8` | 348 | C++ function | hidden | `RegisterPerformanceLoggerCategoryEditLabels()` |
| `0x100791154` | 884 | method | hidden | `TextRepeatAssign::DrawRepeatText(short, int, int, ENIGMAFONT const&, bool, bool, short) const` |
| `0x1007914c8` | 548 | static initializer | file-local | `__GLOBAL__sub_I_DRWRPTXT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18aec` | 64 | cold clone | file-local | `freg::SetRegistrationData(FinString const&, FinUString const&) (.cold.1)`<br>part of `0x10078f534` |
