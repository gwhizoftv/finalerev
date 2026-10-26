# MarkupFileWrite.cpp

[Index](../SOURCE-FILES.md) · range 164 of 635 · previous: [FlagsPage.cpp](163-FlagsPage.cpp.md) · next: [PageFormatOptions.cpp](165-PageFormatOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002ef624` |
| End (exclusive) | `0x1002f56ec` |
| Bytes | 24,776 |
| Functions | 107 (111 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupFileWrite.cpp` at `0x1002f49fc`, 3,312 bytes |
| Types | static initializer 1, constructor 6, destructor 11, method 65, namespace function 2, C++ function 2, C function 1, thunk 2, library 17 |
| Linkage | hidden 98, file-local 9 |
| Main owners | `MarkupFileWriter` 33, `SqliteStatement` 24, `SqliteDatabase` 15, `edlg::CLEFDATA` 6, `std::__1::basic_ofstream<char, std::__1::char_traits<char>>` 5 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002ef624` | 8 | constructor | hidden | `SqliteDatabase::SqliteDatabase()` |
| `0x1002ef62c` | 44 | destructor | hidden | `SqliteDatabase::~SqliteDatabase()` |
| `0x1002ef658` | 76 | method | hidden | `SqliteDatabase::CloseDatabaseConnection(bool)` |
| `0x1002ef6a4` | 4 | destructor | hidden | `SqliteDatabase::~SqliteDatabase()` |
| `0x1002ef6a8` | 112 | method | hidden | `SqliteDatabase::OpenDatabaseConnection(char const*, bool, int)` |
| `0x1002ef718` | 132 | method | hidden | `SqliteDatabase::SetPageSize(int)` |
| `0x1002ef79c` | 96 | method | hidden | `SqliteDatabase::CopyDatabase(SqliteDatabase&, char const*)` |
| `0x1002ef7fc` | 20 | method | hidden | `SqliteDatabase::ExecuteCommand(char const*)` |
| `0x1002ef810` | 28 | method | hidden | `SqliteDatabase::BeginTransaction()` |
| `0x1002ef82c` | 28 | method | hidden | `SqliteDatabase::CommitTransaction()` |
| `0x1002ef848` | 28 | method | hidden | `SqliteDatabase::RollbackTransaction()` |
| `0x1002ef864` | 24 | method | hidden | `SqliteDatabase::GetLastInsertRowId()` |
| `0x1002ef87c` | 8 | method | hidden | `SqliteDatabase::GetErrorCode()` |
| `0x1002ef884` | 8 | method | hidden | `SqliteDatabase::GetErrorMessage()` |
| `0x1002ef88c` | 4 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*, SqliteDatabase&)` |
| `0x1002ef890` | 8 | method | hidden | `SqliteStatement::Step()` |
| `0x1002ef898` | 4 | destructor | hidden | `SqliteStatement::~SqliteStatement()` |
| `0x1002ef89c` | 108 | method | hidden | `SqliteDatabase::GetPageSize()` |
| `0x1002ef908` | 52 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*)` |
| `0x1002ef93c` | 148 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*, SqliteDatabase&)` |
| `0x1002ef9d0` | 72 | method | hidden | `SqliteStatement::CreateStatement(SqliteDatabase&)` |
| `0x1002efa18` | 40 | library | file-local | `std::__1::map<char const*, int, std::__1::less<char const*>, std::__1::allocator<std::__1::pair<char const* const, int>>>::~map()` |
| `0x1002efa40` | 144 | constructor | hidden | `SqliteStatement::SqliteStatement(FinUString const&, SqliteDatabase&)` |
| `0x1002efad0` | 96 | destructor | hidden | `SqliteStatement::~SqliteStatement()` |
| `0x1002efb30` | 96 | method | hidden | `SqliteStatement::DestroyStatement()` |
| `0x1002efb90` | 8 | method | hidden | `SqliteStatement::ResetStatement()` |
| `0x1002efb98` | 236 | method | hidden | `SqliteStatement::GetBindIndex(char const*)` |
| `0x1002efc84` | 64 | method | hidden | `SqliteStatement::BindNameToNull(char const*)` |
| `0x1002efcc4` | 72 | method | hidden | `SqliteStatement::BindNameToInt(char const*, int)` |
| `0x1002efd0c` | 100 | method | hidden | `SqliteStatement::BindNameToString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002efd70` | 160 | method | hidden | `SqliteStatement::BindNameToString(char const*, FinString const&)` |
| `0x1002efe10` | 112 | method | hidden | `SqliteStatement::BindNameToString(char const*, FinUString const&)` |
| `0x1002efe80` | 184 | method | hidden | `SqliteStatement::BindNameToUUID(char const*, boost::uuids::uuid const&)` |
| `0x1002eff38` | 144 | method | hidden | `SqliteStatement::GetColumnString(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` |
| `0x1002effc8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002f0064` | 256 | method | hidden | `SqliteStatement::GetColumnIndex(char const*)` |
| `0x1002f0164` | 56 | method | hidden | `SqliteStatement::GetColumnNameInt(char const*, int&)` |
| `0x1002f019c` | 156 | method | hidden | `SqliteStatement::GetColumnNameString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` |
| `0x1002f0238` | 180 | method | hidden | `SqliteStatement::GetColumnNameString(char const*, FinString&)` |
| `0x1002f02ec` | 216 | method | hidden | `SqliteStatement::GetColumnNameUUID(char const*, boost::uuids::uuid&)` |
| `0x1002f03c4` | 64 | method | hidden | `SqliteStatement::IsColumnNameNull(char const*)` |
| `0x1002f0404` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<char const*, int>, std::__1::__tree_node<std::__1::__value_type<char const*, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<char const*, int>, std::__1::__map_value_compare<char const*, std::__1::__value_type<char const*, int>, std::__1::less<char const*>, true>, std::__1::allocator<std::__1::__value_type<char const*, int>>>::__emplace_unique_key_args<char const*, std::__1::pair<char const*, int>>(char const* const&, std::__1::pair<char const*, int>&&)` |
| `0x1002f04d4` | 756 | C++ function | hidden | `DoExportMIDI()` |
| `0x1002f07c8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002f0864` | 396 | namespace function | hidden | `edlg::SingleClefDialog(EWND, short&, bool&, short&, short&, CLEFRANGE&, CLEFMODE&, short&, bool&)` |
| `0x1002f09f0` | 456 | namespace function | file-local | `edlg::SingleClefBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1002f0bb8` | 1,056 | method | hidden | `edlg::CLEFDATA::InitSingleClefDialog()` |
| `0x1002f0fd8` | 316 | method | hidden | `edlg::CLEFDATA::UpdateRangeButtons() const` |
| `0x1002f1114` | 108 | method | hidden | `edlg::CLEFDATA::UpdateFocusForSelectedRadioButton() const` |
| `0x1002f1180` | 184 | method | hidden | `edlg::CLEFDATA::UpdateFocusToTextFieldForRadioButton(short, short) const` |
| `0x1002f1238` | 940 | method | hidden | `edlg::CLEFDATA::CheckDependencies() const` |
| `0x1002f15e4` | 664 | method | hidden | `edlg::CLEFDATA::DoOKButton()` |
| `0x1002f187c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002f1918` | 232 | method | hidden | `MarkupFileWriter::VerifyMusxFileIsValidZip(ENIGMAFILE const&)` |
| `0x1002f1a00` | 72 | library | hidden | `std::__1::function<ENIGMA_ERROR (ENIGMAFILE const&)>::~function()`<br>also `std::__1::function<short ()>::~function()`<br>also `std::__1::function<void ()>::~function()`<br>also `std::__1::function<void (short, double&, double&)>::~function()` |
| `0x1002f1a48` | 220 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` |
| `0x1002f1b24` | 56 | destructor | hidden | `DetailsMarkupWriter::~DetailsMarkupWriter()` |
| `0x1002f1b5c` | 56 | destructor | hidden | `OthersMarkupWriter::~OthersMarkupWriter()` |
| `0x1002f1b94` | 4 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` |
| `0x1002f1b98` | 20 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` |
| `0x1002f1bac` | 976 | method | hidden | `MarkupFileWriter::InitializeContainerElement(MarkupElement&, SMP_OPTIONS*) const` |
| `0x1002f1f7c` | 204 | method | hidden | `MarkupFileWriter::CreateContainerFile()` |
| `0x1002f2048` | 116 | method | hidden | `MarkupFileWriter::WriteContainer(ENIGMAFILE const&)` |
| `0x1002f20bc` | 276 | library | file-local | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_back(ENIGMAFILE const&)` |
| `0x1002f21d0` | 260 | method | hidden | `MarkupFileWriter::CreateMimeTypeFile()` |
| `0x1002f22d4` | 568 | method | hidden | `MarkupFileWriter::OpenStream(ENIGMAFILE const&, unsigned long)` |
| `0x1002f250c` | 236 | method | hidden | `MarkupFileWriter::CloseStream(ENIGMAFILE const*)` |
| `0x1002f25f8` | 440 | method | hidden | `MarkupFileWriter::CreateScoreFile(bool, short)` |
| `0x1002f27b0` | 408 | method | hidden | `MarkupFileWriter::WriteMarkup(ENIGMAFILE const&)` |
| `0x1002f2948` | 592 | method | hidden | `MarkupFileWriter::ZipMarkup(ENIGMAFILE&, ENIGMAFILE const&) const` |
| `0x1002f2b98` | 488 | method | hidden | `MarkupFileWriter::EncryptFile(ENIGMAFILE&, ENIGMAFILE&) const` |
| `0x1002f2d80` | 400 | method | hidden | `MarkupFileWriter::CreatePresetFiles()` |
| `0x1002f2f10` | 520 | method | hidden | `MarkupFileWriter::CreateGraphicsFiles()` |
| `0x1002f3118` | 260 | method | hidden | `MarkupFileWriter::CreateFolder(ENIGMAFILE&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002f321c` | 76 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` |
| `0x1002f3268` | 216 | C++ function | file-local | `ReportWriteStreamError(std::__1::basic_ofstream<char, std::__1::char_traits<char>> const&, ENIGMAFILE const*)` |
| `0x1002f3340` | 1,780 | method | hidden | `MarkupFileWriter::CompressFile(ENIGMAFILE&)` |
| `0x1002f3a34` | 252 | method | hidden | `MarkupFileWriter::AddFilesToArchive(FinString const&, FinString const&)` |
| `0x1002f3b30` | 152 | method | hidden | `MarkupFileWriter::StreamAllData()` |
| `0x1002f3bc8` | 232 | method | hidden | `MarkupFileWriter::StreamHeader()` |
| `0x1002f3cb0` | 228 | method | hidden | `MarkupFileWriter::StreamEntries()` |
| `0x1002f3d94` | 188 | method | hidden | `MarkupFileWriter::UpdateHeader(ENIGMAFILE const&) const` |
| `0x1002f3e50` | 268 | method | hidden | `MarkupFileWriter::GetVersionAttributeValue() const` |
| `0x1002f3f5c` | 76 | method | hidden | `MarkupFileWriter::PrepCurrentFileForSave()` |
| `0x1002f3fa8` | 144 | method | hidden | `MarkupFileWriter::WriteFinaleFile(ENIGMAFILE&)` |
| `0x1002f4038` | 492 | method | hidden | `MarkupFileWriter::WriteCompressedFile(ENIGMAFILE&)` |
| `0x1002f4224` | 72 | method | hidden | `MarkupFileWriter::StartProgressBar()` |
| `0x1002f426c` | 144 | method | hidden | `MarkupFileWriter::CreateNotationMetadataFile()` |
| `0x1002f42fc` | 168 | method | hidden | `MarkupFileWriter::WriteUncompressedFile(ENIGMAFILE const&)` |
| `0x1002f43a4` | 52 | method | hidden | `MarkupFileWriter::DeleteInstance()` |
| `0x1002f43d8` | 160 | method | hidden | `MarkupFileWriter::WriteNotationMetadata(ENIGMAFILE const&)` |
| `0x1002f4478` | 56 | destructor | hidden | `DetailsMarkupWriter::~DetailsMarkupWriter()` |
| `0x1002f44b0` | 56 | destructor | hidden | `OthersMarkupWriter::~OthersMarkupWriter()` |
| `0x1002f44e8` | 588 | constructor | hidden | `MarkupFileWriter::MarkupFileWriter()` |
| `0x1002f4734` | 56 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone() const` |
| `0x1002f476c` | 28 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>*) const` |
| `0x1002f4788` | 12 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::operator()(ENIGMAFILE const&)`<br>also `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::operator()(SharingConfig const&)` |
| `0x1002f4794` | 100 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target(std::type_info const&) const` |
| `0x1002f47f8` | 12 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target_type() const` |
| `0x1002f4804` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` |
| `0x1002f4818` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` |
| `0x1002f483c` | 96 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` |
| `0x1002f489c` | 96 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` |
| `0x1002f48fc` | 96 | thunk | hidden | `virtual thunk to std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` |
| `0x1002f495c` | 104 | thunk | hidden | `virtual thunk to std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` |
| `0x1002f49c4` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1002f49fc` | 3,312 | static initializer | file-local | `__GLOBAL__sub_I_MarkupFileWrite.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0cad0` | 104 | cold clone | file-local | `DoExportMIDI() (.cold.1)`<br>part of `0x1002f04d4` |
| `0x100b0cb38` | 64 | cold clone | file-local | `DoExportMIDI() (.cold.2)`<br>part of `0x1002f04d4` |
