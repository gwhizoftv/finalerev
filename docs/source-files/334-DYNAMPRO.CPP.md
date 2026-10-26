# DYNAMPRO.CPP

[Index](../SOURCE-FILES.md) · range 334 of 635 · previous: [MMUTIL.CPP](333-MMUTIL.CPP.md) · next: [InstUsedMarkup.cpp](335-InstUsedMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d8c14` |
| End (exclusive) | `0x1005d9eb8` |
| Bytes | 4,772 |
| Functions | 15 (17 names) |
| Static initializer | `__GLOBAL__sub_I_DYNAMPRO.CPP` at `0x1005d9c68`, 592 bytes |
| Types | static initializer 1, destructor 2, method 5, qualified function 1, template instantiation 2, library 4 |
| Linkage | hidden 12, file-local 3 |
| Main owners | `FinVector<eplay::PLAYPACKET>` 4, `eplay::FinalePlayback` 3, `eplay::PLAYPACKET_LIST` 2, `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>` 2, `eplay::PLAYPACKET` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005d8c14` | 284 | method | hidden | `eplay::FinalePlayback::LogPlayPacket(eplay::PLAYPACKET_LIST const&, eplay::PLAYMODE)` |
| `0x1005d8d30` | 328 | method | hidden | `eplay::PLAYPACKET_LIST::CreateFromData(unsigned char const*, int)` |
| `0x1005d8e78` | 264 | template instantiation | hidden | `FinVector<eplay::PLAYPACKET>::AddItem(eplay::PLAYPACKET const&)` |
| `0x1005d8f80` | 208 | method | hidden | `eplay::FinalePlayback::dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, int, bool, unsigned short, int, MeasRange const&)` |
| `0x1005d9050` | 1,720 | method | hidden | `eplay::FinalePlayback::_dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, unsigned short, int, MeasRange const&)` |
| `0x1005d9708` | 256 | qualified function | hidden | `eplay::PLAYPACKET::MakePlayPacket(ExprPlay const&, PLAYDUMP&, bool, short)` |
| `0x1005d9808` | 492 | method | hidden | `eplay::PLAYPACKET_LIST::MakePlayPacketList(ExprPlay const&, PLAYDUMP&, bool, short, unsigned short)` |
| `0x1005d99f4` | 64 | destructor | hidden | `FinVector<eplay::PLAYPACKET>::~FinVector()`<br>also `eplay::PLAYPACKET_LIST::~PLAYPACKET_LIST()` |
| `0x1005d9a34` | 64 | destructor | hidden | `FinVector<eplay::PLAYPACKET>::~FinVector()`<br>also `eplay::PLAYPACKET_LIST::~PLAYPACKET_LIST()` |
| `0x1005d9a74` | 12 | template instantiation | hidden | `FinVector<eplay::PLAYPACKET>::SetSize(int)` |
| `0x1005d9a80` | 44 | library | hidden | `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>::resize(unsigned long)` |
| `0x1005d9aac` | 328 | library | hidden | `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>::__append(unsigned long)` |
| `0x1005d9bf4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1005d9c3c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1005d9c68` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DYNAMPRO.CPP` |
