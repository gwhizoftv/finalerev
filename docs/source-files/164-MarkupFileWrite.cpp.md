# MarkupFileWrite.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 164 of 635 · previous: [FlagsPage.cpp](163-FlagsPage.cpp.md) · next: [PageFormatOptions.cpp](165-PageFormatOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002ef624` |
| End (exclusive) | `0x1002f56ec` |
| Bytes | 24,776 |
| Functions | 107 (111 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupFileWrite.cpp` at `0x1002f49fc`, 3,312 bytes |
| Types | static initializer 1, constructor 6, destructor 11, method 65, namespace function 2, C++ function 2, C function 1, thunk 2, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 109 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 98, file-local 9 |
| Main owners | `MarkupFileWriter` 33, `SqliteStatement` 24, `SqliteDatabase` 15, `edlg::CLEFDATA` 6, `std::__1::basic_ofstream<char, std::__1::char_traits<char>>` 5 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 100, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 96 objects: file-local static 59, qualified variable 3, static member 1, typeinfo 12, typeinfo name 12, vtable 9 |
| Data bytes | 998 exact, plus at most 2,192 more |
| Exception tables | 36 (1,540 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ef624` | 8 | constructor | hidden | `SqliteDatabase::SqliteDatabase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef62c` | 44 | destructor | hidden | `SqliteDatabase::~SqliteDatabase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef658` | 76 | method | hidden | `SqliteDatabase::CloseDatabaseConnection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef6a4` | 4 | destructor | hidden | `SqliteDatabase::~SqliteDatabase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef6a8` | 112 | method | hidden | `SqliteDatabase::OpenDatabaseConnection(char const*, bool, int)` | — | 1. `char const*`<br>2. `bool`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef718` | 132 | method | hidden | `SqliteDatabase::SetPageSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef79c` | 96 | method | hidden | `SqliteDatabase::CopyDatabase(SqliteDatabase&, char const*)` | — | 1. `SqliteDatabase&`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef7fc` | 20 | method | hidden | `SqliteDatabase::ExecuteCommand(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef810` | 28 | method | hidden | `SqliteDatabase::BeginTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef82c` | 28 | method | hidden | `SqliteDatabase::CommitTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef848` | 28 | method | hidden | `SqliteDatabase::RollbackTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef864` | 24 | method | hidden | `SqliteDatabase::GetLastInsertRowId()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef87c` | 8 | method | hidden | `SqliteDatabase::GetErrorCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef884` | 8 | method | hidden | `SqliteDatabase::GetErrorMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef88c` | 4 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*, SqliteDatabase&)` | none (constructor) | 1. `char const*`<br>2. `SqliteDatabase&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef890` | 8 | method | hidden | `SqliteStatement::Step()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef898` | 4 | destructor | hidden | `SqliteStatement::~SqliteStatement()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef89c` | 108 | method | hidden | `SqliteDatabase::GetPageSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef908` | 52 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef93c` | 148 | constructor | hidden | `SqliteStatement::SqliteStatement(char const*, SqliteDatabase&)` | none (constructor) | 1. `char const*`<br>2. `SqliteDatabase&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef9d0` | 72 | method | hidden | `SqliteStatement::CreateStatement(SqliteDatabase&)` | — | 1. `SqliteDatabase&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efa18` | 40 | library | file-local | `std::__1::map<char const*, int, std::__1::less<char const*>, std::__1::allocator<std::__1::pair<char const* const, int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002efa40` | 144 | constructor | hidden | `SqliteStatement::SqliteStatement(FinUString const&, SqliteDatabase&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `SqliteDatabase&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efad0` | 96 | destructor | hidden | `SqliteStatement::~SqliteStatement()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb30` | 96 | method | hidden | `SqliteStatement::DestroyStatement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb90` | 8 | method | hidden | `SqliteStatement::ResetStatement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb98` | 236 | method | hidden | `SqliteStatement::GetBindIndex(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efc84` | 64 | method | hidden | `SqliteStatement::BindNameToNull(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efcc4` | 72 | method | hidden | `SqliteStatement::BindNameToInt(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efd0c` | 100 | method | hidden | `SqliteStatement::BindNameToString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efd70` | 160 | method | hidden | `SqliteStatement::BindNameToString(char const*, FinString const&)` | — | 1. `char const*`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efe10` | 112 | method | hidden | `SqliteStatement::BindNameToString(char const*, FinUString const&)` | — | 1. `char const*`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efe80` | 184 | method | hidden | `SqliteStatement::BindNameToUUID(char const*, boost::uuids::uuid const&)` | — | 1. `char const*`<br>2. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002eff38` | 144 | method | hidden | `SqliteStatement::GetColumnString(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | — | 1. `int`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002effc8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f0064` | 256 | method | hidden | `SqliteStatement::GetColumnIndex(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0164` | 56 | method | hidden | `SqliteStatement::GetColumnNameInt(char const*, int&)` | — | 1. `char const*`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f019c` | 156 | method | hidden | `SqliteStatement::GetColumnNameString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | — | 1. `char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0238` | 180 | method | hidden | `SqliteStatement::GetColumnNameString(char const*, FinString&)` | — | 1. `char const*`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f02ec` | 216 | method | hidden | `SqliteStatement::GetColumnNameUUID(char const*, boost::uuids::uuid&)` | — | 1. `char const*`<br>2. `boost::uuids::uuid&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f03c4` | 64 | method | hidden | `SqliteStatement::IsColumnNameNull(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0404` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<char const*, int>, std::__1::__tree_node<std::__1::__value_type<char const*, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<char const*, int>, std::__1::__map_value_compare<char const*, std::__1::__value_type<char const*, int>, std::__1::less<char const*>, true>, std::__1::allocator<std::__1::__value_type<char const*, int>>>::__emplace_unique_key_args<char const*, std::__1::pair<char const*, int>>(char const* const&, std::__1::pair<char const*, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<char const*, int>, std::__1::__tree_node<std::__1::__value_type<char const*, int>, void*>*, long>, bool>` | 1. `char const* const&`<br>2. `std::__1::pair<char const*, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f04d4` | 756 | C++ function | hidden | `DoExportMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f07c8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f0864` | 396 | namespace function | hidden | `edlg::SingleClefDialog(EWND, short&, bool&, short&, short&, CLEFRANGE&, CLEFMODE&, short&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool&`<br>4. `short&`<br>5. `short&`<br>6. `CLEFRANGE&`<br>7. `CLEFMODE&`<br>8. `short&`<br>9. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f09f0` | 456 | namespace function | file-local | `edlg::SingleClefBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0bb8` | 1,056 | method | hidden | `edlg::CLEFDATA::InitSingleClefDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0fd8` | 316 | method | hidden | `edlg::CLEFDATA::UpdateRangeButtons() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1114` | 108 | method | hidden | `edlg::CLEFDATA::UpdateFocusForSelectedRadioButton() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1180` | 184 | method | hidden | `edlg::CLEFDATA::UpdateFocusToTextFieldForRadioButton(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1238` | 940 | method | hidden | `edlg::CLEFDATA::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f15e4` | 664 | method | hidden | `edlg::CLEFDATA::DoOKButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f187c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f1918` | 232 | method | hidden | `MarkupFileWriter::VerifyMusxFileIsValidZip(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1a00` | 72 | library | hidden | `std::__1::function<ENIGMA_ERROR (ENIGMAFILE const&)>::~function()`<br>also `std::__1::function<short ()>::~function()`<br>also `std::__1::function<void ()>::~function()`<br>also `std::__1::function<void (short, double&, double&)>::~function()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f1a48` | 220 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1b24` | 56 | destructor | hidden | `DetailsMarkupWriter::~DetailsMarkupWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1b5c` | 56 | destructor | hidden | `OthersMarkupWriter::~OthersMarkupWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1b94` | 4 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1b98` | 20 | destructor | hidden | `MarkupFileWriter::~MarkupFileWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1bac` | 976 | method | hidden | `MarkupFileWriter::InitializeContainerElement(MarkupElement&, SMP_OPTIONS*) const` | — | 1. `MarkupElement&`<br>2. `SMP_OPTIONS*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1f7c` | 204 | method | hidden | `MarkupFileWriter::CreateContainerFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2048` | 116 | method | hidden | `MarkupFileWriter::WriteContainer(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f20bc` | 276 | library | file-local | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_back(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f21d0` | 260 | method | hidden | `MarkupFileWriter::CreateMimeTypeFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f22d4` | 568 | method | hidden | `MarkupFileWriter::OpenStream(ENIGMAFILE const&, unsigned long)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f250c` | 236 | method | hidden | `MarkupFileWriter::CloseStream(ENIGMAFILE const*)` | — | 1. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f25f8` | 440 | method | hidden | `MarkupFileWriter::CreateScoreFile(bool, short)` | — | 1. `bool`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f27b0` | 408 | method | hidden | `MarkupFileWriter::WriteMarkup(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2948` | 592 | method | hidden | `MarkupFileWriter::ZipMarkup(ENIGMAFILE&, ENIGMAFILE const&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2b98` | 488 | method | hidden | `MarkupFileWriter::EncryptFile(ENIGMAFILE&, ENIGMAFILE&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2d80` | 400 | method | hidden | `MarkupFileWriter::CreatePresetFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f2f10` | 520 | method | hidden | `MarkupFileWriter::CreateGraphicsFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3118` | 260 | method | hidden | `MarkupFileWriter::CreateFolder(ENIGMAFILE&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f321c` | 76 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` | — | 1. `char const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f3268` | 216 | C++ function | file-local | `ReportWriteStreamError(std::__1::basic_ofstream<char, std::__1::char_traits<char>> const&, ENIGMAFILE const*)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>> const&`<br>2. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3340` | 1,780 | method | hidden | `MarkupFileWriter::CompressFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3a34` | 252 | method | hidden | `MarkupFileWriter::AddFilesToArchive(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3b30` | 152 | method | hidden | `MarkupFileWriter::StreamAllData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3bc8` | 232 | method | hidden | `MarkupFileWriter::StreamHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3cb0` | 228 | method | hidden | `MarkupFileWriter::StreamEntries()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3d94` | 188 | method | hidden | `MarkupFileWriter::UpdateHeader(ENIGMAFILE const&) const` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3e50` | 268 | method | hidden | `MarkupFileWriter::GetVersionAttributeValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3f5c` | 76 | method | hidden | `MarkupFileWriter::PrepCurrentFileForSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f3fa8` | 144 | method | hidden | `MarkupFileWriter::WriteFinaleFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4038` | 492 | method | hidden | `MarkupFileWriter::WriteCompressedFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4224` | 72 | method | hidden | `MarkupFileWriter::StartProgressBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f426c` | 144 | method | hidden | `MarkupFileWriter::CreateNotationMetadataFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f42fc` | 168 | method | hidden | `MarkupFileWriter::WriteUncompressedFile(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f43a4` | 52 | method | hidden | `MarkupFileWriter::DeleteInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f43d8` | 160 | method | hidden | `MarkupFileWriter::WriteNotationMetadata(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4478` | 56 | destructor | hidden | `DetailsMarkupWriter::~DetailsMarkupWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f44b0` | 56 | destructor | hidden | `OthersMarkupWriter::~OthersMarkupWriter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f44e8` | 588 | constructor | hidden | `MarkupFileWriter::MarkupFileWriter()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f4734` | 56 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f476c` | 28 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f4788` | 12 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::operator()(ENIGMAFILE const&)`<br>also `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::operator()(SharingConfig const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f4794` | 100 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f47f8` | 12 | library | hidden | `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f4804` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f4818` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f483c` | 96 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f489c` | 96 | library | hidden | `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f48fc` | 96 | thunk | hidden | `virtual thunk to std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f495c` | 104 | thunk | hidden | `virtual thunk to std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002f49c4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f49fc` | 3,312 | static initializer | file-local | `__GLOBAL__sub_I_MarkupFileWrite.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:164` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0cad0` | 104 | cold clone | file-local | `DoExportMIDI() (.cold.1)`<br>part of `0x1002f04d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f04d4; range-inference:164` |
| `0x100b0cb38` | 64 | cold clone | file-local | `DoExportMIDI() (.cold.2)`<br>part of `0x1002f04d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002f04d4; range-inference:164` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e523` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MarkupFileWriter` | most functions of `MarkupFileWriter` are here |  | `16MarkupFileWriter` |
| `0x10285e536` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DetailsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `DetailsMarkupWriter` are here”, pointed to range 586) |  | `19DetailsMarkupWriter` |
| `0x10285e54c` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OthersMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `OthersMarkupWriter` are here”, pointed to range 477) |  | `18OthersMarkupWriter` |
| `0x10285e561` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OptionsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `OptionsMarkupWriter` are here”, pointed to range 72) |  | `19OptionsMarkupWriter` |
| `0x10285e577` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `TextsMarkupWriter` are here”, pointed to range 305) |  | `17TextsMarkupWriter` |
| `0x10285e58b` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NotationMetadataMarkup` | lies between data placed in this file (other evidence, “most functions of `NotationMetadataMarkup` are here”, pointed to range 462) |  | `22NotationMetadataMarkup` |
| `0x10285e5a4` | 83 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPF12ENIGMA_ERRORRK10ENIGMAFILEENS` |
| `0x10285e5f7` | 60 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIF12ENIGMA_ERRORRK10ENIGMAFILEEEE` |
| `0x10285e633` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENIGMA_ERROR (*)(ENIGMAFILE const&)` | used by code in this file only | 1 function (`std::__1::__function::__func<ENIGMA_ERROR`) | `PF12ENIGMA_ERRORRK10ENIGMAFILEE` |
| `0x10285e653` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENIGMA_ERROR (ENIGMAFILE const&)` | lies between data placed in this file |  | `F12ENIGMA_ERRORRK10ENIGMAFILEE` |
| `0x10285e672` | 95 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>` | most functions of `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>` are here |  | `NSt3__120__shared_ptr_emplaceINS_14basic_ofstreamIcNS_11char` |
| `0x10285e6d1` | 48 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::basic_ofstream<char, std::__1::char_traits<char>>` | most functions of `std::__1::basic_ofstream<char, std::__1::char_traits<char>>` are here |  | `NSt3__114basic_ofstreamIcNS_11char_traitsIcEEEE` |
| `0x1028e0a38` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupFileWriter` | used by code in this file only | 2 functions (`MarkupFileWriter::~MarkupFileWriter`, `MarkupFileWriter::MarkupFileWriter`) | 1 group, 2 slots; see Classes |
| `0x1028e0a58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkupFileWriter` | most functions of `MarkupFileWriter` are here |  | no base |
| `0x1028e0a68` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DetailsMarkupWriter` | virtual functions of `DetailsMarkupWriter` are in this file | 5 functions (`MarkupFileWriter::~MarkupFileWriter`, `DetailsMarkupWriter::~DetailsMarkupWriter`, …) | 1 group, 2 slots; see Classes |
| `0x1028e0a88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DetailsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `DetailsMarkupWriter` are here”, pointed to range 586) |  | no base |
| `0x1028e0a98` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OthersMarkupWriter` | virtual functions of `OthersMarkupWriter` are in this file | 5 functions (`MarkupFileWriter::~MarkupFileWriter`, `OthersMarkupWriter::~OthersMarkupWriter`, …) | 1 group, 2 slots; see Classes |
| `0x1028e0ab8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OthersMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `OthersMarkupWriter` are here”, pointed to range 477) |  | no base |
| `0x1028e0ac8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OptionsMarkupWriter` | used by code in this file only | 1 function (`MarkupFileWriter::MarkupFileWriter`) | 1 group, 2 slots; see Classes |
| `0x1028e0ae8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OptionsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `OptionsMarkupWriter` are here”, pointed to range 72) |  | no base |
| `0x1028e0af8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextsMarkupWriter` | used by code in this file only | 1 function (`MarkupFileWriter::MarkupFileWriter`) | 1 group, 2 slots; see Classes |
| `0x1028e0b18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextsMarkupWriter` | lies between data placed in this file (other evidence, “most functions of `TextsMarkupWriter` are here”, pointed to range 305) |  | no base |
| `0x1028e0b28` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NotationMetadataMarkup` | used by code in this file only | 1 function (`MarkupFileWriter::WriteNotationMetadata`) | 1 group, 2 slots; see Classes |
| `0x1028e0b48` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NotationMetadataMarkup` | lies between data placed in this file (other evidence, “most functions of `NotationMetadataMarkup` are here”, pointed to range 462) |  | no base |
| `0x1028e0b58` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>` | used by code in this file only | 3 functions (`std::__1::__function::__func<ENIGMA_ERROR`, `std::__1::__function::__func<ENIGMA_ERROR`, …) | 1 group, 9 slots; see Classes |
| `0x1028e0bb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>` | lies between data placed in this file |  | no base |
| `0x1028e0bc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>` (public) |
| `0x1028e0bd8` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENIGMA_ERROR (ENIGMAFILE const&)` | lies between data placed in this file |  | function_type_info |
| `0x1028e0be8` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENIGMA_ERROR (*)(ENIGMAFILE const&)` | used by code in this file only | 1 function (`std::__1::__function::__func<ENIGMA_ERROR`) | pointer |
| `0x1028e0c08` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>` | used by code in this file only | 3 functions (`MarkupFileWriter::OpenStream`, `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e0c40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>` | most functions of `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e0c58` | ≤ 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::basic_ofstream<char, std::__1::char_traits<char>>` | most functions of `std::__1::basic_ofstream<char, std::__1::char_traits<char>>` are here | 7 functions (`MarkupFileWriter::OpenStream`, `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream`, …) | 0 groups, 0 slots; see Classes |
| `0x1028e0ca8` | ≤ 32 | `__DATA_CONST,__const` | qualified variable | hidden | `VTT for std::__1::basic_ofstream<char, std::__1::char_traits<char>>` | lies between data placed in this file | 7 functions (`MarkupFileWriter::OpenStream`, `std::__1::basic_ofstream<char, std::__1::char_traits<char>>::~basic_ofstream`, …) | 4 pointers: +0x0 address `0x1028e0c70` in __DATA_CONST,__const; +0x8 address `0x1028e0ce0` in __DATA_CONST,__const; +0x10 address `0x1028e0d08` in __DATA_CONST,__const; … 1 more |
| `0x1028e0cc8` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_ostream<char, std::__1::char_traits<char>>-in-std::__1::basic_ofstream<char, std::__1::char_traits<char>>` | lies between data placed in this file | 2 functions (`MarkupFileWriter::OpenStream`, `StreamPerformanceLogger::StreamPerformanceLogger`) | 6 pointers: +0x10 external `__ZTINSt3__113basic_ostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x1028e0d18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_ofstream<char, std::__1::char_traits<char>>` | most functions of `std::__1::basic_ofstream<char, std::__1::char_traits<char>>` are here |  | single base: `std::__1::basic_ostream<char, std::__1::char_traits<char>>` (external) (public) |
| `0x1029ec490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ec4a0` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec750` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::WriteMarkup`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec768` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec780` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::StreamHeader`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec798` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec7b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec7c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec7e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::StreamEntries`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec7f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec810` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::MarkupFileWriter`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec828` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec840` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec858` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec870` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec888` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec8a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec8b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec8d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 3 functions (`MarkupFileWriter::InitializeContainerElement`, `MarkupFileWriter::WriteMarkup`, …) | zero-filled |
| `0x1029ec8e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 2 functions (`MarkupFileWriter::WriteCompressedFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec900` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 2 functions (`MarkupFileWriter::WriteCompressedFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec918` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 2 functions (`MarkupFileWriter::WriteCompressedFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec930` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 3 functions (`MarkupFileWriter::InitializeContainerElement`, `MarkupFileWriter::CreateScoreFile`, …): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029ec948` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec960` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec978` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 2 functions (`MarkupFileWriter::CreateNotationMetadataFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec990` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 3 functions (`MarkupFileWriter::CreateMimeTypeFile`, `MarkupFileWriter::CompressFile`, …): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029ec9a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 3 functions (`MarkupFileWriter::WriteContainer`, `MarkupFileWriter::WriteMarkup`, …): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029ec9c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec9d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 2 functions (`MarkupFileWriter::CreateScoreFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029ec9f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 2 functions (`MarkupFileWriter::CreateScoreFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029eca08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029eca20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 3 functions (`MarkupFileWriter::InitializeContainerElement`, `MarkupFileWriter::WriteMarkup`, …) | zero-filled |
| `0x1029eca38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 2 functions (`MarkupFileWriter::InitializeContainerElement`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029eca50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 2 functions (`MarkupFileWriter::WriteMarkup`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029eca68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x1029eca80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 2 functions (`MarkupFileWriter::CreatePresetFiles`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029eca98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 2 functions (`MarkupFileWriter::CreateMimeTypeFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x1029ecab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecaf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecb90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecbb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecbc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecbd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecbe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecbf0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileWrite.cpp`) | zero-filled |
| `0x102bbe8a0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MarkupFileWriter::instance` | used by code in this file only | 4 functions (`MarkupFileWriter::WriteFinaleFile`, `MarkupFileWriter::WriteCompressedFile`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe8a8` | ≤ 32 | `__DATA,__common` | static member | hidden | `MarkupFileWriter::s_PostZipProcessFPtr` | used by code in this file only | 2 functions (`MarkupFileWriter::WriteFinaleFile`, `__GLOBAL__sub_I_MarkupFileWrite.cpp`): write 16 at +0x0; read 8 at +0x18; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MarkupFileWriter`

Vtable `0x1028e0a38`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupFileWriter::~MarkupFileWriter()` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 1 | function `MarkupFileWriter::~MarkupFileWriter()` | [164](164-MarkupFileWrite.cpp.md) |

</details>
### `DetailsMarkupWriter`

Vtable `0x1028e0a68`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DetailsMarkupWriter::~DetailsMarkupWriter()` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 1 | function `DetailsMarkupWriter::~DetailsMarkupWriter()` | [164](164-MarkupFileWrite.cpp.md) |

</details>
### `OthersMarkupWriter`

Vtable `0x1028e0a98`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `OthersMarkupWriter::~OthersMarkupWriter()` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 1 | function `OthersMarkupWriter::~OthersMarkupWriter()` | [164](164-MarkupFileWrite.cpp.md) |

</details>
### `OptionsMarkupWriter`

Vtable `0x1028e0ac8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `TextsMarkupWriter`

Vtable `0x1028e0af8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `NotationMetadataMarkup`

Vtable `0x1028e0b28`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>`

Vtable `0x1028e0b58`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone() const` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (ENIGMAFILE const&)>*) const` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::operator()(ENIGMAFILE const&)` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target(std::type_info const&) const` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::target_type() const` | [164](164-MarkupFileWrite.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>`

Vtable `0x1028e0c08`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<std::__1::basic_ofstream<char, std::__1::char_traits<char>>, std::__1::allocator<std::__1::basic_ofstream<char, std::__1::char_traits<char>>>>::~__shared_ptr_emplace()` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::basic_ofstream<char, std::__1::char_traits<char>>`

Vtable `0x1028e0c58`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

