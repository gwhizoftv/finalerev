# LyricMouse.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 313 of 635 · previous: [MusicSharingDlg.cpp](312-MusicSharingDlg.cpp.md) · next: [SelectDialog.cpp](314-SelectDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10056836c` |
| End (exclusive) | `0x100570ef8` |
| Bytes | 35,724 |
| Functions | 196 (200 names) |
| Static initializer | `__GLOBAL__sub_I_LyricMouse.cpp` at `0x100570cb4`, 580 bytes |
| Types | static initializer 1, constructor 3, destructor 25, method 87, operator 3, namespace function 29, C++ function 7, C function 9, thunk 12, template instantiation 7, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 209 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 180, file-local 16 |
| Main owners | `edb::TextTagList` 24, `edb::TextNumberList` 24, `ftool::lyric_tool` 22, (unqualified) 17, `edb::eDocList` 11 |
| Cold parts at the end of the code | 13 (500 bytes) |
| Signatures | parameter types for 187, return types for 42; see [record layouts](record-layouts.md) |
| Data placed here | 57 objects: file-local static 21, function-local static 1, guard variable 1, qualified variable 1, typeinfo 11, typeinfo name 11, vtable 11 |
| Data bytes | 1,491 exact, plus at most 536 more |
| Exception tables | 46 (2,072 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10056836c` | 140 | method | hidden | `STGRAF::SaveAllTgrafs(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005683f8` | 1,628 | method | hidden | `TGRAF::SaveTGRAF(short, short, short, GFHOLD*, unsigned short, bool, bool, TEMPOTAP_COERCE_TYPE, EntryUnlinkableItems)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `GFHOLD*`<br>5. `unsigned short`<br>6. `bool`<br>7. `bool`<br>8. `TEMPOTAP_COERCE_TYPE`<br>9. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568a54` | 188 | method | hidden | `STGRAF::SaveSpecifiedTgrafs(bool const*, short)` | — | 1. `bool const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568b10` | 60 | method | hidden | `STGRAF::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568b4c` | 256 | method | hidden | `LTGRAF::tgf_ENTRY(int, int, EntryUnlinkableItems)` | — | 1. `int`<br>2. `int`<br>3. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568c4c` | 992 | method | hidden | `TGRAF::CoerceTapTempoTGRAF(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056902c` | 208 | namespace function | hidden | `eedit::GetFramesEntryBounds(short, short, short, int*, int*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int*`<br>5. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005690fc` | 128 | method | hidden | `LTGRAF::ClipFrame() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056917c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056918c` | 80 | method | hidden | `edb::eDocList::next_text(short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005691dc` | 80 | method | hidden | `edb::eDocList::get_text(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056922c` | 80 | method | hidden | `edb::eDocList::get_text(short, short, FinString&) const` | — | 1. `short`<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056927c` | 196 | method | hidden | `edb::eDocList::append_text(short, short, char const*, int)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569340` | 188 | method | hidden | `edb::eDocList::put_text(short, short, char const*)` | — | 1. `short`<br>2. `short`<br>3. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005693fc` | 84 | method | hidden | `edb::eDocList::DeleteRawText(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569450` | 168 | method | hidden | `edb::eDocList::CopyRawTextBlock(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005694f8` | 168 | method | hidden | `edb::eDocList::CreateRawTextBlock(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005695a0` | 80 | method | hidden | `edb::eDocList::DoesRawTextBlockExist(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005695f0` | 80 | method | hidden | `edb::eDocList::GetNewTextBlockNumber(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569640` | 80 | method | hidden | `edb::eDocList::GetTextRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569690` | 92 | method | hidden | `edb::TextTagList::next_text(short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005696ec` | 88 | method | hidden | `edb::TextTagList::get_text(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569744` | 92 | method | hidden | `edb::TextTagList::get_text(short, short, FinString&) const` | — | 1. `short`<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005697a0` | 340 | method | hidden | `edb::TextTagList::append_text(short, short, char const*, int, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `int`<br>5. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005698f4` | 324 | method | hidden | `edb::TextTagList::put_text(short, short, char const*, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569a38` | 84 | method | hidden | `edb::TextTagList::DeleteRawText(short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569a8c` | 84 | method | hidden | `edb::TextTagList::CopyRawTextBlock(short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569ae0` | 324 | method | hidden | `edb::TextTagList::CreateRawTextBlock(char const*, short, edb::UndoTransactionList*)` | — | 1. `char const*`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569c24` | 88 | method | hidden | `edb::TextTagList::DoesRawTextBlockExist(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569c7c` | 8 | method | hidden | `edb::eDocRec::UndoSystem_CreateTextRecord(short, short, FinString const&)` | — | 1. `short`<br>2. `short`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569c84` | 316 | method | hidden | `edb::TextTagList::UndoSystem_CreateTextRecord(short, short, FinString const&)` | — | 1. `short`<br>2. `short`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569dc0` | 8 | method | hidden | `edb::eDocRec::UndoSystem_SaveTextRecord(short, short, FinString const&)` | — | 1. `short`<br>2. `short`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569dc8` | 316 | method | hidden | `edb::TextTagList::UndoSystem_SaveTextRecord(short, short, FinString const&)` | — | 1. `short`<br>2. `short`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569f04` | 8 | method | hidden | `edb::eDocRec::UndoSystem_DeleteTextRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569f0c` | 88 | method | hidden | `edb::TextTagList::UndoSystem_DeleteTextRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569f64` | 96 | method | hidden | `edb::TextTagList::GetNewTextBlockNumber(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569fc4` | 148 | method | hidden | `edb::TextTagList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a058` | 404 | template instantiation | hidden | `FinVector<edb::TextTagRecord>::AddItem(edb::TextTagRecord const&)` | — | 1. `edb::TextTagRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a1ec` | 60 | destructor | hidden | `edb::TextTagRecord::~TextTagRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a228` | 36 | method | hidden | `edb::TextTagList::DeleteAllTextRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a24c` | 148 | method | hidden | `edb::TextTagList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a2e0` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a2e8` | 176 | method | hidden | `edb::TextTagList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a398` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a3a0` | 148 | method | hidden | `edb::TextTagList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a434` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a43c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a444` | 300 | method | hidden | `edb::TextNumberList::next_text(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a570` | 260 | method | hidden | `edb::TextNumberList::get_text(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a674` | 236 | method | hidden | `edb::TextNumberList::get_text(short, FinString&) const` | — | 1. `short`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a760` | 288 | method | hidden | `edb::TextNumberList::append_text(short, short, char const*, int, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `int`<br>5. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a880` | 296 | method | hidden | `edb::TextNumberList::put_text(short, short, char const*, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a9a8` | 292 | method | hidden | `edb::TextNumberList::DeleteRawText(short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056aacc` | 380 | method | hidden | `edb::TextNumberList::CopyRawTextBlock(short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ac48` | 228 | method | hidden | `edb::TextNumberList::CreateRawTextBlock(char const*, short, edb::UndoTransactionList*)` | — | 1. `char const*`<br>2. `short`<br>3. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ad2c` | 160 | method | hidden | `edb::TextNumberList::DoesRawTextBlockExist(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056adcc` | 280 | method | hidden | `edb::TextNumberList::UndoSystem_CreateTextRecord(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056aee4` | 280 | method | hidden | `edb::TextNumberList::UndoSystem_SaveTextRecord(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056affc` | 184 | method | hidden | `edb::TextNumberList::UndoSystem_DeleteTextRecord(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b0b4` | 96 | method | hidden | `edb::TextNumberList::GetNewTextBlockNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b114` | 28 | method | hidden | `edb::TextTagRecord::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b130` | 148 | method | hidden | `edb::TextNumberList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b1c4` | 28 | method | hidden | `edb::TextTagRecord::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b1e0` | 148 | method | hidden | `edb::TextNumberList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b274` | 8 | method | hidden | `edb::TextTagRecord::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b27c` | 172 | method | hidden | `edb::TextNumberList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b328` | 8 | method | hidden | `edb::TextTagRecord::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b330` | 148 | method | hidden | `edb::TextNumberList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b3c4` | 344 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::GTESearch(int (*)(edb::TextNumberRecord const*, edb::TextNumberRecord const*), edb::TextNumberRecord const&, edb::TextNumberRecord*, bool&) const` | — | 1. `int (*)(edb::TextNumberRecord const*, edb::TextNumberRecord const*)`<br>2. `edb::TextNumberRecord const&`<br>3. `edb::TextNumberRecord*`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b51c` | 16 | method | hidden | `edb::TextNumberList::cmpProc(edb::TextNumberRecord const*, edb::TextNumberRecord const*)` | — | 1. `edb::TextNumberRecord const*`<br>2. `edb::TextNumberRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b52c` | 48 | destructor | hidden | `edb::TextNumberRecord::~TextNumberRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b55c` | 184 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::InsertItem(int, edb::TextNumberRecord const&)` | — | 1. `int`<br>2. `edb::TextNumberRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b614` | 588 | method | hidden | `edb::TextNumberRecord::append_text(short, short, char const*, int, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `int`<br>5. `edb::UndoTransactionList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b860` | 252 | method | hidden | `edb::TextNumberRecord::put_text(short, short, char const*, edb::UndoTransactionList*, bool)` | — | 1. `short`<br>2. `short`<br>3. `char const*`<br>4. `edb::UndoTransactionList*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b95c` | 184 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ba14` | 112 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::PutItem(int, edb::TextNumberRecord const&)` | — | 1. `int`<br>2. `edb::TextNumberRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ba84` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ba8c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ba94` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ba9c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baa4` | 60 | operator | hidden | `edb::TextNumberRecord::operator=(edb::TextNumberRecord const&)` | — | 1. `edb::TextNumberRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bae0` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bae8` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baf0` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baf8` | 8 | method | hidden | `edb::TextNumberRecord::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bb00` | 172 | C++ function | hidden | `scan_keywrd(unsigned short const*, unsigned short*, short)` | — | 1. `unsigned short const*`<br>2. `unsigned short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bbac` | 164 | C++ function | hidden | `scan_char(char const**, char)` | — | 1. `char const**`<br>2. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bc50` | 116 | C++ function | hidden | `scan_char(unsigned short const**, unsigned short)` | — | 1. `unsigned short const**`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bcc4` | 24 | C++ function | hidden | `scan_rparen(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bcdc` | 24 | C++ function | hidden | `scan_rparen(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bcf4` | 96 | C++ function | hidden | `strip_space(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bd54` | 76 | C++ function | hidden | `strip_space(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bda0` | 168 | namespace function | hidden | `edb::ConvertTagsToAsciiText(short, unsigned char const*, FinUString&, bool)` | — | 1. `short`<br>2. `unsigned char const*`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056be48` | 288 | namespace function | hidden | `edb::ConvertTagsToAsciiText(short, unsigned short const*, FinUString&, bool)` | — | 1. `short`<br>2. `unsigned short const*`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bf68` | 548 | namespace function | hidden | `edb::GetDefaultTextStyle(short, TEXTSTYLE&)` | — | 1. `short`<br>2. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c18c` | 208 | namespace function | hidden | `edb::GetTextAndAsciiTags(short, short, FinUString&, bool)` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c25c` | 408 | namespace function | hidden | `edb::GetStrippedText(short, short, FinUString&)` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c3f4` | 1,268 | namespace function | hidden | `edb::ConvertFontNamesFromNativeToUnicode(FinUString&, unsigned short const*, int)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `unsigned short const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c8e8` | 48 | destructor | hidden | `edb::TextNumberRecord::~TextNumberRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c918` | 52 | destructor | hidden | `FinVector<edb::TextNumberRecord>::~FinVector()`<br>also `edb::TextNumberList::~TextNumberList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c94c` | 52 | destructor | hidden | `FinVector<edb::TextNumberRecord>::~FinVector()`<br>also `edb::TextNumberList::~TextNumberList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c980` | 24 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::~TextNumberList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c998` | 56 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::~TextNumberList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c9d0` | 60 | destructor | hidden | `edb::TextTagRecord::~TextTagRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ca0c` | 52 | destructor | hidden | `FinVector<edb::TextTagRecord>::~FinVector()`<br>also `edb::TextTagList::~TextTagList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ca40` | 52 | destructor | hidden | `FinVector<edb::TextTagRecord>::~FinVector()`<br>also `edb::TextTagList::~TextTagList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ca74` | 24 | thunk | hidden | `non-virtual thunk to edb::TextTagList::~TextTagList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ca8c` | 56 | thunk | hidden | `non-virtual thunk to edb::TextTagList::~TextTagList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056cac4` | 112 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::GetItem(int, edb::TextNumberRecord&) const` | — | 1. `int`<br>2. `edb::TextNumberRecord&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056cb34` | 296 | library | file-local | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::push_back(edb::TextNumberRecord const&)` | — | 1. `edb::TextNumberRecord const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056cc5c` | 732 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::insert(std::__1::__wrap_iter<edb::TextNumberRecord const*>, edb::TextNumberRecord const&)` | — | 1. `std::__1::__wrap_iter<edb::TextNumberRecord const*>`<br>2. `edb::TextNumberRecord const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056cf38` | 232 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__move_range(edb::TextNumberRecord*, edb::TextNumberRecord*, edb::TextNumberRecord*)` | — | 1. `edb::TextNumberRecord*`<br>2. `edb::TextNumberRecord*`<br>3. `edb::TextNumberRecord*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056d020` | 280 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&, edb::TextNumberRecord*)` | — | 1. `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&`<br>2. `edb::TextNumberRecord*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056d138` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<edb::TextNumberRecord*>>::value, void>::type std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::__construct_at_end<std::__1::move_iterator<edb::TextNumberRecord*>>(std::__1::move_iterator<edb::TextNumberRecord*>, std::__1::move_iterator<edb::TextNumberRecord*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<edb::TextNumberRecord*>>::value, void>::type` | 1. `std::__1::move_iterator<edb::TextNumberRecord*>`<br>2. `std::__1::move_iterator<edb::TextNumberRecord*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056d1b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1e4` | 20 | constructor | hidden | `PresetGlob::PresetGlob()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1f8` | 80 | operator | hidden | `PresetGlob::operator=(PresetGlob const&)` | — | 1. `PresetGlob const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d248` | 60 | destructor | hidden | `PresetGlob::~PresetGlob()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d284` | 60 | destructor | hidden | `PresetGlob::~PresetGlob()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d2c0` | 56 | destructor | hidden | `PresetGlob::~PresetGlob()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d2f8` | 76 | method | hidden | `PresetGlob::Allocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d344` | 112 | method | hidden | `PresetGlob::SetGlob(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d3b4` | 240 | method | hidden | `VirtualInstrumentPresetGlob::SetGlob(ComponentInstanceRecord*)` | — | 1. `ComponentInstanceRecord*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d4a4` | 60 | destructor | hidden | `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d4e0` | 56 | destructor | hidden | `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d518` | 4 | method | hidden | `VirtualInstrumentPresetGlob::SetGlob(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d51c` | 172 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d5c8` | 120 | method | hidden | `ftool::lyric_tool::LyricDragHelper::MoveSelectedLyricHandles(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d640` | 1,832 | namespace function | file-local | `ftool::lyric_tool::DrawSelectedLyrics(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056dd68` | 80 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateTrackMouseCallback(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ddb8` | 108 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::MoveSelectedLyricExtHandles(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056de24` | 612 | namespace function | hidden | `ftool::lyric_tool::LyShiftEvent(short, short, EHPOINT const&, bool, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `bool`<br>5. `short&`<br>6. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e088` | 68 | namespace function | hidden | `ftool::lyric_tool::SetLyricCursorForBaseline(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e0cc` | 52 | namespace function | hidden | `ftool::lyric_tool::UpdateLyricBaselineWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e100` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselineIndivDisplacement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e10c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselinePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e118` | 116 | namespace function | hidden | `ftool::lyric_tool::DidLyricBaselineContextMenu(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e18c` | 12 | namespace function | hidden | `ftool::lyric_tool::DestroyLyricBaselineWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e198` | 484 | namespace function | hidden | `ftool::lyric_tool::RefreshLyricBaselineWnd(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e37c` | 68 | namespace function | hidden | `ftool::lyric_tool::MoveLyricBaseline(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e3c0` | 3,644 | namespace function | hidden | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f1fc` | 552 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_MouseClickTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f424` | 152 | namespace function | hidden | `ftool::lyric_tool::CloneLyrics(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f4bc` | 140 | namespace function | hidden | `ftool::lyric_tool::ProcessClickInLyricBaseline(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f548` | 472 | namespace function | hidden | `ftool::lyric_tool::LyricDragBegin(TM_ITEM_DRAG_BEGIN_DATA&, ftool::lyric_tool::LyricMode&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&`<br>2. `ftool::lyric_tool::LyricMode&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f720` | 76 | namespace function | hidden | `ftool::lyric_tool::LyricDrag(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f76c` | 200 | namespace function | hidden | `ftool::lyric_tool::LyricDragEnd(TM_ITEM_DRAG_END_DATA&, ftool::lyric_tool::LyricMode)` | — | 1. `TM_ITEM_DRAG_END_DATA&`<br>2. `ftool::lyric_tool::LyricMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f834` | 124 | namespace function | hidden | `ftool::lyric_tool::SetupLyricBaseline(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f8b0` | 48 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselineMargins()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f8e0` | 168 | namespace function | hidden | `ftool::lyric_tool::LYAdjust_RMouseUpTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f988` | 276 | operator | hidden | `FinVector<egraf::EOBJDATA>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056fa9c` | 52 | destructor | hidden | `FinVector<egraf::EOBJDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056fad0` | 52 | destructor | hidden | `FinVector<egraf::EOBJDATA>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056fb04` | 12 | template instantiation | hidden | `FinVector<egraf::EOBJDATA>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056fb10` | 124 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fb8c` | 340 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fce0` | 148 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::__swap_out_circular_buffer(std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>&)` | — | 1. `std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fd74` | 120 | library | hidden | `std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::EOBJDATA>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<egraf::EOBJDATA>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fdec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fe34` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056fe60` | 76 | library | hidden | `std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056feac` | 88 | library | hidden | `std::__1::__vector_base<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10056ff04` | 488 | namespace function | file-local | `ftool::lyric_tool::LyClick_AssignSyll(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005700ec` | 400 | namespace function | file-local | `ftool::lyric_tool::SyncSelectionObjectIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10057027c` | 4 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570280` | 76 | method | hidden | `ftool::FinaleTool::DoWordExtEditInit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005702cc` | 96 | constructor | hidden | `ftool::lyric_tool::LyricExtDragger::LyricExtDragger(FinVector<EOBJID> const&)` | none (constructor) | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10057032c` | 20 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570340` | 112 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005703b0` | 84 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570404` | 92 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570460` | 80 | destructor | hidden | `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005704b0` | 80 | destructor | hidden | `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570500` | 68 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570544` | 264 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10057064c` | 96 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005706ac` | 52 | destructor | hidden | `ftool::lyric_tool::LyricDragger::~LyricDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005706e0` | 124 | constructor | hidden | `ftool::lyric_tool::LyricDragger::LyricDragger(FinVector<EOBJID> const&)` | none (constructor) | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10057075c` | 56 | destructor | hidden | `ftool::lyric_tool::LyricDragger::~LyricDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570794` | 116 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570808` | 84 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10057085c` | 88 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005708b4` | 148 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570948` | 144 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005709d8` | 544 | method | hidden | `ftool::lyric_tool::LyricDragHelper::ApplySelectedLyricOffsets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570bf8` | 4 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570bfc` | 116 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570c70` | 20 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570c84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570c94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570ca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570cac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570cb4` | 580 | static initializer | file-local | `__GLOBAL__sub_I_LyricMouse.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:313` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12f34` | 52 | cold clone | file-local | `TGRAF::SaveTGRAF(short, short, short, GFHOLD*, unsigned short, bool, bool, TEMPOTAP_COERCE_TYPE, EntryUnlinkableItems) (.cold.1)`<br>part of `0x1005683f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005683f8; range-inference:313` |
| `0x100b12f68` | 52 | cold clone | file-local | `TGRAF::CoerceTapTempoTGRAF(short, short, bool) (.cold.1)`<br>part of `0x100568c4c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100568c4c; range-inference:313` |
| `0x100b12f9c` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.1)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b12fc0` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.2)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b12fe4` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.3)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b13008` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.4)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b1302c` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.5)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b13050` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.6)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b13074` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.7)`<br>part of `0x10056bf68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056bf68; range-inference:313` |
| `0x100b13098` | 36 | cold clone | file-local | `ftool::lyric_tool::DrawSelectedLyrics(UpdateRectList*, bool) (.cold.1)`<br>part of `0x10056d640` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056d640; range-inference:313` |
| `0x100b130bc` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.1)`<br>part of `0x10056e3c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056e3c0; range-inference:313` |
| `0x100b130e0` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.2)`<br>part of `0x10056e3c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056e3c0; range-inference:313` |
| `0x100b13104` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.3)`<br>part of `0x10056e3c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10056e3c0; range-inference:313` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286a15e` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextNumberRecord` | most functions of `edb::TextNumberRecord` are here |  | `N3edb16TextNumberRecordE` |
| `0x10286a177` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextNumberList` | most functions of `edb::TextNumberList` are here |  | `N3edb14TextNumberListE` |
| `0x10286a18e` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextTagRecord` | most functions of `edb::TextTagRecord` are here |  | `N3edb13TextTagRecordE` |
| `0x10286a1a4` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextTagList` | most functions of `edb::TextTagList` are here |  | `N3edb11TextTagListE` |
| `0x10286a1b8` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VirtualInstrumentPresetGlob` | most functions of `VirtualInstrumentPresetGlob` are here |  | `27VirtualInstrumentPresetGlob` |
| `0x10286a1d6` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PresetGlob` | most functions of `PresetGlob` are here |  | `10PresetGlob` |
| `0x10286a1e9` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricDragHelper` | most functions of `ftool::lyric_tool::LyricDragHelper` are here |  | `N5ftool10lyric_tool15LyricDragHelperE` |
| `0x10286a20f` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<egraf::EOBJDATA>` | most functions of `FinVector<egraf::EOBJDATA>` are here |  | `9FinVectorIN5egraf8EOBJDATAEE` |
| `0x10286a22d` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricExtDragger` | most functions of `ftool::lyric_tool::LyricExtDragger` are here |  | `N5ftool10lyric_tool15LyricExtDraggerE` |
| `0x10286a253` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricExtDragHelper` | most functions of `ftool::lyric_tool::LyricExtDragHelper` are here |  | `N5ftool10lyric_tool18LyricExtDragHelperE` |
| `0x10286a27c` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricDragger` | most functions of `ftool::lyric_tool::LyricDragger` are here |  | `N5ftool10lyric_tool12LyricDraggerE` |
| `0x1028f1138` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextNumberRecord` | virtual functions of `edb::TextNumberRecord` are in this file | 23 functions (`edb::TextNumberList::next_text`, `edb::TextNumberList::get_text`, …) | 1 group, 6 slots; see Classes |
| `0x1028f1178` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextNumberRecord` | most functions of `edb::TextNumberRecord` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028f1190` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextNumberList` | virtual functions of `edb::TextNumberList` are in this file | 9 functions (`edb::TextTagList::append_text`, `edb::TextTagList::put_text`, …) | 2 groups, 13 slots; see Classes |
| `0x1028f1218` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextNumberList` | most functions of `edb::TextNumberList` are here |  | multiple or virtual bases (2): `FinVector<edb::TextNumberRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028f1250` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextTagRecord` | virtual functions of `edb::TextTagRecord` are in this file | 11 functions (`edb::TextTagList::append_text`, `edb::TextTagList::put_text`, …) | 1 group, 6 slots; see Classes |
| `0x1028f1290` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextTagRecord` | most functions of `edb::TextTagRecord` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028f12a8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextTagList` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 388) | 2 functions (`edb::eDocRec::eDocRec`, `edb::eDocRec::eDocRec`) | 2 groups, 13 slots; see Classes |
| `0x1028f1330` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextTagList` | most functions of `edb::TextTagList` are here |  | multiple or virtual bases (2): `FinVector<edb::TextTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028f1368` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PresetGlob` | used by code in this file only | 6 functions (`PresetGlob::PresetGlob`, `PresetGlob::~PresetGlob`, …) | 1 group, 3 slots; see Classes |
| `0x1028f1390` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for VirtualInstrumentPresetGlob` | virtual functions of `VirtualInstrumentPresetGlob` are in this file | 12 functions (`VirtualInstrumentHost::Unload`, `VirtualInstrumentPresetManager::WriteBankInstPresetToEnigmaDatabase`, …) | 1 group, 4 slots; see Classes |
| `0x1028f13c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PresetGlob` | most functions of `PresetGlob` are here |  | no base |
| `0x1028f13d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VirtualInstrumentPresetGlob` | most functions of `VirtualInstrumentPresetGlob` are here |  | single base: `PresetGlob` (public) |
| `0x1028f13e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricDragHelper` | used by code in this file only | 1 function (`ftool::lyric_tool::LyricDrag`) | single base: `FinDragHelper` (public) |
| `0x1028f1400` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<egraf::EOBJDATA>` | used by code in this file only | 3 functions (`ftool::lyric_tool::DrawSelectedLyrics`, `FinVector<egraf::EOBJDATA>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f1428` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<egraf::EOBJDATA>` | most functions of `FinVector<egraf::EOBJDATA>` are here |  | no base |
| `0x1028f1438` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::LyricExtDragger` | used by code in this file only | 2 functions (`ftool::lyric_tool::LyricExtDragger::LyricExtDragger`, `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger`) | 1 group, 13 slots; see Classes |
| `0x1028f14b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricExtDragger` | most functions of `ftool::lyric_tool::LyricExtDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028f14c8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::LyricExtDragHelper` | used by code in this file only | 1 function (`ftool::lyric_tool::LyricExtDragger::LyricExtDragger`) | 1 group, 4 slots; see Classes |
| `0x1028f14f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricExtDragHelper` | most functions of `ftool::lyric_tool::LyricExtDragHelper` are here |  | single base: `FinDragHelper` (public) |
| `0x1028f1510` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::LyricDragger` | used by code in this file only | 4 functions (`ftool::lyric_tool::LY_MouseClickTask`, `ftool::lyric_tool::LyricDragger::~LyricDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028f1588` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricDragger` | most functions of `ftool::lyric_tool::LyricDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028f15a0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::LyricDragHelper` | used by code in this file only | 3 functions (`ftool::lyric_tool::LyricDragBegin`, `ftool::lyric_tool::LyricDragger::LyricDragger`, …) | 1 group, 4 slots; see Classes |
| `0x102958598` | ≤ 120 | `__DATA,__data` | function-local static | hidden | `FinVector<egraf::EOBJDATA>::operator[](int)::dummy` | static in `FinVector<egraf::EOBJDATA>::operator[](int)` | 1 function (`FinVector<egraf::EOBJDATA>::operator[]`): write 32 at +0x0; write 32 at +0x20; write 32 at +0x40; write 16 at +0x60; write 1 at +0x70 |  |
| `0x102958610` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<egraf::EOBJDATA>::operator[](int)::dummy` | static in `FinVector<egraf::EOBJDATA>::operator[](int)` | 1 function (`FinVector<egraf::EOBJDATA>::operator[]`) |  |
| `0x102b77458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b77468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b774f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricMouse.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b775a8` | ≤ 72 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyricBaseLineWindow` | used only by code in this file | 15 functions (`ftool::lyric_tool::SetLyricCursorForBaseline`, `ftool::lyric_tool::UpdateLyricBaselineWnd`, …): read 16 at +0x2c | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::TextNumberRecord`

Vtable `0x1028f1138`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::TextNumberRecord::~TextNumberRecord()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `edb::TextNumberRecord::~TextNumberRecord()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `edb::TextNumberRecord::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 3 | function `edb::TextNumberRecord::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 4 | function `edb::TextNumberRecord::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 5 | function `edb::TextNumberRecord::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |

</details>
### `edb::TextNumberList`

Vtable `0x1028f1190`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::TextNumberRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::TextNumberRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::TextNumberList::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 4 | function `edb::TextNumberList::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 5 | function `edb::TextNumberList::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 6 | function `edb::TextNumberList::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::TextNumberList::~TextNumberList()` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::TextNumberList::~TextNumberList()` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::TextNumberList::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::TextNumberList::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::TextNumberList::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::TextNumberList::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |

</details>
### `edb::TextTagRecord`

Vtable `0x1028f1250`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::TextTagRecord::~TextTagRecord()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `edb::TextTagRecord::~TextTagRecord()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `edb::TextTagRecord::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 3 | function `edb::TextTagRecord::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 4 | function `edb::TextTagRecord::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 5 | function `edb::TextTagRecord::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |

</details>
### `edb::TextTagList`

Vtable `0x1028f12a8`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::TextTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::TextTagRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::TextTagRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::TextTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::TextTagList::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 4 | function `edb::TextTagList::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 5 | function `edb::TextTagList::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 6 | function `edb::TextTagList::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::TextTagList::~TextTagList()` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::TextTagList::~TextTagList()` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::TextTagList::GetObjectSize() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::TextTagList::GetObjectCount() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::TextTagList::GetRecordCount() const` | [313](313-LyricMouse.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::TextTagList::GetObjectSlack() const` | [313](313-LyricMouse.cpp.md) |

</details>
### `PresetGlob`

Vtable `0x1028f1368`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PresetGlob::~PresetGlob()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `PresetGlob::~PresetGlob()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `PresetGlob::SetGlob(unsigned char const*, unsigned long)` | [313](313-LyricMouse.cpp.md) |

</details>
### `VirtualInstrumentPresetGlob`

Vtable `0x1028f1390`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `PresetGlob` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `VirtualInstrumentPresetGlob::SetGlob(unsigned char const*, unsigned long)` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 3 | function `VirtualInstrumentPresetGlob::SetGlob(ComponentInstanceRecord*)` | [313](313-LyricMouse.cpp.md) |

</details>
### `FinVector<egraf::EOBJDATA>`

Vtable `0x1028f1400`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<egraf::EOBJDATA>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `FinVector<egraf::EOBJDATA>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinVector<egraf::EOBJDATA>::SetSize(int)` | [313](313-LyricMouse.cpp.md) |

</details>
### `ftool::lyric_tool::LyricExtDragger`

Vtable `0x1028f1438`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::lyric_tool::LyricExtDragger::UpdateStartDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 11 | function `ftool::lyric_tool::LyricExtDragger::UpdateEndDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 12 | function `ftool::lyric_tool::LyricExtDragger::UpdateTrackMouseCallback()` | [313](313-LyricMouse.cpp.md) |

</details>
### `ftool::lyric_tool::LyricExtDragHelper`

Vtable `0x1028f14c8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `ftool::lyric_tool::LyricExtDragHelper::UpdateStartDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 3 | function `ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag()` | [313](313-LyricMouse.cpp.md) |

</details>
### `ftool::lyric_tool::LyricDragger`

Vtable `0x1028f1510`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::lyric_tool::LyricDragger::~LyricDragger()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::lyric_tool::LyricDragger::~LyricDragger()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::lyric_tool::LyricDragger::UpdateStartDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 11 | function `ftool::lyric_tool::LyricDragger::UpdateEndDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 12 | function `ftool::lyric_tool::LyricDragger::UpdateTrackMouseCallback()` | [313](313-LyricMouse.cpp.md) |

</details>
### `ftool::lyric_tool::LyricDragHelper`

Vtable `0x1028f15a0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `ftool::lyric_tool::LyricDragHelper::UpdateStartDrag()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 3 | function `ftool::lyric_tool::LyricDragHelper::UpdateEndDrag()` | [313](313-LyricMouse.cpp.md) |

</details>
