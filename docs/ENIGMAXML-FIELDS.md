# EnigmaXML fields

This page maps the tags of EnigmaXML, the XML inside a `.musx` file's
`score.dat`, to the native fields Finale stores them in: the class, the offset,
the width, the bits and the conversion. Everything here is read from Finale's
own markup code in the pinned arm64 binary by
[`scripts/markup_fields.py`](../scripts/markup_fields.py). Nothing is inferred
from a name alone.

## How Finale reads a tag

1. `MarkupTagMap::MarkupTagMap()` maps each element name, such as `entry` or
   `measSpec`, to a handler such as `HENTRY::CreateEntry(MarkupElement const&, void*)`.
2. Each record class builds a map from child tag to setter in its
   `X::CreateMarkupMap()`. The tag strings are members of an `XTags`
   singleton (for example `EntryTags`), built in its constructor or its
   `GetInstance()`. A static initializer stores the map in `X::m_markupMap` and
   constructs `X::markupReader`, a `MarkupReaderForTag` holding the lookup
   function `X::GetXSetterFromTag`.
3. The handler loops over the element's children through that reader and calls
   each child's setter, as in `HENTRY::SetDura(HENTRY&, MarkupElement const&)`.
   The setter reads the content (`MarkupElement::GetTwobyteContent` and its
   siblings) and stores it into the object.
4. Writing goes the other way: `GetMarkupText`, `GenerateMarkup` and
   `AddToMarkup` functions load a field and pass it, with the same `XTags`
   member, to a `MarkupElement::AddChildElement…` call.

## Method

A small AArch64 register tracker reads each function in address order. It
follows constants, addresses formed with `adrp`/`add`, pointers into the
object, loads, stores and calls. It does not follow branches, so both sides of
a branch are read in turn. It reads:

- **tag tables**, from the `std::string` constructions in each `XTags`
  constructor or `GetInstance()`;
- **global strings**, from the `std::string`, `FinString` and `FinUString`
  constructions in static initializers, including UTF-16 literals;
- **map builders**, at each `__emplace_unique_key_args` call: the key (a tag
  table member, a literal, a global string, or a string returned by a helper)
  and the function or constant stored in the new node. A helper that picks a
  string by a constant argument is followed down that one path, through its
  compares and jump table;
- **setters**, with the object and the element as symbolic arguments. Each
  store into the object gives an offset and width. The stored value is traced
  to a `MarkupElement` getter, to bits set, cleared or inserted in the old
  value, or to a constant. Finale's own callees that receive the object are
  followed two levels deep. Calls left unfollowed, including virtual calls,
  are recorded as delegations. A value staged in a global, as `harmLev` and
  `harmAlt` are, is followed to the function that reads the global back;
- **writers**: every call to `MarkupElement::AddChildElement…`,
  `AddPrevAndNext` and `AddEntNum`, with the tag and the field its value is
  loaded from;
- **element links**: from each handler, through the global objects it
  references (such as a `MarkupReaderForTag`) and the functions stored in
  them, to the maps they use. Nested elements are found the same way from a
  setter.

- **pointer tables**: a referenced address that starts a run of rebased
  pointers, such as the table `NAMEPOS::ProcessMarkup` indexes to pick one of
  its four readers, is followed to the objects it points to;
- **container appends**: a setter that passes its object to
  `FinVector<T>::AddItem` or `std::vector<T>::push_back` appends one item.
  When identical template code is folded under several names, every alias's
  item type is listed and the width is left open.

## Score and part values

Finale's linked parts let an edit apply to one part only, leaving the score
as it was, or to the score and the parts that share it. The file carries that
choice in three ways, all read here from the binary:

- **`<offInPart/>`.** `MarkupElement::AddChildElementOffInPart(tag)` writes a
  flag as `<tag><offInPart/></tag>`: it pushes an `offInPart` child onto the
  element's children vector at `MarkupElement+0xa8`. The flag setters that read
  it compare that vector's begin and end, and set the bit only when the
  element has no child, so `<offInPart/>` clears the flag in the record being
  read. Such rows say "set when the element has no child element".
- **Part IDs on elements.** `MarkupFileReader::CreateEnigmaDatabaseItem` calls
  an element's handler only when `MarkupTagMap::IsScoreOrUnlinkable` allows
  it: always for the score (part ID 0), and for a part only when the element's
  name is in the set listed under
  [Elements accepted with a part ID](#elements-accepted-with-a-part-id).
- **Two records per setter.** Some setters take two records of one class, as
  `NAMEPOS::SetHidden(NAMEPOS&, NAMEPOS&, MarkupElement const&)` does, driven
  by a `MarkupReaderForPartialShareTag`. The element's value goes into the
  first; the second gets fixed values, such as `SetHidden(true)` or a copy of
  a stored default. Those stores are listed with "into the second record
  parameter" and are not annotated or cross-checked. Which of the two is the
  score's and which the part's is not decoded here.

### Status

| Status | Meaning |
| --- | --- |
| `mapped` | Every store the setter makes into the object is traced to the element, to bits, or to a constant, and it delegates nothing. |
| `partial` | Some stores are traced, but others are not, a value passes through a packing function that is not decoded, or the offset is chosen at run time. |
| `delegated` | The setter passes the object (or a field of it) to a function that was not followed, such as a virtual call or a nested markup reader. |
| `not decoded` | No store into the object was found, for example when a setter only sets a global flag. |

### Writer cross-check

For each mapped row, the writers that emit the same `XTags` member are
compared. **Confirmed** means a writer loads the same offset and width (and
tests overlapping bits). **Confirmed as part of the field** means the writer
reads bytes inside the field, as when one byte of a two-byte bit field is read.
A **mismatch** is reported, not resolved: it often means the writer's object
is not the setter's, or a branch the linear scan merged.

## Outputs

- [fields.tsv](enigmaxml-fields/fields.tsv): one row per map, tag and field.
- [writers.tsv](enigmaxml-fields/writers.tsv): every traced writer call.
- [elements.tsv](enigmaxml-fields/elements.tsv): element names, handlers,
  segments and the maps they reach, including nested elements.
- [enums.tsv](enigmaxml-fields/enums.tsv) and the
  [enum tables](enigmaxml-fields/enum-tables.md): text to enum value.
- [corpus-ranges.tsv](enigmaxml-fields/corpus-ranges.tsv): the values each
  mapped tag takes in the issue-10 corpus, checked against its type.
- One page per map, linked below.
- The generated block at the end of
  [classes/annotations.tsv](classes/annotations.tsv): an `xml` row for each
  mapped field of a class that has a page, with a `type` row from the getter's
  width and sign, and a `width` row when the class page had not observed the
  field. A tag is not a member name, so `name` slots stay unfilled.

```bash
# Regenerate from the pinned binary, then the class pages that show the annotations.
scripts/finale-env.sh python3 scripts/markup_fields.py --write
scripts/finale-env.sh python3 scripts/source_files.py --write
# Decode the corpus with the archived Swift reader (archive/swift) and record value ranges (optional, slow).
scripts/finale-env.sh python3 scripts/markup_fields.py --corpus
# Check: hermetic, or hermetic plus regeneration and comparison.
python3 scripts/markup_fields.py --structure-only
scripts/finale-env.sh python3 scripts/markup_fields.py
```

## Limits

- **The scan is linear.** When both sides of a branch store to the same field,
  both stores are listed. A value chosen by a branch may show one side only.
- **Offsets are relative to the object the setter receives,** which is the
  record class named in its first parameter. For a class whose base sizes are
  unknown, the class page writes no fields, so its mappings are not annotated.
- **Packing functions are not decoded.** `asm_tcd`, which packs `harmLev` and
  `harmAlt` into a note's first two bytes, is named, but its bit layout is not
  recovered.
- **Meanings are out of scope.** The tag and the conversion are all this page
  says about a field.

<!-- Everything below this line is generated by scripts/markup_fields.py --write. -->

## Summary

| Property | Value |
| --- | --- |
| Markup-map builders decoded | 347 of 347: 230 tag-to-setter maps, 117 enum tables |
| Tag-to-setter pairs | 2,133: mapped 1,867, partial 49, delegated 130, not decoded 87 |
| Distinct setters | 2,132: mapped 1,866, partial 49, delegated 130, not decoded 87 |
| Rows in fields.tsv | 2,906 |
| Flags cleared by `<offInPart/>` | 144 rows |
| Stores into a second record parameter | 552 rows |
| Container appends | 4 rows |
| Writer cross-check (rows) | confirmed 1,455, not compared (second record parameter) 552, writer value not traced 469, not compared (no field) 225, no writer found 139, mismatch 40, confirmed as part of the field 26 |
| Tag tables (`XTags` singletons) | 187, 2,144 tags |
| Enum-table entries | 825 ([enum tables](enigmaxml-fields/enum-tables.md)) |
| Elements in `MarkupTagMap` | 269 with handlers; 68 names without one |
| Generated annotations | 2,271 rows; 216 fields not annotated (see below) |

## Spot checks

| Element | Tag | Rule | Source of the rule | Found | Corpus | Result |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `dura` | an HENTRY field between entnum (+0, 4 bytes) and the notes (+0x18) | HENTRY entnum at +0 (annotations.tsv); notes at +0x18 (GLOSSARY: ConvertFinEntry) | HENTRY +c, 2 bytes (mapped; confirmed) | corpus 97289 values in 378 files, 128…4096: fits int16_t | pass |
| `entry` | `numNotes` | an HENTRY field between entnum and the notes | as above; HENTRY::GetMarkupText loops over the notes while the count it reads is greater | HENTRY +16, 2 bytes (mapped; confirmed) | corpus 97289 values in 378 files, 0…6: fits int16_t | pass |
| `entry` | `prev` | an attribute, not a child tag: a 4-byte HENTRY field between entnum and the notes | MarkupElement::AddPrevAndNext(int, int) | written by HENTRY::GetMarkupText from arg0+4 (4 bytes) at 0x100684424 | attribute; not in the corpus scan | pass |
| `entry` | `next` | an attribute, not a child tag: a 4-byte HENTRY field between entnum and the notes | MarkupElement::AddPrevAndNext(int, int) | written by HENTRY::GetMarkupText from arg0+8 (4 bytes) at 0x100684424 | attribute; not in the corpus scan | pass |
| `note` | `harmLev` | inside the six-byte note record | edb::FinEntry notes are six-byte records (GLOSSARY) | ENOTE +0, 2 bytes (partial; writer found; its value is not a traced field load (ENOTE::CreateMarkupElement)) | corpus 100352 values in 378 files, -26…24: fits int16_t | pass |
| `note` | `harmAlt` | inside the six-byte note record | edb::FinEntry notes are six-byte records (GLOSSARY) | ENOTE +0, 2 bytes (partial; writer found; its value is not a traced field load (ENOTE::CreateMarkupElement)) | corpus 100352 values in 378 files, -2…2: fits int16_t | pass |
| `frameSpec` | `startEntry` | a 4-byte field, the width of an entry number | HENTRY entnum is int32_t at +0 (annotations.tsv) | FRAMESPEC +0, 4 bytes (mapped; confirmed) | corpus 22623 values in 378 files, 1…5930: fits int32_t | pass |
| `frameSpec` | `endEntry` | a 4-byte field, the width of an entry number | HENTRY entnum is int32_t at +0 (annotations.tsv) | FRAMESPEC +4, 4 bytes (mapped; confirmed) | corpus 22623 values in 378 files, 2…5945: fits int32_t | pass |
| `gfhold` | `clefID` | a 2-byte GFHOLD field | MarkupElement::AddOtherID(unsigned short, short): a cmper is 2 bytes | GFHOLD +8, 2 bytes (mapped; confirmed) | corpus 22207 values in 378 files, 0…14: fits int16_t | pass |
| `gfhold` | `frame1` | a 2-byte GFHOLD field, the width of an other-record cmper | MarkupElement::AddOtherID(unsigned short, short): a cmper is 2 bytes | GFHOLD +e, 2 bytes (mapped; confirmed) | corpus 22049 values in 378 files, 1…1466: fits int16_t | pass |
| `gfhold` | `frame2` | a 2-byte GFHOLD field, the width of an other-record cmper | MarkupElement::AddOtherID(unsigned short, short): a cmper is 2 bytes | GFHOLD +10, 2 bytes (mapped; confirmed) | corpus 567 values in 63 files, 38…844: fits int16_t | pass |
| `gfhold` | `frame3` | a 2-byte GFHOLD field, the width of an other-record cmper | MarkupElement::AddOtherID(unsigned short, short): a cmper is 2 bytes | GFHOLD +12, 2 bytes (mapped; confirmed) | corpus 4 values in 4 files, 39…293: fits int16_t | pass |
| `gfhold` | `frame4` | a 2-byte GFHOLD field, the width of an other-record cmper | MarkupElement::AddOtherID(unsigned short, short): a cmper is 2 bytes | GFHOLD +14, 2 bytes (mapped; confirmed) | corpus 3 values in 3 files, 40…40: fits int16_t | pass |
| `measSpec` | `width` | a field the writer reads back from the same offset, in MSPEC or in the part data MeasSpecPartData::PopulateFromMarkup reads for the same element | writer cross-check | MSPEC +2, 2 bytes (mapped; confirmed); MeasSpecPartData +0, 2 bytes (mapped; confirmed) | corpus 93504 values in 378 files, 116…1800: fits int16_t | pass |

## Elements by segment

Each element's handler comes from `MarkupTagMap::MarkupTagMap()`. Its segment is the kind of key its handler validates (`IsValidOther…`, `IsValidDetail…`, `HasValidEntryNum`); **not determined** means the handler makes none of those calls within two levels. Nested elements are child tags whose setter reads a further markup map.

### Entries

| Element | Handler | Tag-to-setter maps |
| --- | --- | --- |
| `entry` | `HENTRY::CreateEntry` | [`HENTRY::CreateMarkupMap`](enigmaxml-fields/HENTRY.CreateMarkupMap.md) |

### Others

| Element | Handler | Tag-to-setter maps |
| --- | --- | --- |
| `acciAmountFlats` | `AAMOUNT::CreateFlatsAcciAmount` | [`AAMOUNT::CreateMarkupMap`](enigmaxml-fields/AAMOUNT.CreateMarkupMap.md) |
| `acciAmountSharps` | `AAMOUNT::CreateSharpsAcciAmount` | [`AAMOUNT::CreateMarkupMap`](enigmaxml-fields/AAMOUNT.CreateMarkupMap.md) |
| `acciOrderFlats` | `ACCIORDER::CreateFlatsAcciOrder` | [`ACCIORDER::CreateMarkupMap`](enigmaxml-fields/ACCIORDER.CreateMarkupMap.md) |
| `acciOrderSharps` | `ACCIORDER::CreateSharpsAcciOrder` | [`ACCIORDER::CreateMarkupMap`](enigmaxml-fields/ACCIORDER.CreateMarkupMap.md) |
| `articDef` | `eedit::ArticDefEdit::CreateArticulation` | [`eedit::ArticDefEdit::CreateMarkupMap`](enigmaxml-fields/eedit.ArticDefEdit.CreateMarkupMap.md) |
| `audioFileAlias` | `FileAlias::CreateAudioFileAlias` | [`FileAlias::CreateMarkupMap`](enigmaxml-fields/FileAlias.CreateMarkupMap.md) |
| `audioFileDesc` | `FILEDESC::CreateAudioFileDesc` | [`FILEDESC::CreateMarkupMap`](enigmaxml-fields/FILEDESC.CreateMarkupMap.md) |
| `audioFilePath` | `FilePath::CreateAudioFilePath` | [`FilePath::CreateMarkupMap`](enigmaxml-fields/FilePath.CreateMarkupMap.md) |
| `audioFileURLBookmark` | `FileURLBookmark::CreateAudioFileURLBookmark` | [`FileURLBookmark::CreateMarkupMap`](enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md) |
| `audioPlayData` | `FC_AudioPlayData::CreateAudioPlayData` | [`FC_AudioPlayData::CreateMarkupMap`](enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md) |
| `audioUnitInfo` | `BankInfo::CreateAudioUnitBankInfo` | [`BankInfo::CreateMarkupMap`](enigmaxml-fields/BankInfo.CreateMarkupMap.md) |
| `beatChart` | `BEATCHART::CreateBeatChart` | [`BEATCHART::CreateMarkupMap`](enigmaxml-fields/BEATCHART.CreateMarkupMap.md), [`BEATCHARTCONTROL::CreateMarkupMap`](enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md) |
| `bookmark` | `BOOKMARK::CreateBookmark` | [`BOOKMARK::CreateMarkupMap`](enigmaxml-fields/BOOKMARK.CreateMarkupMap.md) |
| `bypassFxValue` | `BypassFxValue::CreateBypassFxValue` | [`BypassFxValue::CreateMarkupMap`](enigmaxml-fields/BypassFxValue.CreateMarkupMap.md) |
| `categoryStaffListName` | `ShowStaffList::CreateShowStaffList_Category` | [`ShowStaffList::CreateMarkupMap`](enigmaxml-fields/ShowStaffList.CreateMarkupMap.md) |
| `categoryStaffListParts` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `categoryStaffListPartsOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `categoryStaffListScore` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `categoryStaffListScoreOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `channelPlayData` | `FC_ChannelPlayData::CreateChannelPlayData` | [`FC_ChannelPlayData::CreateMarkupMap`](enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md) |
| `chordSuffix` | `ChordSuffix::CreateChordSuffix` | [`ChordSuffix::CreateMarkupMap`](enigmaxml-fields/ChordSuffix.CreateMarkupMap.md) |
| `chordSuffixPlay` | `CHSUFFIXPLAY::CreateChordSuffixPlay` | [`CHSUFFIXPLAY::CreateMarkupMap`](enigmaxml-fields/CHSUFFIXPLAY.CreateMarkupMap.md) |
| `clefEnum` | `CLEFENUM::CreateCLEFENUM` | [`CLEFENUM::CreateMarkupMap`](enigmaxml-fields/CLEFENUM.CreateMarkupMap.md) |
| `drumLayoutPmmRef` | `DrumLayoutPMMRef::CreateDrumLayoutPmmRef` | [`DrumLayoutPMMRef::CreateMarkupMap`](enigmaxml-fields/DrumLayoutPMMRef.CreateMarkupMap.md) |
| `drumLibName` | `DrumLibName::CreateDrumLibName` | [`DrumLibName::CreateMarkupMap`](enigmaxml-fields/DrumLibName.CreateMarkupMap.md) |
| `drumStaff` | `DRUMSTAFF::CreateDrumStaff` | [`DRUMSTAFF::CreateMarkupMap`](enigmaxml-fields/DRUMSTAFF.CreateMarkupMap.md) |
| `drumStaffStyle` | `DRUMSTAFF::CreateDrumStaffStyle` | [`DRUMSTAFF::CreateMarkupMap`](enigmaxml-fields/DRUMSTAFF.CreateMarkupMap.md) |
| `durAllot` | `DURALLOT::CreateDurAllot` | [`DURALLOT::CreateMarkupMap`](enigmaxml-fields/DURALLOT.CreateMarkupMap.md) |
| `execList` | `EXECLIST::CreateExecList` | [`EXECLIST::CreateMarkupMap`](enigmaxml-fields/EXECLIST.CreateMarkupMap.md) |
| `execShape` | `EXECSHAPE::CreateExecShape` | [`EXECSHAPE::CreateMarkupMap`](enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md) |
| `fileAlias` | `FileAlias::CreateGraphicsFileAlias` | [`FileAlias::CreateMarkupMap`](enigmaxml-fields/FileAlias.CreateMarkupMap.md) |
| `fileDesc` | `FILEDESC::CreateGraphicsFileDesc` | [`FILEDESC::CreateMarkupMap`](enigmaxml-fields/FILEDESC.CreateMarkupMap.md) |
| `filePath` | `FilePath::CreateGraphicsFilePath` | [`FilePath::CreateMarkupMap`](enigmaxml-fields/FilePath.CreateMarkupMap.md) |
| `fileURLBookmark` | `FileURLBookmark::CreateGraphicsFileURLBookmark` | [`FileURLBookmark::CreateMarkupMap`](enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md) |
| `finnamFileAlias` | `FileAlias::CreateMidiDeviceFileAlias` | [`FileAlias::CreateMarkupMap`](enigmaxml-fields/FileAlias.CreateMarkupMap.md) |
| `finnamFileDesc` | `FILEDESC::CreateMidiDeviceFileDesc` | [`FILEDESC::CreateMarkupMap`](enigmaxml-fields/FILEDESC.CreateMarkupMap.md) |
| `finnamFilePath` | `FilePath::CreateMidiDeviceFilePath` | [`FilePath::CreateMarkupMap`](enigmaxml-fields/FilePath.CreateMarkupMap.md) |
| `finnamFileURLBookmark` | `FileURLBookmark::CreateMidiDeviceFileURLBookmark` | [`FileURLBookmark::CreateMarkupMap`](enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md) |
| `fontName` | `EFONTINFO::CreateEnigmaFontInfo` | [`EFONTINFO::CreateMarkupMap`](enigmaxml-fields/EFONTINFO.CreateMarkupMap.md) |
| `frameAtts` | `FRAMEATTS::CreateFrameAtts` | [`FRAMEATTS::CreateMarkupMap`](enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md) |
| `frameSpec` | `FRAMESPEC::CreateFrameSpec` | [`FRAMESPEC::CreateMarkupMap`](enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md) |
| `fretboardSymbol` | `FretboardSymbol::CreateFretboardSymbol` | [`FretboardSymbol::CreateMarkupMap`](enigmaxml-fields/FretboardSymbol.CreateMarkupMap.md), [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `fretGroup` | `FCFretGroup::CreateFretGroup` | [`FCFretGroup::CreateMarkupMap`](enigmaxml-fields/FCFretGroup.CreateMarkupMap.md) |
| `fretInst` | `FCFretInst::CreateFretInst` | [`FCFretInst::CreateMarkupMap`](enigmaxml-fields/FCFretInst.CreateMarkupMap.md) |
| `fretStyle` | `FCFretStyle::CreateFretStyle` | [`FCFretStyle::CreateMarkupMap`](enigmaxml-fields/FCFretStyle.CreateMarkupMap.md) |
| `frozenSplit` | `FrozenSplit::CreateFrozenSplit` | [`FrozenSplit::CreateMarkupMap`](enigmaxml-fields/FrozenSplit.CreateMarkupMap.md) |
| `fstKeyFlats` | `FSTKEY::CreateFlatsFSTKey` | [`FSTKEY::CreateMarkupMap`](enigmaxml-fields/FSTKEY.CreateMarkupMap.md) |
| `fstKeySharps` | `FSTKEY::CreateSharpsFSTKey` | [`FSTKEY::CreateMarkupMap`](enigmaxml-fields/FSTKEY.CreateMarkupMap.md) |
| `hpOptions` | `HP_OPTIONS::CreateHPOptions` | [`HP_OPTIONS::CreateMarkupMap`](enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md) |
| `hpPrefData` | `FC_HPPref_Data::CreateHPPreferences` | [`FC_HPPref_Data::CreateMarkupMap`](enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md) |
| `hpPrefName` | `HPPrefName::CreateHPPrefName` | [`HPPrefName::CreateMarkupMap`](enigmaxml-fields/HPPrefName.CreateMarkupMap.md) |
| `instUsed` | `INSTUSED::CreateInstUsed` | [`INSTUSED::CreateMarkupMap`](enigmaxml-fields/INSTUSED.CreateMarkupMap.md) |
| `keyFormat` | `KEYFORMAT::CreateKeyFormat` | [`KEYFORMAT::CreateMarkupMap`](enigmaxml-fields/KEYFORMAT.CreateMarkupMap.md) |
| `keyMap` | `KEYMAP::CreateKeyMap` | [`KEYMAP::CreateMarkupMap`](enigmaxml-fields/KEYMAP.CreateMarkupMap.md) |
| `keysAttrib` | `KEYSATTRIB::CreateKeysAttrib` | [`KEYSATTRIB::CreateMarkupMap`](enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md) |
| `layerAtts` | `LAYERATTS::CreateLayerAtts` | [`LAYERATTS::CreateMarkupMap`](enigmaxml-fields/LAYERATTS.CreateMarkupMap.md) |
| `lockMeas` | `LOCKMEAS::CreateLockMeas` | [`LOCKMEAS::CreateMarkupMap`](enigmaxml-fields/LOCKMEAS.CreateMarkupMap.md) |
| `markingsCategory` | `MarkingCategory::CreateMarkingCategory` | [`MarkingCategory::CreateMarkupMap`](enigmaxml-fields/MarkingCategory.CreateMarkupMap.md) |
| `markingsCategoryName` | `MarkingCategoryName::CreateMarkingCategoryName` | [`MarkingCategoryName::CreateMarkupMap`](enigmaxml-fields/MarkingCategoryName.CreateMarkupMap.md) |
| `markingsDialogList` | `MarkingsList::CreateMarkingsList` | [`MarkingsList::CreateMarkupMap`](enigmaxml-fields/MarkingsList.CreateMarkupMap.md) |
| `measExprAssign` | `MeasExprAssign::CreateMeasExprAssign` | [`MeasExprAssign::CreateMarkupMap`](enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md) |
| `measNumbRegion` | `MeasNumbRegion::CreateMeasNumbRegion` | [`MeasNumbRegion::CreateMarkupMap`](enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md) |
| `measSpec` | `MSPEC::CreateMSPEC` | [`MSPEC::CreateMarkupMap`](enigmaxml-fields/MSPEC.CreateMarkupMap.md), [`MeasSpecPartData::CreateMarkupMap`](enigmaxml-fields/MeasSpecPartData.CreateMarkupMap.md) |
| `metaArtic` | `METAARTIC::CreateMetaArtic` | [`METAARTIC::CreateMarkupMap`](enigmaxml-fields/METAARTIC.CreateMarkupMap.md) |
| `metaChord` | `METACHORD::CreateMetaChord` | [`ChordAssign::CreateMarkupMap`](enigmaxml-fields/ChordAssign.CreateMarkupMap.md) |
| `metaClef` | `METACLEF::CreateMetaClef` | [`METACLEF::CreateMarkupMap`](enigmaxml-fields/METACLEF.CreateMarkupMap.md) |
| `metaDynam` | `METADYNAM::CreateMetaDynam` | [`METADYNAM::CreateMarkupMap`](enigmaxml-fields/METADYNAM.CreateMarkupMap.md) |
| `metaKeySig` | `METAKEYSIG::CreateMetaKeySig` | [`METAKEYSIG::CreateMarkupMap`](enigmaxml-fields/METAKEYSIG.CreateMarkupMap.md) |
| `metaRepeat` | `METAREPEAT::CreateMetaRepeat` | [`METAREPEAT::CreateMarkupMap`](enigmaxml-fields/METAREPEAT.CreateMarkupMap.md) |
| `metaShape` | `METASHAPE::CreateMetaShape` | [`METASHAPE::CreateMarkupMap`](enigmaxml-fields/METASHAPE.CreateMarkupMap.md) |
| `metaStaffStyle` | `METASTAFFSTYLE::CreateMetaStaffStyle` | [`METASTAFFSTYLE::CreateMarkupMap`](enigmaxml-fields/METASTAFFSTYLE.CreateMarkupMap.md) |
| `metaTimeSig` | `METATIMESIG::CreateMetaTimeSig` | [`METATIMESIG::CreateMarkupMap`](enigmaxml-fields/METATIMESIG.CreateMarkupMap.md) |
| `metaTuplet` | `METATUPLET::CreateMetaTuplet` | [`TupletDef::CreateMarkupMap`](enigmaxml-fields/TupletDef.CreateMarkupMap.md) |
| `mmRest` | `MULTIMEASREST::CreateMultimeasRest` | [`MULTIMEASREST::CreateMarkupMap`](enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md) |
| `movieFileAlias` | `FileAlias::CreateMovieFileAlias` | [`FileAlias::CreateMarkupMap`](enigmaxml-fields/FileAlias.CreateMarkupMap.md) |
| `movieFileDesc` | `FILEDESC::CreateMovieFileDesc` | [`FILEDESC::CreateMarkupMap`](enigmaxml-fields/FILEDESC.CreateMarkupMap.md) |
| `movieFilePath` | `FilePath::CreateMovieFilePath` | [`FilePath::CreateMarkupMap`](enigmaxml-fields/FilePath.CreateMarkupMap.md) |
| `movieFileURLBookmark` | `FileURLBookmark::CreateMovieFileURLBookmark` | [`FileURLBookmark::CreateMarkupMap`](enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md) |
| `moviePlayerState` | `MoviePlayerState::CreateMoviePlayerState` | [`MoviePlayerState::CreateMarkupMap`](enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md) |
| `moviePlayerVolume` | `MoviePlayerVolume::CreateMoviePlayerVolume` | [`MoviePlayerVolume::CreateMarkupMap`](enigmaxml-fields/MoviePlayerVolume.CreateMarkupMap.md) |
| `multiStaffGroupID` | `MultiStaffGroupID::CreateMultiStaffGroupID` | [`MultiStaffGroupID::CreateMarkupMap`](enigmaxml-fields/MultiStaffGroupID.CreateMarkupMap.md) |
| `multiStaffInstGroup` | `MultiStaffInstGroup::CreateMultiStaffInstGroup` | [`MultiStaffInstGroup::CreateMarkupMap`](enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md) |
| `namePosAbbrv` | `NAMEPOS::CreateNamePosAbbrv` | [`NAMEPOS::CreateMarkupMap`](enigmaxml-fields/NAMEPOS.CreateMarkupMap.md) |
| `namePosAbbrvStyle` | `NAMEPOS::CreateNamePosAbbrvStyle` | [`NAMEPOS::CreateMarkupMap`](enigmaxml-fields/NAMEPOS.CreateMarkupMap.md) |
| `namePosFull` | `NAMEPOS::CreateNamePosFull` | [`NAMEPOS::CreateMarkupMap`](enigmaxml-fields/NAMEPOS.CreateMarkupMap.md) |
| `namePosFullStyle` | `NAMEPOS::CreateNamePosFullStyle` | [`NAMEPOS::CreateMarkupMap`](enigmaxml-fields/NAMEPOS.CreateMarkupMap.md) |
| `ossiaBounds` | `OssiaBounds::CreateOssiaBounds` | [`OssiaBounds::CreateMarkupMap`](enigmaxml-fields/OssiaBounds.CreateMarkupMap.md) |
| `ossiaHeader` | `OssiaHeader::CreateOssiaHeader` | [`OssiaHeader::CreateMarkupMap`](enigmaxml-fields/OssiaHeader.CreateMarkupMap.md) |
| `ossiaMusic` | `OssiaMusic::CreateOssiaMusic` | [`OssiaMusic::CreateMarkupMap`](enigmaxml-fields/OssiaMusic.CreateMarkupMap.md) |
| `pageGraphicAssign` | `TGRAPHIC::CreatePageGraphic` | [`TGRAPHIC::CreateMarkupMap`](enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md) |
| `pageOssiaAssign` | `PageOssiaAssign::CreatePageOssiaAssign` | [`PageOssiaAssign::CreateMarkupMap`](enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md) |
| `pageSpec` | `PageSpec::CreatePageSpec` | [`PageSpec::CreateMarkupMap`](enigmaxml-fields/PageSpec.CreateMarkupMap.md) |
| `pageTextAssign` | `PageTextAssign::CreatePageTextAssign` | [`PageTextAssign::CreateMarkupMap`](enigmaxml-fields/PageTextAssign.CreateMarkupMap.md) |
| `partDef` | `FCPartDefinition::CreateFCPartDefinition` | [`FCPartDefinition::CreateMarkupMap`](enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md) |
| `partGlobals` | `PartOptions::CreatePartOptions` | [`PartOptions::CreateMarkupMap`](enigmaxml-fields/PartOptions.CreateMarkupMap.md) |
| `percMapRef` | `PercMapRef::CreatePercMapRef` | [`PercMapRef::CreateMarkupMap`](enigmaxml-fields/PercMapRef.CreateMarkupMap.md) |
| `percussionNoteInfo` | `PercussionNoteInfo::CreatePercussionNoteInfo` | [`PercussionNoteInfo::CreateMarkupMap`](enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md) |
| `playbackRoute` | `PlaybackRoute::CreatePlaybackRoute` | [`PlaybackRoute::CreateMarkupMap`](enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md) |
| `playbackRouteName` | `PlaybackRouteName::CreatePlaybackRouteName` | [`PlaybackRouteName::CreateMarkupMap`](enigmaxml-fields/PlaybackRouteName.CreateMarkupMap.md) |
| `playDefs` | `PLAYDEFS::CreatePlayDefs` | [`PLAYDEFS::CreateMarkupMap`](enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md) |
| `playDumpShape` | `PLAYDUMP::CreatePlayDump` | [`PLAYDUMP::CreateMarkupMap`](enigmaxml-fields/PLAYDUMP.CreateMarkupMap.md) |
| `playDumpText` | `PLAYDUMP::CreatePlayDump` | [`PLAYDUMP::CreateMarkupMap`](enigmaxml-fields/PLAYDUMP.CreateMarkupMap.md) |
| `repeatBack` | `RepeatBack::CreateRepeatBack` | [`RepeatBack::CreateMarkupMap`](enigmaxml-fields/RepeatBack.CreateMarkupMap.md) |
| `repeatEndingStart` | `RepeatEndingStart::CreateRepeatEndingStart` | [`RepeatEndingStart::CreateMarkupMap`](enigmaxml-fields/RepeatEndingStart.CreateMarkupMap.md) |
| `repeatEndingText` | `RepeatEndingText::CreateRepeatEndingText` | [`RepeatEndingText::CreateMarkupMap`](enigmaxml-fields/RepeatEndingText.CreateMarkupMap.md) |
| `repeatPassList` | `RepeatPassList::CreateRepeatPassList` | [`RepeatPassList::CreateMarkupMap`](enigmaxml-fields/RepeatPassList.CreateMarkupMap.md) |
| `repeatStaffListName` | `ShowStaffList::CreateShowStaffList_Repeat` | [`ShowStaffList::CreateMarkupMap`](enigmaxml-fields/ShowStaffList.CreateMarkupMap.md) |
| `repeatStaffListParts` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `repeatStaffListPartsOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `repeatStaffListScore` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `repeatStaffListScoreOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `separatesRepeatBack` | `SEPARATES_RepeatBack::CreateSeparatesRepeatBack` | [`SEPARATES_RepeatBack::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatBack.CreateMarkupMap.md) |
| `separatesRepeatEndingLine` | `SEPARATES_RepeatEndingLine::CreateSeparatesRepeatEndingLine` | [`SEPARATES_RepeatEndingLine::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatEndingLine.CreateMarkupMap.md) |
| `separatesRepeatEndingText` | `SEPARATES_RepeatEndingText::CreateSeparatesRepeatEndingText` | [`SEPARATES_RepeatEndingText::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatEndingText.CreateMarkupMap.md) |
| `separatesTextRepeat` | `SEPARATES_TextRepeat::CreateSeparatesTextRepeat` | [`SEPARATES_TextRepeat::CreateMarkupMap`](enigmaxml-fields/SEPARATES_TextRepeat.CreateMarkupMap.md) |
| `shapeData` | `SHAPEDATA::CreateShapeData` | [`SHAPEDATA::CreateMarkupMap`](enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md) |
| `shapeDef` | `SHAPEDEF::CreateShapeDef` | [`SHAPEDEF::CreateMarkupMap`](enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md) |
| `shapeExprDef` | `ShapeExprDef::CreateShapeExprDef` | [`ShapeExprDef::CreateMarkupMap`](enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md) |
| `shapeGraphicAssign` | `TGRAPHIC::CreateShapeGraphic` | [`TGRAPHIC::CreateMarkupMap`](enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md) |
| `shapeList` | `SHAPELIST::CreateShapeList` | [`SHAPELIST::CreateMarkupMap`](enigmaxml-fields/SHAPELIST.CreateMarkupMap.md) |
| `smartShape` | `SmartShape::CreateSmartShape` | [`SmartShape::CreateMarkupMap`](enigmaxml-fields/SmartShape.CreateMarkupMap.md) |
| `smartShapeMeasMark` | `SmartShapeMeasMark::CreateSmartShapeMeasMark` | [`SmartShapeMeasMark::CreateMarkupMap`](enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md) |
| `splitMeas` | `SPLITMEAS::CreateSplitMeas` | [`SPLITMEAS::CreateMarkupMap`](enigmaxml-fields/SPLITMEAS.CreateMarkupMap.md) |
| `ssLineStyle` | `SSLINESTYLE::CreateSsLineStyle` | [`SSLINESTYLE::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md) |
| `staffAssignStaffListName` | `ShowStaffList::CreateShowStaffList_StaffAssign` | [`ShowStaffList::CreateMarkupMap`](enigmaxml-fields/ShowStaffList.CreateMarkupMap.md) |
| `staffAssignStaffListParts` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `staffAssignStaffListPartsOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `staffAssignStaffListScore` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `staffAssignStaffListScoreOverride` | `ILIST::CreateIList` | [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) |
| `staffPlayData` | `FC_PlayData::CreateStaffPlayData` | [`FC_PlayData::CreateMarkupMap`](enigmaxml-fields/FC_PlayData.CreateMarkupMap.md) |
| `staffSpec` | `StaffSpec::CreateStaffSpec` | [`StaffSpecBase::CreateMarkupMap`](enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md) |
| `staffStyle` | `StaffStyle::CreateStaffStyle` | [`StaffStyle::CreateMarkupMap`](enigmaxml-fields/StaffStyle.CreateMarkupMap.md), [`StaffSpecBase::CreateMarkupMap`](enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md) |
| `staffStyleAssign` | `StaffStyleAssign::CreateStaffStyleAssign` | [`StaffStyleAssign::CreateMarkupMap`](enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md) |
| `staffSystemSpec` | `StaffSystemSpec::CreateStaffSystemSpec` | [`StaffSystemSpec::CreateMarkupMap`](enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md) |
| `stylePlayData` | `FC_PlayData::CreateStylePlayData` | [`FC_PlayData::CreateMarkupMap`](enigmaxml-fields/FC_PlayData.CreateMarkupMap.md) |
| `tempoDef` | `TempoDef::CreateTempoDef` | [`TempoDef::CreateMarkupMap`](enigmaxml-fields/TempoDef.CreateMarkupMap.md) |
| `textBlock` | `ETextBlock::CreateETextBlock` | [`ETextBlock::CreateMarkupMap`](enigmaxml-fields/ETextBlock.CreateMarkupMap.md) |
| `textExprDef` | `TextExprDef::CreateTextExprDef` | [`TextExprDef::CreateMarkupMap`](enigmaxml-fields/TextExprDef.CreateMarkupMap.md) |
| `textExpressionEnclosure` | `TextExpressionEnclosure::CreateTextExpressionEnclosure` | [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) |
| `textRepeatAssign` | `TextRepeatAssign::CreateTextRepeatAssign` | [`TextRepeatAssign::CreateMarkupMap`](enigmaxml-fields/TextRepeatAssign.CreateMarkupMap.md) |
| `textRepeatDef` | `TextRepeatDef::CreateTextRepeatDef` | [`TextRepeatDef::CreateMarkupMap`](enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md), [`RepeatPassList::CreateMarkupMap`](enigmaxml-fields/RepeatPassList.CreateMarkupMap.md) |
| `textRepeatEnclosure` | `TextRepeatEnclosure::CreateTextRepeatEnclosure` | [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) |
| `textRepeatText` | `TextRepeatText::CreateTextRepeatText` | [`TextRepeatText::CreateMarkupMap`](enigmaxml-fields/TextRepeatText.CreateMarkupMap.md) |
| `timeLower` | `TIMELOWER::CreateTimeLower` | [`TIMELOWER::CreateMarkupMap`](enigmaxml-fields/TIMELOWER.CreateMarkupMap.md) |
| `timeUpper` | `TIMEUPPER::CreateTimeUpper` | [`TIMEUPPER::CreateMarkupMap`](enigmaxml-fields/TIMEUPPER.CreateMarkupMap.md) |
| `viSetup` | `VISETUP::CreateViSetup` | [`VISETUP::CreateMarkupMap`](enigmaxml-fields/VISETUP.CreateMarkupMap.md) |
| `voicingDef` | `FCPartVoicing::CreateFCPartVoicing` | [`FCPartVoicing::CreateMarkupMap`](enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md) |
| `volumeValue` | `VolumeValue::CreateVolumeValue` | [`VolumeValue::CreateMarkupMap`](enigmaxml-fields/VolumeValue.CreateMarkupMap.md) |
| `vstInfo` | `BankInfo::CreateVSTBankInfo` | [`BankInfo::CreateMarkupMap`](enigmaxml-fields/BankInfo.CreateMarkupMap.md) |

### Details

| Element | Handler | Tag-to-setter maps |
| --- | --- | --- |
| `acciAlter` | `AcciAlterBase::CreateAcciAlter` | [`AcciAlterBase::CreateMarkupMap`](enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md) |
| `activeLyric` | `ActiveLyric::CreateActiveLyric` | [`ActiveLyric::CreateMarkupMap`](enigmaxml-fields/ActiveLyric.CreateMarkupMap.md) |
| `articAssign` | `ArticAssign::CreateArticAssign` | [`ArticAssign::CreateMarkupMap`](enigmaxml-fields/ArticAssign.CreateMarkupMap.md) |
| `audioClip` | `AudioClip::CreateAudioClip` | [`AudioClip::CreateMarkupMap`](enigmaxml-fields/AudioClip.CreateMarkupMap.md) |
| `audioClipEduAttacher` | `AudioClipEduAttacher::CreateAudioClipEduAttacher` | [`AudioClipEduAttacher::CreateMarkupMap`](enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md) |
| `baselinesChords` | `BASELINES::CreateChordBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesExprAboveStaff` | `BASELINES::CreateExprAboveBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesExprBelowStaff` | `BASELINES::CreateExprBelowBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesFingerboards` | `BASELINES::CreateFingerboardBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesLyricsChorus` | `BASELINES::CreateLyricsChorusBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesLyricsSection` | `BASELINES::CreateLyricsSectionBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesLyricsVerse` | `BASELINES::CreateLyricsVerseBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysChords` | `BASELINES::CreateSysChordBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysExprAboveStaff` | `BASELINES::CreateSysExprAboveBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysExprBelowStaff` | `BASELINES::CreateSysExprBelowBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysFingerboards` | `BASELINES::CreateSysFingerboardBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysLyricsChorus` | `BASELINES::CreateSysLyricsChorusBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysLyricsSection` | `BASELINES::CreateSysLyricsSectionBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `baselinesSysLyricsVerse` | `BASELINES::CreateSysLyricsVerseBaselinesRecord` | [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) |
| `beamAltPrimDownStem` | `BeamAlt::CreateBeamAlt` | [`BeamAlt::CreateMarkupMap`](enigmaxml-fields/BeamAlt.CreateMarkupMap.md) |
| `beamAltPrimUpStem` | `BeamAlt::CreateBeamAlt` | [`BeamAlt::CreateMarkupMap`](enigmaxml-fields/BeamAlt.CreateMarkupMap.md) |
| `beamAltSecDownStem` | `BeamAlt::CreateBeamAlt` | [`BeamAlt::CreateMarkupMap`](enigmaxml-fields/BeamAlt.CreateMarkupMap.md) |
| `beamAltSecUpStem` | `BeamAlt::CreateBeamAlt` | [`BeamAlt::CreateMarkupMap`](enigmaxml-fields/BeamAlt.CreateMarkupMap.md) |
| `beamChart` | `BeamChart::CreateBeamChart` | [`BeamChart::CreateMarkupMap`](enigmaxml-fields/BeamChart.CreateMarkupMap.md) |
| `beamExtendDownStem` | `BeamExtend::CreateBeamExtend` | [`BeamExtend::CreateMarkupMap`](enigmaxml-fields/BeamExtend.CreateMarkupMap.md) |
| `beamExtendUpStem` | `BeamExtend::CreateBeamExtend` | [`BeamExtend::CreateMarkupMap`](enigmaxml-fields/BeamExtend.CreateMarkupMap.md) |
| `beamStemAdjust` | `StemAdjust::CreateBeamStemAdjust` | [`StemAdjust::CreateMarkupMap`](enigmaxml-fields/StemAdjust.CreateMarkupMap.md) |
| `beamStub` | `BeamStub::CreateBeamStub` | [`BeamStub::CreateMarkupMap`](enigmaxml-fields/BeamStub.CreateMarkupMap.md) |
| `brackSpec` | `BRACKSPEC::CreateBrackSpec` | [`BRACKSPEC::CreateMarkupMap`](enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md) |
| `centerShape` | `CenterShape::CreateCenterShape` | [`CenterShape::CreateMarkupMap`](enigmaxml-fields/CenterShape.CreateMarkupMap.md) |
| `chordAssign` | `ChordAssign::CreateChordAssign` | [`ChordAssign::CreateMarkupMap`](enigmaxml-fields/ChordAssign.CreateMarkupMap.md) |
| `clefOctvFlats` | `CLEFOCTV::CreateFlatsClefOctv` | [`CLEFOCTV::CreateMarkupMap`](enigmaxml-fields/CLEFOCTV.CreateMarkupMap.md) |
| `clefOctvSharps` | `CLEFOCTV::CreateSharpsClefOctv` | [`CLEFOCTV::CreateMarkupMap`](enigmaxml-fields/CLEFOCTV.CreateMarkupMap.md) |
| `crossChord` | `CROSSCHORD::CreateCrossChord` | [`CROSSCHORD::CreateMarkupMap`](enigmaxml-fields/CROSSCHORD.CreateMarkupMap.md) |
| `crossStaff` | `CROSSSTAFF::CreateCrossStaff` | [`CROSSSTAFF::CreateMarkupMap`](enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md) |
| `dotOffset` | `DotOffset::CreateDotOffset` | [`DotOffset::CreateMarkupMap`](enigmaxml-fields/DotOffset.CreateMarkupMap.md) |
| `entryPartFieldDetail` | `EntryPartFieldDetail::CreateEntryPartFieldDetail` | [`EntryPartFieldDetail::CreateMarkupMap`](enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md) |
| `entrySize` | `EntrySize::CreateEntrySize` | [`EntrySize::CreateMarkupMap`](enigmaxml-fields/EntrySize.CreateMarkupMap.md) |
| `floats` | `FloatKeyTime::CreateFloatKeyTime` | [`FloatKeyTime::CreateMarkupMap`](enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md) |
| `fretboard` | `FCFretboard::CreateFretboard` | [`FCFretboard::CreateMarkupMap`](enigmaxml-fields/FCFretboard.CreateMarkupMap.md) |
| `gfhold` | `GFHOLD::CreateGFHOLD` | [`GFHOLD::CreateMarkupMap`](enigmaxml-fields/GFHOLD.CreateMarkupMap.md) |
| `hhockSpec` | `HHOCKSPEC::CreateHhockSpec` | [`HHOCKSPEC::CreateMarkupMap`](enigmaxml-fields/HHOCKSPEC.CreateMarkupMap.md) |
| `hpTechniqueData` | `FC_HPTechnique_Data::CreateHPTechnique` | [`FC_HPTechnique_Data::CreateMarkupMap`](enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md) |
| `hpTechniqueFilter` | `HPTechniqueFilter::CreateHPTechniqueFilter` | [`HPTechniqueFilter::CreateMarkupMap`](enigmaxml-fields/HPTechniqueFilter.CreateMarkupMap.md) |
| `hpTechniqueName` | `HPTechniqueName::CreateHPTechniqueName` | [`HPTechniqueName::CreateMarkupMap`](enigmaxml-fields/HPTechniqueName.CreateMarkupMap.md) |
| `keySymList` | `KeySymList::CreateKeySymList` | [`KeySymList::CreateMarkupMap`](enigmaxml-fields/KeySymList.CreateMarkupMap.md) |
| `learnedChordDef` | `LearnedChordDef::CreateLearnedChordDef` | [`LearnedChordDef::CreateMarkupMap`](enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md) |
| `lyrDataChorus` | `LYRDATA::CreateLyrData` | [`LYRDATA::CreateMarkupMap`](enigmaxml-fields/LYRDATA.CreateMarkupMap.md) |
| `lyrDataSection` | `LYRDATA::CreateLyrData` | [`LYRDATA::CreateMarkupMap`](enigmaxml-fields/LYRDATA.CreateMarkupMap.md) |
| `lyrDataVerse` | `LYRDATA::CreateLyrData` | [`LYRDATA::CreateMarkupMap`](enigmaxml-fields/LYRDATA.CreateMarkupMap.md) |
| `lyricEntryInfo` | `LyricEntryInfo::CreateLyricEntryInfo` | [`LyricEntryInfo::CreateMarkupMap`](enigmaxml-fields/LyricEntryInfo.CreateMarkupMap.md) |
| `measGraphicAssign` | `TGRAPHIC::CreateMeasGraphic` | [`TGRAPHIC::CreateMarkupMap`](enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md) |
| `measNumbIndivPos` | `MeasNumbIndivPos::CreateMeasNumbIndivPos` | [`MeasNumbIndivPos::CreateMarkupMap`](enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md) |
| `measOssiaAssign` | `MeasOssiaAssign::CreateMeasOssiaAssign` | [`MeasOssiaAssign::CreateMarkupMap`](enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md) |
| `measTextAssign` | `MeasTextAssign::CreateMeasTextAssign` | [`MeasTextAssign::CreateMarkupMap`](enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md) |
| `midiExprs` | `MidiExprs::CreateMidiExprs` | [`MidiExprs::CreateMarkupMap`](enigmaxml-fields/MidiExprs.CreateMarkupMap.md) |
| `noteAlter` | `NoteAlterBase::CreateNoteAlter` | [`NoteAlterBase::CreateMarkupMap`](enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md) |
| `percussionNoteCode` | `PercussionNoteCode::CreatePercussionNoteCode` | [`PercussionNoteCode::CreateMarkupMap`](enigmaxml-fields/PercussionNoteCode.CreateMarkupMap.md) |
| `perfData` | `PERFDATA::CreatePerfData` | [`PERFDATA::CreateMarkupMap`](enigmaxml-fields/PERFDATA.CreateMarkupMap.md) |
| `secBeamBreak` | `SecBeamBreak::CreateSecBeamBrk` | [`SecBeamBreak::CreateMarkupMap`](enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md) |
| `shapeNote` | `NoteShapesList::CreateShapeNoteList` | [`NoteShapesList::CreateMarkupMap`](enigmaxml-fields/NoteShapesList.CreateMarkupMap.md) |
| `shapeNoteStyle` | `NoteShapesList::CreateShapeNoteStyleList` | [`NoteShapesList::CreateMarkupMap`](enigmaxml-fields/NoteShapesList.CreateMarkupMap.md) |
| `smartShapeEntryMark` | `SmartShapeEntryMark::CreateSmartShapeEntryMark` | [`SmartShapeEntryMark::CreateMarkupMap`](enigmaxml-fields/SmartShapeEntryMark.CreateMarkupMap.md) |
| `staffGroup` | `StaffGroup::CreateStaffGroup` | [`StaffGroup::CreateMarkupMap`](enigmaxml-fields/StaffGroup.CreateMarkupMap.md) |
| `staffSize` | `StaffSize::CreateStaffSize` | [`StaffSize::CreateMarkupMap`](enigmaxml-fields/StaffSize.CreateMarkupMap.md) |
| `stemAdjust` | `StemAdjust::CreateStemAdjust` | [`StemAdjust::CreateMarkupMap`](enigmaxml-fields/StemAdjust.CreateMarkupMap.md) |
| `stemDefDown` | `StemDef::CreateDownStemDef` | [`StemDef::CreateMarkupMap`](enigmaxml-fields/StemDef.CreateMarkupMap.md) |
| `stemDefUp` | `StemDef::CreateUpStemDef` | [`StemDef::CreateMarkupMap`](enigmaxml-fields/StemDef.CreateMarkupMap.md) |
| `tabAlter` | `TABALTER::CreateTabAlter` | [`TABALTER::CreateMarkupMap`](enigmaxml-fields/TABALTER.CreateMarkupMap.md) |
| `tieAlterEnd` | `TieSpec::CreateTieEndAlter` | [`TieSpec::CreateMarkupMap`](enigmaxml-fields/TieSpec.CreateMarkupMap.md) |
| `tieAlterStart` | `TieSpec::CreateTieStartAlter` | [`TieSpec::CreateMarkupMap`](enigmaxml-fields/TieSpec.CreateMarkupMap.md) |
| `tupletDef` | `TupletDef::CreateTupletDef` | [`TupletDef::CreateMarkupMap`](enigmaxml-fields/TupletDef.CreateMarkupMap.md) |

### Nested

| Element | Handler | Tag-to-setter maps |
| --- | --- | --- |
| `altHyphenFont (in LyricOptions::CreateMarkupMap())` | `LyricOptions::SetAltHyphenFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `barre (in FCFretboard::CreateMarkupMap())` | `FCFretboard::SetBarre` | [`FCFretboard::CreateBarreMarkupMap`](enigmaxml-fields/FCFretboard.CreateBarreMarkupMap.md) |
| `bendCurveConnectStyle (in SmartShapeOptions::CreateMarkupMap())` | `SmartShapeOptions::SetBendCurveConnectStyle` | [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) |
| `bracket (in StaffGroup::CreateMarkupMap())` | `StaffGroup::SetBracket` | [`BRACKSPEC::CreateMarkupMap`](enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md) |
| `breakAdj (in SSTERMSEG::CreateMarkupMap())` | `SSTERMSEG::SetBreakAdj` | [`SSENDPTADJ::CreateMarkupMap`](enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md) |
| `cell (in FCFretboard::CreateMarkupMap())` | `FCFretboard::SetCell` | [`FCFretboard::CreateCellMarkupMap`](enigmaxml-fields/FCFretboard.CreateCellMarkupMap.md) |
| `charParams (in SSLINESTYLE::CreateMarkupMap())` | `SSLINESTYLE::SetCharParams` | [`SSLINESTYLE_CHAR_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md) |
| `charParams (in SSLINESTYLE::CreateMarkupMap())` | `SSLINESTYLE::SetCharParams` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `chords (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetChords` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `clefDef (in ClefOptions::CreateMarkupMap())` | `ClefOptions::SetClefDef` | [`CLEFDEF::CreateMarkupMap`](enigmaxml-fields/CLEFDEF.CreateMarkupMap.md) |
| `clickOff (in PlaybackOptions::CreateHyperClickMarkupMap())` | `PlaybackOptions::SetHyperClickOff` | [`PlaybackOptions::CreateMIDIMessageMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateMIDIMessageMarkupMap.md) |
| `clickOn (in PlaybackOptions::CreateHyperClickMarkupMap())` | `PlaybackOptions::SetHyperClickOn` | [`PlaybackOptions::CreateMIDIMessageMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateMIDIMessageMarkupMap.md) |
| `ctlPtAdj (in CenterShape::CreateMarkupMap())` | `CenterShape::SetCtlPtAdj` | [`SSCTLPTADJ::CreateMarkupMap`](enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md) |
| `ctlPtAdj (in SSTERMSEG::CreateMarkupMap())` | `SSTERMSEG::SetCtlPtAdj` | [`SSCTLPTADJ::CreateMarkupMap`](enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md) |
| `dashedParams (in SSLINESTYLE::CreateMarkupMap())` | `SSLINESTYLE::SetDashedParams` | [`SSLINESTYLE_DASHED_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md) |
| `dispSig (in METATIMESIG::CreateMarkupMap())` | `METATIMESIG::SetDispSig` | [`METATIMESIG::CreateTimeSigMarkupMap`](enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md) |
| `encl (in MeasNumbIndivPos::CreateMarkupMap())` | `MeasNumbIndivPos::SetEncl` | [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) |
| `endBreakAdj (in CenterShape::CreateMarkupMap())` | `CenterShape::SetEndBreakAdj` | [`SSENDPTADJ::CreateMarkupMap`](enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md) |
| `endPt (in SSTERMSEG::CreateMarkupMap())` | `SSTERMSEG::SetEndPt` | [`SSENDPT::CreateMarkupMap`](enigmaxml-fields/SSENDPT.CreateMarkupMap.md) |
| `endPtAdj (in SSTERMSEG::CreateMarkupMap())` | `SSTERMSEG::SetEndPtAdj` | [`SSENDPTADJ::CreateMarkupMap`](enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md) |
| `endTermSeg (in SmartShape::CreateMarkupMap())` | `SmartShape::SetEndTermSeg` | [`SSTERMSEG::CreateMarkupMap`](enigmaxml-fields/SSTERMSEG.CreateMarkupMap.md) |
| `fingNumFont (in FCFretStyle::CreateMarkupMap())` | `FCFretStyle::SetFingNumFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `font (in CLEFDEF::CreateMarkupMap())` | `CLEFDEF::SetFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `font (in FontOptions::CreateMarkupMap())` | `FontOptions::SetFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `fretNumFont (in FCFretStyle::CreateMarkupMap())` | `FCFretStyle::SetFretNumFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `fullCtlPtAdj (in SmartShape::CreateMarkupMap())` | `SmartShape::SetFullCtlPtAdj` | [`SSCTLPTADJ::CreateMarkupMap`](enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md) |
| `glissandoConnectStyle (in SmartShapeOptions::CreateMarkupMap())` | `SmartShapeOptions::SetGlissandoConnectStyle` | [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) |
| `groupNameAbbrvPos (in StaffOptions::CreateMarkupMap())` | `StaffOptions::SetGroupNameAbbrvPos` | [`DefStaffOrGroupNamePos::CreateMarkupMap`](enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md) |
| `groupNameFullPos (in StaffOptions::CreateMarkupMap())` | `StaffOptions::SetGroupNameFullPos` | [`DefStaffOrGroupNamePos::CreateMarkupMap`](enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md) |
| `hyperclickBarData (in PlaybackOptions::CreateMarkupMap())` | `PlaybackOptions::SetHyperclickBarData` | [`PlaybackOptions::CreateHyperClickMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateHyperClickMarkupMap.md) |
| `hyperclickBarNote (in PlaybackOptions::CreateMarkupMap())` | `PlaybackOptions::SetHyperclickBarNote` | [`PlaybackOptions::CreateHyperClickMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateHyperClickMarkupMap.md) |
| `hyperclickBeatData (in PlaybackOptions::CreateMarkupMap())` | `PlaybackOptions::SetHyperclickBeatData` | [`PlaybackOptions::CreateHyperClickMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateHyperClickMarkupMap.md) |
| `hyperclickBeatNote (in PlaybackOptions::CreateMarkupMap())` | `PlaybackOptions::SetHyperclickBeatNote` | [`PlaybackOptions::CreateHyperClickMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateHyperClickMarkupMap.md) |
| `insertSymbolInfo (in TextOptions::CreateMarkupMap())` | `TextOptions::SetInsertSymbolInfo` | [`InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap`](enigmaxml-fields/InsertSymbolInfo.CreateInsertSymbolInfoMarkupMap.md) |
| `keySig (in FloatKeyTime::CreateMarkupMap())` | `FloatKeyTime::SetKeySig` | [`KeySignature::CreateMarkupMap`](enigmaxml-fields/KeySignature.CreateMarkupMap.md) |
| `keySig (in METAKEYSIG::CreateMarkupMap())` | `METAKEYSIG::SetKeySig` | [`KeySignature::CreateMarkupMap`](enigmaxml-fields/KeySignature.CreateMarkupMap.md) |
| `keySig (in MSPEC::CreateMarkupMap())` | `MSPEC::SetKeySig` | [`KeySignature::CreateMarkupMap`](enigmaxml-fields/KeySignature.CreateMarkupMap.md) |
| `keySig (in OssiaHeader::CreateMarkupMap())` | `OssiaHeader::SetKeySig` | [`KeySignature::CreateMarkupMap`](enigmaxml-fields/KeySignature.CreateMarkupMap.md) |
| `layer1 (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetLayer1` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `layer2 (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetLayer2` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `layer3 (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetLayer3` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `layer4 (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetLayer4` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `lyricSyllPosStyle (in LyricOptions::CreateMarkupMap())` | `LyricOptions::SetLyricSyllPosStyle` | [`LY_SYLL_POS_STYLE::CreateMarkupMap`](enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md) |
| `mask (in StaffStyle::CreateMarkupMap())` | `StaffStyle::SetMask` | [`StaffStyle::CreateMarkupMapForMasks`](enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md) |
| `midiExpressions (in FC_PlayData::CreateMarkupMap())` | `FC_PlayData::SetMidiExpressions` | [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) |
| `mmRestFont (in MeasNumbScorePartData::CreateMarkupMap())` | `MeasNumbScorePartData::SetMmRestFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `multipleEnclosure (in MeasNumbScorePartData::CreateMarkupMap())` | `MeasNumbScorePartData::SetMultipleEnclosure` | [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) |
| `multipleFont (in MeasNumbScorePartData::CreateMarkupMap())` | `MeasNumbScorePartData::SetMultipleFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `musicFont (in MarkingCategory::CreateMarkupMap())` | `MarkingCategory::SetMusicFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `namePos (in StaffOptions::CreateMarkupMap())` | `StaffOptions::SetNamePos` | [`DefStaffOrGroupNamePos::CreateMarkupMap`](enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md) |
| `namePosAbbrv (in StaffOptions::CreateMarkupMap())` | `StaffOptions::SetNamePosAbbrv` | [`DefStaffOrGroupNamePos::CreateMarkupMap`](enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md) |
| `note (in HENTRY::CreateMarkupMap())` | `HENTRY::SetNote` | [`ENOTE::CreateMarkupMap`](enigmaxml-fields/ENOTE.CreateMarkupMap.md) |
| `noteColor (in NoteRestOptions::CreateMarkupMap())` | `NoteRestOptions::SetNoteColor` | [`FCNoteColors::CreateMarkupMap`](enigmaxml-fields/FCNoteColors.CreateMarkupMap.md) |
| `noteFont (in StaffSpecBase::CreateMarkupMap())` | `StaffSpecBase::SetNoteFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `noteShapes (in NoteShapesList::CreateMarkupMap())` | `NoteShapesList::SetNoteShapes` | [`NoteShapes::CreateMarkupMap`](enigmaxml-fields/NoteShapes.CreateMarkupMap.md) |
| `numberFont (in MarkingCategory::CreateMarkupMap())` | `MarkingCategory::SetNumberFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `pageFormatParts (in PageFormatOptions::CreateMarkupMap())` | `PageFormatOptions::SetPageFormatParts` | [`PageFormatOptions::CreatePartBasedMarkupMap`](enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md) |
| `pageFormatScore (in PageFormatOptions::CreateMarkupMap())` | `PageFormatOptions::SetPageFormatScore` | [`PageFormatOptions::CreatePartBasedMarkupMap`](enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md) |
| `panControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())` | `FC_ChannelPlayData::SetPanControlSaveFlags` | [`SaveFlagsMarkup::CreateMarkupMap`](enigmaxml-fields/SaveFlagsMarkup.CreateMarkupMap.md) |
| `partData (in MeasNumbRegion::CreateMarkupMap())` | `MeasNumbRegion::SetPartData` | [`MeasNumbScorePartData::CreateMarkupMap`](enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md) |
| `range (in INSTUSED::CreateMarkupMap())` | `INSTUSED::SetRange` | [`INSTUSED::CreateMarkupMap`](enigmaxml-fields/INSTUSED.CreateMarkupMap.md) |
| `revControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())` | `FC_ChannelPlayData::SetRevControlSaveFlags` | [`SaveFlagsMarkup::CreateMarkupMap`](enigmaxml-fields/SaveFlagsMarkup.CreateMarkupMap.md) |
| `scoreData (in MeasNumbRegion::CreateMarkupMap())` | `MeasNumbRegion::SetScoreData` | [`MeasNumbScorePartData::CreateMarkupMap`](enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md) |
| `slurConnectStyle (in SmartShapeOptions::CreateMarkupMap())` | `SmartShapeOptions::SetSlurConnectStyle` | [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) |
| `slurControlStyle (in SmartShapeOptions::CreateMarkupMap())` | `SmartShapeOptions::SetSlurControlStyle` | [`SSCTLPTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md) |
| `solidParams (in SSLINESTYLE::CreateMarkupMap())` | `SSLINESTYLE::SetSolidParams` | [`SSLINESTYLE_SOLID_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_SOLID_PARAMS.CreateMarkupMap.md) |
| `startBreakAdj (in CenterShape::CreateMarkupMap())` | `CenterShape::SetStartBreakAdj` | [`SSENDPTADJ::CreateMarkupMap`](enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md) |
| `startEnclosure (in MeasNumbScorePartData::CreateMarkupMap())` | `MeasNumbScorePartData::SetStartEnclosure` | [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) |
| `startFont (in MeasNumbScorePartData::CreateMarkupMap())` | `MeasNumbScorePartData::SetStartFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `startTermSeg (in SmartShape::CreateMarkupMap())` | `SmartShape::SetStartTermSeg` | [`SSTERMSEG::CreateMarkupMap`](enigmaxml-fields/SSTERMSEG.CreateMarkupMap.md) |
| `stemConnect (in StemOptions::CreateMarkupMap())` | `StemOptions::SetStemConnect` | [`STEMCONNECT::CreateStemConnectMarkupMap`](enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md) |
| `symFont (in InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap())` | `InsertSymbolInfo::SetSymbolFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `tabSlideConnectStyle (in SmartShapeOptions::CreateMarkupMap())` | `SmartShapeOptions::SetTabSlideConnectStyle` | [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) |
| `textFont (in MarkingCategory::CreateMarkupMap())` | `MarkingCategory::SetTextFont` | [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) |
| `tieConnectStyle (in TieOptions::CreateMarkupMap())` | `TieOptions::SetTieConnectStyle` | [`TieConnectStyle::CreateMarkupMap`](enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md) |
| `tieControlStyle (in TieOptions::CreateMarkupMap())` | `TieOptions::SetTieControlStyle` | [`TieControlStyle::CreateMarkupMap`](enigmaxml-fields/TieControlStyle.CreateMarkupMap.md) |
| `timeSig (in METATIMESIG::CreateMarkupMap())` | `METATIMESIG::SetTimeSig` | [`METATIMESIG::CreateTimeSigMarkupMap`](enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md) |
| `velControlSaveFlags (in FC_LayerPlayData::CreateMarkupMap())` | `FC_LayerPlayData::SetVelControlSaveFlags` | [`SaveFlagsMarkup::CreateMarkupMap`](enigmaxml-fields/SaveFlagsMarkup.CreateMarkupMap.md) |
| `volControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())` | `FC_ChannelPlayData::SetVolControlSaveFlags` | [`SaveFlagsMarkup::CreateMarkupMap`](enigmaxml-fields/SaveFlagsMarkup.CreateMarkupMap.md) |
| `wordExtConnectStyle (in LyricOptions::CreateMarkupMap())` | `LyricOptions::SetWordExtConnectStyle` | [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) |

### Not determined

| Element | Handler | Tag-to-setter maps |
| --- | --- | --- |
| `accidentalOptions` | `AccidentalOptions::CreateAccidentalOptions` | [`AccidentalOptions::CreateMarkupMap`](enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md) |
| `alternateNotationOptions` | `AlternateNotationOptions::CreateAlternateNotationOptions` | [`AlternateNotationOptions::CreateMarkupMap`](enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md) |
| `augmentationDotOptions` | `AugmentationDotOptions::CreateAugmentationDotOptions` | [`AugmentationDotOptions::CreateMarkupMap`](enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md) |
| `barlineOptions` | `BarlineOptions::CreateBarlineOptions` | [`BarlineOptions::CreateMarkupMap`](enigmaxml-fields/BarlineOptions.CreateMarkupMap.md) |
| `beamOptions` | `BeamOptions::CreateBeamOptions` | [`BeamOptions::CreateMarkupMap`](enigmaxml-fields/BeamOptions.CreateMarkupMap.md) |
| `blockText` | `TextsMarkupReader::CreateBlockText` | none reached |
| `bookmarkText` | `TextsMarkupReader::CreateBookmarkText` | none reached |
| `chordOptions` | `ChordOptions::CreateChordOptions` | [`ChordOptions::CreateMarkupMap`](enigmaxml-fields/ChordOptions.CreateMarkupMap.md) |
| `chorus` | `TextsMarkupReader::CreateChorusText` | none reached |
| `clefOptions` | `ClefOptions::CreateClefOptions` | [`ClefOptions::CreateMarkupMap`](enigmaxml-fields/ClefOptions.CreateMarkupMap.md) |
| `expression` | `TextsMarkupReader::CreateExpressionText` | none reached |
| `extractPartOptions` | `ExtractPartOptions::CreateExtractPartOptions` | [`ExtractPartOptions::CreateMarkupMap`](enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md) |
| `fileInfo` | `TextsMarkupReader::CreateFileInfoText` | none reached |
| `flagOptions` | `FlagOptions::CreateFlagOptions` | [`FlagOptions::CreateMarkupMap`](enigmaxml-fields/FlagOptions.CreateMarkupMap.md) |
| `fontOptions` | `FontOptions::CreateFontOptions` | [`FontOptions::CreateMarkupMap`](enigmaxml-fields/FontOptions.CreateMarkupMap.md) |
| `graceNoteOptions` | `GraceNoteOptions::CreateGraceNoteOptions` | [`GraceNoteOptions::CreateMarkupMap`](enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md) |
| `gridGuideOptions` | `GridGuideOptions::CreateGridGuideOptions` | [`GridGuideOptions::CreateMarkupMap`](enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md) |
| `headerData` | `EnigmaFileHeader::CreateEnigmaFileHeader` | [`EnigmaFileHeader::CreateMarkupMap`](enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md) |
| `keySignatureOptions` | `KeySignatureOptions::CreateKeySignatureOptions` | [`KeySignatureOptions::CreateMarkupMap`](enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md) |
| `lineCurveOptions` | `LineCurveOptions::CreateLineCurveOptions` | [`LineCurveOptions::CreateMarkupMap`](enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md) |
| `lyricOptions` | `LyricOptions::CreateLyricOptions` | [`LyricOptions::CreateMarkupMap`](enigmaxml-fields/LyricOptions.CreateMarkupMap.md) |
| `mapGroup` | `MappingsMarkupReader::CreateMappingsFromGroup` | none reached |
| `metatoolOptions` | `MetatoolOptions::CreateMetatoolOptions` | [`MetatoolOptions::CreateMarkupMap`](enigmaxml-fields/MetatoolOptions.CreateMarkupMap.md) |
| `miscOptions` | `MiscOptions::CreateMiscOptions` | [`MiscOptions::CreateMarkupMap`](enigmaxml-fields/MiscOptions.CreateMarkupMap.md) |
| `multimeasureRestOptions` | `MultimeasureRestOptions::CreateMultimeasureRestOptions` | [`MULTIMEASREST::CreateMarkupMap`](enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md), [`MultimeasureRestOptions::CreateMarkupMap`](enigmaxml-fields/MultimeasureRestOptions.CreateMarkupMap.md) |
| `musicSharingLinkage` | `edb::MusicSharingLinkage::CreateMusicSharingLinkage` | [`edb::MusicSharingLinkage::CreateMarkupMap`](enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md) |
| `musicSpacingOptions` | `MusicSpacingOptions::CreateMusicSpacingOptions` | [`MusicSpacingOptions::CreateMarkupMap`](enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md) |
| `musicSymbolOptions` | `MusicSymbolOptions::CreateMusicSymbolOptions` | [`MusicSymbolOptions::CreateMarkupMap`](enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md) |
| `noteRestOptions` | `NoteRestOptions::CreateNoteRestOptions` | [`NoteRestOptions::CreateMarkupMap`](enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md) |
| `pageFormatOptions` | `PageFormatOptions::CreatePageFormatOptions` | [`PageFormatOptions::CreateMarkupMap`](enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md) |
| `pianoBraceBracketOptions` | `PianoBraceBracketOptions::CreatePianoBraceBracketOptions` | [`PianoBraceBracketOptions::CreateMarkupMap`](enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md) |
| `playbackOptions` | `PlaybackOptions::CreatePlaybackOptions` | [`PlaybackOptions::CreateMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md) |
| `printRecord` | `PrintRecord::CreatePrintRecord` | [`PrintRecord::CreateMarkupMap`](enigmaxml-fields/PrintRecord.CreateMarkupMap.md) |
| `printRecordCocoa` | `PrintRecordCocoa::CreatePrintRecordCocoa` | [`PrintRecordCocoa::CreateMarkupMap`](enigmaxml-fields/PrintRecordCocoa.CreateMarkupMap.md) |
| `repeatOptions` | `RepeatOptions::CreateRepeatOptions` | [`RepeatOptions::CreateMarkupMap`](enigmaxml-fields/RepeatOptions.CreateMarkupMap.md) |
| `scoreManagerOptions` | `ScoreManagerOptions::CreateScoreManagerOptions` | [`ScoreManagerOptions::CreateMarkupMap`](enigmaxml-fields/ScoreManagerOptions.CreateMarkupMap.md) |
| `section` | `TextsMarkupReader::CreateSectionText` | none reached |
| `smartShapeOptions` | `SmartShapeOptions::CreateSmartShapeOptions` | [`SmartShapeOptions::CreateMarkupMap`](enigmaxml-fields/SmartShapeOptions.CreateMarkupMap.md) |
| `smartShapeText` | `TextsMarkupReader::CreateSmartShapeText` | none reached |
| `smpOptions` | `SMP_OPTIONS::CreateSMPOptions` | [`SMP_OPTIONS::CreateMarkupMap`](enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md) |
| `staffOptions` | `StaffOptions::CreateStaffOptions` | [`StaffOptions::CreateMarkupMap`](enigmaxml-fields/StaffOptions.CreateMarkupMap.md) |
| `stemOptions` | `StemOptions::CreateStemOptions` | [`StemOptions::CreateMarkupMap`](enigmaxml-fields/StemOptions.CreateMarkupMap.md) |
| `textOptions` | `TextOptions::CreateTextOptions` | [`TextOptions::CreateMarkupMap`](enigmaxml-fields/TextOptions.CreateMarkupMap.md) |
| `tieOptions` | `TieOptions::CreateTieOptions` | [`TieOptions::CreateMarkupMap`](enigmaxml-fields/TieOptions.CreateMarkupMap.md) |
| `timeSignatureOptions` | `TimeSignatureOptions::CreateTimeSignatureOptions` | [`TimeSignatureOptions::CreateMarkupMap`](enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md) |
| `tupletOptions` | `TupletOptions::CreateTupletOptions` | [`TupletOptions::CreateMarkupMap`](enigmaxml-fields/TupletOptions.CreateMarkupMap.md), [`TupletDef::CreateMarkupMap`](enigmaxml-fields/TupletDef.CreateMarkupMap.md) |
| `verse` | `TextsMarkupReader::CreateVerseText` | none reached |

## Maps

| Map | Record class | Tags | Mapped | Partial | Delegated | Not decoded |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| [`TextRepeatText::CreateMarkupMap`](enigmaxml-fields/TextRepeatText.CreateMarkupMap.md) | `TextRepeatText` | 1 | 0 | 1 | 0 | 0 |
| [`MSPEC::CreateMarkupMap`](enigmaxml-fields/MSPEC.CreateMarkupMap.md) | `MSPEC` | 42 | 40 | 1 | 1 | 0 |
| [`MeasSpecPartData::CreateMarkupMap`](enigmaxml-fields/MeasSpecPartData.CreateMarkupMap.md) | `MeasSpecPartData` | 5 | 5 | 0 | 0 | 0 |
| [`CenterShape::CreateMarkupMap`](enigmaxml-fields/CenterShape.CreateMarkupMap.md) | `CenterShape` | 3 | 0 | 0 | 3 | 0 |
| [`AcciAlterBase::CreateMarkupMap`](enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md) | `AcciAlterBase` | 10 | 10 | 0 | 0 | 0 |
| [`MetatoolOptions::CreateMarkupMap`](enigmaxml-fields/MetatoolOptions.CreateMarkupMap.md) | `MetatoolOptions` | 1 | 0 | 0 | 0 | 1 |
| [`TieConnectStyle::CreateMarkupMap`](enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md) | `TieConnectStyle` | 2 | 2 | 0 | 0 | 0 |
| [`TieOptions::CreateMarkupMap`](enigmaxml-fields/TieOptions.CreateMarkupMap.md) | `TieOptions` | 28 | 26 | 0 | 2 | 0 |
| [`TieControlPoint::CreateMarkupMap`](enigmaxml-fields/TieControlPoint.CreateMarkupMap.md) | `TieControlPoint` | 3 | 3 | 0 | 0 | 0 |
| [`TieControlStyle::CreateMarkupMap`](enigmaxml-fields/TieControlStyle.CreateMarkupMap.md) | `TieControlStyle` | 3 | 3 | 0 | 0 | 0 |
| [`CLEFENUM::CreateMarkupMap`](enigmaxml-fields/CLEFENUM.CreateMarkupMap.md) | `CLEFENUM` | 8 | 8 | 0 | 0 | 0 |
| [`DefStaffOrGroupNamePos::CreateMarkupMap`](enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md) | `DefStaffOrGroupNamePos` | 5 | 5 | 0 | 0 | 0 |
| [`StaffOptions::CreateMarkupMap`](enigmaxml-fields/StaffOptions.CreateMarkupMap.md) | `StaffOptions` | 7 | 7 | 0 | 0 | 0 |
| [`BASELINES::CreateMarkupMap`](enigmaxml-fields/BASELINES.CreateMarkupMap.md) | `BASELINES` | 2 | 2 | 0 | 0 | 0 |
| [`TGRAPHIC::CreateMarkupMap`](enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md) | `TGRAPHIC` | 25 | 25 | 0 | 0 | 0 |
| [`AlternateNotationOptions::CreateMarkupMap`](enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md) | `AlternateNotationOptions` | 7 | 7 | 0 | 0 | 0 |
| [`ExtractPartOptions::CreateMarkupMap`](enigmaxml-fields/ExtractPartOptions.CreateMarkupMap.md) | `ExtractPartOptions` | 2 | 2 | 0 | 0 | 0 |
| [`BeamExtend::CreateMarkupMap`](enigmaxml-fields/BeamExtend.CreateMarkupMap.md) | `BeamExtend` | 13 | 13 | 0 | 0 | 0 |
| [`BeamStub::CreateMarkupMap`](enigmaxml-fields/BeamStub.CreateMarkupMap.md) | `BeamStub` | 10 | 10 | 0 | 0 | 0 |
| [`SecBeamBreak::CreateMarkupMap`](enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md) | `SecBeamBreak` | 10 | 10 | 0 | 0 | 0 |
| [`FilePath::CreateMarkupMap`](enigmaxml-fields/FilePath.CreateMarkupMap.md) | `FilePath` | 1 | 0 | 0 | 1 | 0 |
| [`ChordOptions::CreateMarkupMap`](enigmaxml-fields/ChordOptions.CreateMarkupMap.md) | `ChordOptions` | 15 | 13 | 0 | 0 | 2 |
| [`SmartShapeOptions::CreateMarkupMap`](enigmaxml-fields/SmartShapeOptions.CreateMarkupMap.md) | `SmartShapeOptions` | 46 | 41 | 0 | 5 | 0 |
| [`MeasNumbScorePartData::CreateMarkupMap`](enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md) | `MeasNumbScorePartData` | 32 | 27 | 0 | 5 | 0 |
| [`MeasNumbRegion::CreateMarkupMap`](enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md) | `MeasNumbRegion` | 20 | 16 | 0 | 2 | 2 |
| [`FC_AudioPlayData::CreateMarkupMap`](enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md) | `FC_AudioPlayData` | 4 | 4 | 0 | 0 | 0 |
| [`FCFretGroup::CreateMarkupMap`](enigmaxml-fields/FCFretGroup.CreateMarkupMap.md) | `FCFretGroup` | 2 | 1 | 1 | 0 | 0 |
| [`StaffStyle::CreateMarkupMap`](enigmaxml-fields/StaffStyle.CreateMarkupMap.md) | `StaffStyle` | 4 | 2 | 0 | 1 | 1 |
| [`StaffStyle::CreateMarkupMapForMasks`](enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md) | `StaffStyle` | 41 | 41 | 0 | 0 | 0 |
| [`KEYFORMAT::CreateMarkupMap`](enigmaxml-fields/KEYFORMAT.CreateMarkupMap.md) | `KEYFORMAT` | 2 | 2 | 0 | 0 | 0 |
| [`MultiStaffGroupID::CreateMarkupMap`](enigmaxml-fields/MultiStaffGroupID.CreateMarkupMap.md) | `MultiStaffGroupID` | 1 | 1 | 0 | 0 | 0 |
| [`EntryPartFieldDetail::CreateMarkupMap`](enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md) | `EntryPartFieldDetail` | 3 | 3 | 0 | 0 | 0 |
| [`EnclosureSpec::CreateMarkupMap`](enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md) | `EnclosureSpec` | 12 | 12 | 0 | 0 | 0 |
| [`SHAPEDEF::CreateMarkupMap`](enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md) | `SHAPEDEF` | 3 | 3 | 0 | 0 | 0 |
| [`PageFormatOptions::CreateMarkupMap`](enigmaxml-fields/PageFormatOptions.CreateMarkupMap.md) | `PageFormatOptions` | 4 | 2 | 0 | 2 | 0 |
| [`PageFormatOptions::CreatePartBasedMarkupMap`](enigmaxml-fields/PageFormatOptions.CreatePartBasedMarkupMap.md) | `PageFormatOptions` | 25 | 0 | 25 | 0 | 0 |
| [`METAKEYSIG::CreateMarkupMap`](enigmaxml-fields/METAKEYSIG.CreateMarkupMap.md) | `METAKEYSIG` | 5 | 4 | 0 | 1 | 0 |
| [`FC_HPPref_Data::CreateMarkupMap`](enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md) | `FC_HPPref_Data` | 34 | 34 | 0 | 0 | 0 |
| [`METATIMESIG::CreateTimeSigMarkupMap`](enigmaxml-fields/METATIMESIG.CreateTimeSigMarkupMap.md) | `TIMESIG` | 5 | 5 | 0 | 0 | 0 |
| [`METATIMESIG::CreateMarkupMap`](enigmaxml-fields/METATIMESIG.CreateMarkupMap.md) | `METATIMESIG` | 2 | 2 | 0 | 0 | 0 |
| [`LOCKMEAS::CreateMarkupMap`](enigmaxml-fields/LOCKMEAS.CreateMarkupMap.md) | `LOCKMEAS` | 1 | 1 | 0 | 0 | 0 |
| [`BeamAlt::CreateMarkupMap`](enigmaxml-fields/BeamAlt.CreateMarkupMap.md) | `BeamAlt` | 7 | 7 | 0 | 0 | 0 |
| [`PLAYDUMP::CreateMarkupMap`](enigmaxml-fields/PLAYDUMP.CreateMarkupMap.md) | `PLAYDUMP` | 2 | 1 | 0 | 0 | 1 |
| [`METAARTIC::CreateMarkupMap`](enigmaxml-fields/METAARTIC.CreateMarkupMap.md) | `METAARTIC` | 1 | 1 | 0 | 0 | 0 |
| [`MeasExprAssign::CreateMarkupMap`](enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md) | `MeasExprAssign` | 18 | 18 | 0 | 0 | 0 |
| [`BarlineOptions::CreateMarkupMap`](enigmaxml-fields/BarlineOptions.CreateMarkupMap.md) | `BarlineOptions` | 14 | 14 | 0 | 0 | 0 |
| [`MultiStaffInstGroup::CreateMarkupMap`](enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md) | `MultiStaffInstGroup` | 3 | 3 | 0 | 0 | 0 |
| [`PLAYDEFS::CreateMarkupMap`](enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md) | `PLAYDEFS` | 16 | 14 | 0 | 0 | 2 |
| [`CLEFOCTV::CreateMarkupMap`](enigmaxml-fields/CLEFOCTV.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`StaffStyleAssign::CreateMarkupMap`](enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md) | `StaffStyleAssign` | 5 | 5 | 0 | 0 | 0 |
| [`DURALLOT::CreateMarkupMap`](enigmaxml-fields/DURALLOT.CreateMarkupMap.md) | `DURALLOT` | 1 | 1 | 0 | 0 | 0 |
| [`FrozenSplit::CreateMarkupMap`](enigmaxml-fields/FrozenSplit.CreateMarkupMap.md) | `FrozenSplit` | 5 | 5 | 0 | 0 | 0 |
| [`FRAMEATTS::CreateMarkupMap`](enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md) | `FRAMEATTS` | 27 | 27 | 0 | 0 | 0 |
| [`EXECSHAPE::CreateMarkupMap`](enigmaxml-fields/EXECSHAPE.CreateMarkupMap.md) | `EXECSHAPE` | 10 | 10 | 0 | 0 | 0 |
| [`OssiaBounds::CreateMarkupMap`](enigmaxml-fields/OssiaBounds.CreateMarkupMap.md) | `OssiaBounds` | 4 | 4 | 0 | 0 | 0 |
| [`MarkingsList::CreateMarkupMap`](enigmaxml-fields/MarkingsList.CreateMarkupMap.md) | `MarkingsList` | 3 | 0 | 1 | 1 | 1 |
| [`RepeatOptions::CreateMarkupMap`](enigmaxml-fields/RepeatOptions.CreateMarkupMap.md) | `RepeatOptions` | 25 | 25 | 0 | 0 | 0 |
| [`TextRepeatAssign::CreateMarkupMap`](enigmaxml-fields/TextRepeatAssign.CreateMarkupMap.md) | `TextRepeatAssign` | 15 | 15 | 0 | 0 | 0 |
| [`PlaybackOptions::CreateMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md) | `PlaybackOptions` | 26 | 22 | 0 | 4 | 0 |
| [`PlaybackOptions::CreateMIDIMessageMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateMIDIMessageMarkupMap.md) | `eplay::MIDIMESSAGE` | 3 | 3 | 0 | 0 | 0 |
| [`PlaybackOptions::CreateHyperClickMarkupMap`](enigmaxml-fields/PlaybackOptions.CreateHyperClickMarkupMap.md) | `eplay::HYPERCLICK` | 4 | 4 | 0 | 0 | 0 |
| [`TextRepeatDef::CreateMarkupMap`](enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md) | `TextRepeatDef` | 8 | 7 | 0 | 0 | 1 |
| [`HP_OPTIONS::CreateMarkupMap`](enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md) | `HP_OPTIONS` | 31 | 31 | 0 | 0 | 0 |
| [`PartOptions::CreateMarkupMap`](enigmaxml-fields/PartOptions.CreateMarkupMap.md) | `PartOptions` | 4 | 4 | 0 | 0 | 0 |
| [`NoteShapesList::CreateMarkupMap`](enigmaxml-fields/NoteShapesList.CreateMarkupMap.md) | `NoteShapesList` | 2 | 1 | 0 | 1 | 0 |
| [`NoteShapes::CreateMarkupMap`](enigmaxml-fields/NoteShapes.CreateMarkupMap.md) | `NoteShapes` | 4 | 4 | 0 | 0 | 0 |
| [`SaveFlagsMarkup::CreateMarkupMap`](enigmaxml-fields/SaveFlagsMarkup.CreateMarkupMap.md) | `unsigned short` | 4 | 0 | 0 | 0 | 4 |
| [`FC_PlayData::CreateMarkupMap`](enigmaxml-fields/FC_PlayData.CreateMarkupMap.md) | `FC_PlayData` | 6 | 0 | 0 | 6 | 0 |
| [`FC_LayerPlayData::CreateMarkupMap`](enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md) | `FC_LayerPlayData` | 5 | 5 | 0 | 0 | 0 |
| [`FC_ChannelPlayData::CreateMarkupMap`](enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md) | `FC_ChannelPlayData` | 6 | 6 | 0 | 0 | 0 |
| [`SHAPEDATA::CreateMarkupMap`](enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md) | `SHAPEDATA` | 1 | 0 | 1 | 0 | 0 |
| [`FileURLBookmark::CreateMarkupMap`](enigmaxml-fields/FileURLBookmark.CreateMarkupMap.md) | `FileURLBookmark` | 2 | 1 | 0 | 1 | 0 |
| [`FCFretInst::CreateMarkupMap`](enigmaxml-fields/FCFretInst.CreateMarkupMap.md) | `FCFretInst` | 9 | 3 | 2 | 0 | 4 |
| [`StemDef::CreateMarkupMap`](enigmaxml-fields/StemDef.CreateMarkupMap.md) | `StemDef` | 3 | 3 | 0 | 0 | 0 |
| [`PianoBraceBracketOptions::CreateMarkupMap`](enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md) | `PianoBraceBracketOptions` | 12 | 12 | 0 | 0 | 0 |
| [`TieSpec::CreateMarkupMap`](enigmaxml-fields/TieSpec.CreateMarkupMap.md) | `TieSpec` | 34 | 34 | 0 | 0 | 0 |
| [`DrumLibName::CreateMarkupMap`](enigmaxml-fields/DrumLibName.CreateMarkupMap.md) | `DrumLibName` | 1 | 0 | 0 | 1 | 0 |
| [`SEPARATES_RepeatBack::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatBack.CreateMarkupMap.md) | `SEPARATES_RepeatBack` | 6 | 6 | 0 | 0 | 0 |
| [`SEPARATES_TextRepeat::CreateMarkupMap`](enigmaxml-fields/SEPARATES_TextRepeat.CreateMarkupMap.md) | `SEPARATES_TextRepeat` | 5 | 5 | 0 | 0 | 0 |
| [`SEPARATES_RepeatEndingLine::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatEndingLine.CreateMarkupMap.md) | `SEPARATES_RepeatEndingLine` | 6 | 6 | 0 | 0 | 0 |
| [`SEPARATES_RepeatEndingText::CreateMarkupMap`](enigmaxml-fields/SEPARATES_RepeatEndingText.CreateMarkupMap.md) | `SEPARATES_RepeatEndingText` | 4 | 4 | 0 | 0 | 0 |
| [`LineCurveOptions::CreateMarkupMap`](enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md) | `LineCurveOptions` | 13 | 13 | 0 | 0 | 0 |
| [`MoviePlayerVolume::CreateMarkupMap`](enigmaxml-fields/MoviePlayerVolume.CreateMarkupMap.md) | `MoviePlayerVolume` | 1 | 1 | 0 | 0 | 0 |
| [`SPLITMEAS::CreateMarkupMap`](enigmaxml-fields/SPLITMEAS.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`GFHOLD::CreateMarkupMap`](enigmaxml-fields/GFHOLD.CreateMarkupMap.md) | `GFHOLD` | 10 | 10 | 0 | 0 | 0 |
| [`PERFDATA::CreateMarkupMap`](enigmaxml-fields/PERFDATA.CreateMarkupMap.md) | `PERFDATA` | 5 | 5 | 0 | 0 | 0 |
| [`NoteAlterBase::CreateMarkupMap`](enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md) | `NoteAlterBase` | 11 | 11 | 0 | 0 | 0 |
| [`PlaybackRouteName::CreateMarkupMap`](enigmaxml-fields/PlaybackRouteName.CreateMarkupMap.md) | `PlaybackRouteName` | 1 | 0 | 0 | 1 | 0 |
| [`OssiaHeader::CreateMarkupMap`](enigmaxml-fields/OssiaHeader.CreateMarkupMap.md) | `OssiaHeader` | 9 | 8 | 0 | 1 | 0 |
| [`ArticAssign::CreateMarkupMap`](enigmaxml-fields/ArticAssign.CreateMarkupMap.md) | `ArticAssign` | 12 | 12 | 0 | 0 | 0 |
| [`ShapeExprDef::CreateMarkupMap`](enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md) | `ShapeExprDef` | 22 | 21 | 0 | 0 | 1 |
| [`TempoDef::CreateMarkupMap`](enigmaxml-fields/TempoDef.CreateMarkupMap.md) | `TempoDef` | 5 | 5 | 0 | 0 | 0 |
| [`ACCIORDER::CreateMarkupMap`](enigmaxml-fields/ACCIORDER.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`KeySignature::CreateMarkupMap`](enigmaxml-fields/KeySignature.CreateMarkupMap.md) | `KeySignature` | 3 | 3 | 0 | 0 | 0 |
| [`AudioClip::CreateMarkupMap`](enigmaxml-fields/AudioClip.CreateMarkupMap.md) | `AudioClip` | 4 | 4 | 0 | 0 | 0 |
| [`AudioClipEduAttacher::CreateMarkupMap`](enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md) | `AudioClipEduAttacher` | 3 | 3 | 0 | 0 | 0 |
| [`AccidentalOptions::CreateMarkupMap`](enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md) | `AccidentalOptions` | 6 | 6 | 0 | 0 | 0 |
| [`DotOffset::CreateMarkupMap`](enigmaxml-fields/DotOffset.CreateMarkupMap.md) | `DotOffset` | 4 | 4 | 0 | 0 | 0 |
| [`LYRDATA::CreateMarkupMap`](enigmaxml-fields/LYRDATA.CreateMarkupMap.md) | `LYRDATA` | 7 | 7 | 0 | 0 | 0 |
| [`LyricEntryInfo::CreateMarkupMap`](enigmaxml-fields/LyricEntryInfo.CreateMarkupMap.md) | `LyricEntryInfo` | 2 | 2 | 0 | 0 | 0 |
| [`ActiveLyric::CreateMarkupMap`](enigmaxml-fields/ActiveLyric.CreateMarkupMap.md) | `ActiveLyric` | 3 | 3 | 0 | 0 | 0 |
| [`FRAMESPEC::CreateMarkupMap`](enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md) | `FRAMESPEC` | 3 | 3 | 0 | 0 | 0 |
| [`TupletOptions::CreateMarkupMap`](enigmaxml-fields/TupletOptions.CreateMarkupMap.md) | `TupletOptions` | 4 | 4 | 0 | 0 | 0 |
| [`ETextBlock::CreateMarkupMap`](enigmaxml-fields/ETextBlock.CreateMarkupMap.md) | `ETextBlock` | 19 | 19 | 0 | 0 | 0 |
| [`PageTextAssign::CreateMarkupMap`](enigmaxml-fields/PageTextAssign.CreateMarkupMap.md) | `PageTextAssign` | 15 | 15 | 0 | 0 | 0 |
| [`MeasTextAssign::CreateMarkupMap`](enigmaxml-fields/MeasTextAssign.CreateMarkupMap.md) | `MeasTextAssign` | 7 | 7 | 0 | 0 | 0 |
| [`ILIST::CreateMarkupMap`](enigmaxml-fields/ILIST.CreateMarkupMap.md) | `FinVector<short>` | 1 | 1 | 0 | 0 | 0 |
| [`RepeatBack::CreateMarkupMap`](enigmaxml-fields/RepeatBack.CreateMarkupMap.md) | `RepeatBack` | 13 | 13 | 0 | 0 | 0 |
| [`TextOptions::CreateMarkupMap`](enigmaxml-fields/TextOptions.CreateMarkupMap.md) | `TextOptions` | 16 | 15 | 0 | 1 | 0 |
| [`DrumLayoutPMMRef::CreateMarkupMap`](enigmaxml-fields/DrumLayoutPMMRef.CreateMarkupMap.md) | `DrumLayoutPMMRef` | 1 | 1 | 0 | 0 | 0 |
| [`ScoreManagerOptions::CreateMarkupMap`](enigmaxml-fields/ScoreManagerOptions.CreateMarkupMap.md) | `ScoreManagerOptions` | 1 | 1 | 0 | 0 | 0 |
| [`EnigmaFileHeader::CreateMarkupMap`](enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md) | `EnigmaFileHeader` | 20 | 2 | 0 | 0 | 18 |
| [`GraceNoteOptions::CreateMarkupMap`](enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md) | `GraceNoteOptions` | 6 | 6 | 0 | 0 | 0 |
| [`EXECLIST::CreateMarkupMap`](enigmaxml-fields/EXECLIST.CreateMarkupMap.md) | `EXECLIST` | 1 | 0 | 0 | 0 | 1 |
| [`INSTUSED::CreateMarkupMap`](enigmaxml-fields/INSTUSED.CreateMarkupMap.md) | `INSTUSED` | 8 | 7 | 0 | 1 | 0 |
| [`METASTAFFSTYLE::CreateMarkupMap`](enigmaxml-fields/METASTAFFSTYLE.CreateMarkupMap.md) | `METASTAFFSTYLE` | 1 | 1 | 0 | 0 | 0 |
| [`TimeSignatureOptions::CreateMarkupMap`](enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md) | `TimeSignatureOptions` | 14 | 14 | 0 | 0 | 0 |
| [`ENIGMAFONT::CreateMarkupMap`](enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md) | `ENIGMAFONT` | 3 | 3 | 0 | 0 | 0 |
| [`EFONTINFO::CreateMarkupMap`](enigmaxml-fields/EFONTINFO.CreateMarkupMap.md) | `EFONTINFO` | 5 | 4 | 0 | 0 | 1 |
| [`StaffSpecBase::CreateMarkupMap`](enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md) | `StaffSpecBase` | 100 | 96 | 2 | 0 | 2 |
| [`MiscOptions::CreateMarkupMap`](enigmaxml-fields/MiscOptions.CreateMarkupMap.md) | `MiscOptions` | 10 | 10 | 0 | 0 | 0 |
| [`PercussionNoteCode::CreateMarkupMap`](enigmaxml-fields/PercussionNoteCode.CreateMarkupMap.md) | `PercussionNoteCode` | 2 | 2 | 0 | 0 | 0 |
| [`VISETUP::CreateMarkupMap`](enigmaxml-fields/VISETUP.CreateMarkupMap.md) | `VISETUP` | 2 | 2 | 0 | 0 | 0 |
| [`StemOptions::CreateMarkupMap`](enigmaxml-fields/StemOptions.CreateMarkupMap.md) | `StemOptions` | 9 | 8 | 0 | 1 | 0 |
| [`STEMCONNECT::CreateStemConnectMarkupMap`](enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md) | `STEMCONNECT` | 6 | 6 | 0 | 0 | 0 |
| [`FCPartDefinition::CreateMarkupMap`](enigmaxml-fields/FCPartDefinition.CreateMarkupMap.md) | `FCPartDefinition` | 16 | 16 | 0 | 0 | 0 |
| [`TIMELOWER::CreateMarkupMap`](enigmaxml-fields/TIMELOWER.CreateMarkupMap.md) | `TLDATA` | 3 | 0 | 0 | 0 | 3 |
| [`StaffGroup::CreateMarkupMap`](enigmaxml-fields/StaffGroup.CreateMarkupMap.md) | `StaffGroup` | 26 | 25 | 0 | 1 | 0 |
| [`FileAlias::CreateMarkupMap`](enigmaxml-fields/FileAlias.CreateMarkupMap.md) | `FileAlias` | 2 | 1 | 0 | 1 | 0 |
| [`BeamChart::CreateMarkupMap`](enigmaxml-fields/BeamChart.CreateMarkupMap.md) | `BeamChart` | 2 | 2 | 0 | 0 | 0 |
| [`HPTechniqueFilter::CreateMarkupMap`](enigmaxml-fields/HPTechniqueFilter.CreateMarkupMap.md) | `HPTechniqueFilter` | 1 | 0 | 0 | 1 | 0 |
| [`SMP_OPTIONS::CreateMarkupMap`](enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md) | `SMP_OPTIONS` | 13 | 9 | 0 | 4 | 0 |
| [`LAYERATTS::CreateMarkupMap`](enigmaxml-fields/LAYERATTS.CreateMarkupMap.md) | `LAYERATTS` | 11 | 11 | 0 | 0 | 0 |
| [`HENTRY::CreateMarkupMap`](enigmaxml-fields/HENTRY.CreateMarkupMap.md) | `HENTRY` | 42 | 41 | 0 | 1 | 0 |
| [`BankInfo::CreateMarkupMap`](enigmaxml-fields/BankInfo.CreateMarkupMap.md) | `BankInfo` | 3 | 2 | 0 | 1 | 0 |
| [`MeasNumbIndivPos::CreateMarkupMap`](enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md) | `MeasNumbIndivPos` | 8 | 7 | 0 | 1 | 0 |
| [`METAREPEAT::CreateMarkupMap`](enigmaxml-fields/METAREPEAT.CreateMarkupMap.md) | `METAREPEAT` | 1 | 1 | 0 | 0 | 0 |
| [`PrintRecordCocoa::CreateMarkupMap`](enigmaxml-fields/PrintRecordCocoa.CreateMarkupMap.md) | `PrintRecordCocoa` | 2 | 1 | 0 | 1 | 0 |
| [`InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap`](enigmaxml-fields/InsertSymbolInfo.CreateInsertSymbolInfoMarkupMap.md) | `InsertSymbolInfo` | 5 | 4 | 0 | 1 | 0 |
| [`CLEFDEF::CreateMarkupMap`](enigmaxml-fields/CLEFDEF.CreateMarkupMap.md) | `CLEFDEF` | 9 | 8 | 0 | 1 | 0 |
| [`ClefOptions::CreateMarkupMap`](enigmaxml-fields/ClefOptions.CreateMarkupMap.md) | `ClefOptions` | 10 | 9 | 0 | 1 | 0 |
| [`RepeatEndingStart::CreateMarkupMap`](enigmaxml-fields/RepeatEndingStart.CreateMarkupMap.md) | `RepeatEndingStart` | 15 | 15 | 0 | 0 | 0 |
| [`RepeatEndingText::CreateMarkupMap`](enigmaxml-fields/RepeatEndingText.CreateMarkupMap.md) | `RepeatEndingText` | 1 | 0 | 1 | 0 | 0 |
| [`MusicSpacingOptions::CreateMarkupMap`](enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md) | `MusicSpacingOptions` | 27 | 27 | 0 | 0 | 0 |
| [`KeySignatureOptions::CreateMarkupMap`](enigmaxml-fields/KeySignatureOptions.CreateMarkupMap.md) | `KeySignatureOptions` | 12 | 12 | 0 | 0 | 0 |
| [`FSTKEY::CreateMarkupMap`](enigmaxml-fields/FSTKEY.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`edb::MusicSharingLinkage::CreateMarkupMap`](enigmaxml-fields/edb.MusicSharingLinkage.CreateMarkupMap.md) | `edb::MusicSharingLinkage` | 2 | 2 | 0 | 0 | 0 |
| [`SHAPELIST::CreateMarkupMap`](enigmaxml-fields/SHAPELIST.CreateMarkupMap.md) | `SHAPELIST` | 3 | 0 | 1 | 1 | 1 |
| [`RepeatPassList::CreateMarkupMap`](enigmaxml-fields/RepeatPassList.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`CROSSSTAFF::CreateMarkupMap`](enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md) | `CROSSSTAFF` | 2 | 2 | 0 | 0 | 0 |
| [`FretboardSymbol::CreateMarkupMap`](enigmaxml-fields/FretboardSymbol.CreateMarkupMap.md) | `FretboardSymbol` | 1 | 1 | 0 | 0 | 0 |
| [`StaffSystemSpec::CreateMarkupMap`](enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md) | `StaffSystemSpec` | 18 | 18 | 0 | 0 | 0 |
| [`ChordAssign::CreateMarkupMap`](enigmaxml-fields/ChordAssign.CreateMarkupMap.md) | `ChordAssign` | 30 | 30 | 0 | 0 | 0 |
| [`PrintRecord::CreateMarkupMap`](enigmaxml-fields/PrintRecord.CreateMarkupMap.md) | `PrintRecord` | 2 | 1 | 0 | 1 | 0 |
| [`DRUMSTAFF::CreateMarkupMap`](enigmaxml-fields/DRUMSTAFF.CreateMarkupMap.md) | `DRUMSTAFF` | 1 | 1 | 0 | 0 | 0 |
| [`MeasOssiaAssign::CreateMarkupMap`](enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md) | `MeasOssiaAssign` | 4 | 4 | 0 | 0 | 0 |
| [`CROSSCHORD::CreateMarkupMap`](enigmaxml-fields/CROSSCHORD.CreateMarkupMap.md) | `CROSSCHORD` | 2 | 1 | 0 | 0 | 1 |
| [`FloatKeyTime::CreateMarkupMap`](enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md) | `FloatKeyTime` | 14 | 13 | 0 | 1 | 0 |
| [`OssiaMusic::CreateMarkupMap`](enigmaxml-fields/OssiaMusic.CreateMarkupMap.md) | `OssiaMusic` | 11 | 11 | 0 | 0 | 0 |
| [`ShowStaffList::CreateMarkupMap`](enigmaxml-fields/ShowStaffList.CreateMarkupMap.md) | `ShowStaffList` | 1 | 0 | 0 | 1 | 0 |
| [`METASHAPE::CreateMarkupMap`](enigmaxml-fields/METASHAPE.CreateMarkupMap.md) | `METASHAPE` | 2 | 2 | 0 | 0 | 0 |
| [`LY_SYLL_POS_STYLE::CreateMarkupMap`](enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md) | `LY_SYLL_POS_STYLE` | 3 | 3 | 0 | 0 | 0 |
| [`LyricOptions::CreateMarkupMap`](enigmaxml-fields/LyricOptions.CreateMarkupMap.md) | `LyricOptions` | 21 | 17 | 1 | 3 | 0 |
| [`StemAdjust::CreateMarkupMap`](enigmaxml-fields/StemAdjust.CreateMarkupMap.md) | `StemAdjust` | 4 | 4 | 0 | 0 | 0 |
| [`METACLEF::CreateMarkupMap`](enigmaxml-fields/METACLEF.CreateMarkupMap.md) | `METACLEF` | 1 | 1 | 0 | 0 | 0 |
| [`FlagOptions::CreateMarkupMap`](enigmaxml-fields/FlagOptions.CreateMarkupMap.md) | `FlagOptions` | 20 | 20 | 0 | 0 | 0 |
| [`BeamOptions::CreateMarkupMap`](enigmaxml-fields/BeamOptions.CreateMarkupMap.md) | `BeamOptions` | 14 | 14 | 0 | 0 | 0 |
| [`HHOCKSPEC::CreateMarkupMap`](enigmaxml-fields/HHOCKSPEC.CreateMarkupMap.md) | `HHOCKSPEC` | 2 | 2 | 0 | 0 | 0 |
| [`MarkingCategory::CreateMarkupMap`](enigmaxml-fields/MarkingCategory.CreateMarkupMap.md) | `MarkingCategory` | 19 | 16 | 0 | 3 | 0 |
| [`MarkingCategoryName::CreateMarkupMap`](enigmaxml-fields/MarkingCategoryName.CreateMarkupMap.md) | `MarkingCategoryName` | 1 | 0 | 0 | 1 | 0 |
| [`EntrySize::CreateMarkupMap`](enigmaxml-fields/EntrySize.CreateMarkupMap.md) | `EntrySize` | 1 | 1 | 0 | 0 | 0 |
| [`PercMapRef::CreateMarkupMap`](enigmaxml-fields/PercMapRef.CreateMarkupMap.md) | `PercMapRef` | 2 | 1 | 0 | 1 | 0 |
| [`KeySymList::CreateMarkupMap`](enigmaxml-fields/KeySymList.CreateMarkupMap.md) | `KeySymList` | 1 | 0 | 0 | 1 | 0 |
| [`METADYNAM::CreateMarkupMap`](enigmaxml-fields/METADYNAM.CreateMarkupMap.md) | `METADYNAM` | 2 | 2 | 0 | 0 | 0 |
| [`ENOTE::CreateMarkupMap`](enigmaxml-fields/ENOTE.CreateMarkupMap.md) | `ENOTE` | 16 | 14 | 2 | 0 | 0 |
| [`FC_HPTechnique_Data::CreateMarkupMap`](enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md) | `FC_HPTechnique_Data` | 12 | 12 | 0 | 0 | 0 |
| [`eedit::ArticDefEdit::CreateMarkupMap`](enigmaxml-fields/eedit.ArticDefEdit.CreateMarkupMap.md) | `eedit::ArticDefEdit` | 46 | 0 | 0 | 46 | 0 |
| [`MoviePlayerState::CreateMarkupMap`](enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md) | `MoviePlayerState` | 3 | 3 | 0 | 0 | 0 |
| [`HPTechniqueName::CreateMarkupMap`](enigmaxml-fields/HPTechniqueName.CreateMarkupMap.md) | `HPTechniqueName` | 1 | 0 | 0 | 1 | 0 |
| [`PercussionNoteInfo::CreateMarkupMap`](enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md) | `PercussionNoteInfo` | 6 | 6 | 0 | 0 | 0 |
| [`BEATCHARTCONTROL::CreateMarkupMap`](enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md) | `BEATCHARTCONTROL` | 5 | 4 | 0 | 0 | 1 |
| [`BEATCHART::CreateMarkupMap`](enigmaxml-fields/BEATCHART.CreateMarkupMap.md) | `BEATCHART` | 4 | 4 | 0 | 0 | 0 |
| [`ChordSuffix::CreateMarkupMap`](enigmaxml-fields/ChordSuffix.CreateMarkupMap.md) | `ChordSuffix` | 8 | 8 | 0 | 0 | 0 |
| [`PageOssiaAssign::CreateMarkupMap`](enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md) | `PageOssiaAssign` | 5 | 5 | 0 | 0 | 0 |
| [`BRACKSPEC::CreateMarkupMap`](enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md) | `BRACKSPEC` | 5 | 5 | 0 | 0 | 0 |
| [`FCPartVoicing::CreateMarkupMap`](enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md) | `FCPartVoicing` | 12 | 12 | 0 | 0 | 0 |
| [`FontOptions::CreateMarkupMap`](enigmaxml-fields/FontOptions.CreateMarkupMap.md) | `FontOptions` | 1 | 0 | 0 | 1 | 0 |
| [`SSENTCNCTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md) | `SSENTCNCTSTYLE` | 3 | 3 | 0 | 0 | 0 |
| [`SSCTLPTSTYLE::CreateMarkupMap`](enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md) | `SSCTLPTSTYLE` | 3 | 3 | 0 | 0 | 0 |
| [`SSENDPTADJ::CreateMarkupMap`](enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md) | `SSENDPTADJ` | 5 | 4 | 1 | 0 | 0 |
| [`SSCTLPTADJ::CreateMarkupMap`](enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md) | `SSCTLPTADJ` | 7 | 6 | 1 | 0 | 0 |
| [`SSENDPT::CreateMarkupMap`](enigmaxml-fields/SSENDPT.CreateMarkupMap.md) | `SSENDPT` | 4 | 4 | 0 | 0 | 0 |
| [`SSTERMSEG::CreateMarkupMap`](enigmaxml-fields/SSTERMSEG.CreateMarkupMap.md) | `SSTERMSEG` | 4 | 0 | 0 | 4 | 0 |
| [`SmartShape::CreateMarkupMap`](enigmaxml-fields/SmartShape.CreateMarkupMap.md) | `SmartShape` | 22 | 19 | 0 | 3 | 0 |
| [`SmartShapeMeasMark::CreateMarkupMap`](enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md) | `SmartShapeMeasMark` | 2 | 2 | 0 | 0 | 0 |
| [`SmartShapeEntryMark::CreateMarkupMap`](enigmaxml-fields/SmartShapeEntryMark.CreateMarkupMap.md) | `SmartShapeEntryMark` | 1 | 1 | 0 | 0 | 0 |
| [`FILEDESC::CreateMarkupMap`](enigmaxml-fields/FILEDESC.CreateMarkupMap.md) | `FILEDESC` | 5 | 5 | 0 | 0 | 0 |
| [`AAMOUNT::CreateMarkupMap`](enigmaxml-fields/AAMOUNT.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`TupletDef::CreateMarkupMap`](enigmaxml-fields/TupletDef.CreateMarkupMap.md) | `TupletDef` | 28 | 28 | 0 | 0 | 0 |
| [`MULTIMEASREST::CreateMarkupMap`](enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md) | `MULTIMEASREST` | 12 | 12 | 0 | 0 | 0 |
| [`MultimeasureRestOptions::CreateMarkupMap`](enigmaxml-fields/MultimeasureRestOptions.CreateMarkupMap.md) | `MultimeasureRestOptions` | 1 | 1 | 0 | 0 | 0 |
| [`HPPrefName::CreateMarkupMap`](enigmaxml-fields/HPPrefName.CreateMarkupMap.md) | `HPPrefName` | 1 | 0 | 0 | 1 | 0 |
| [`TIMEUPPER::CreateMarkupMap`](enigmaxml-fields/TIMEUPPER.CreateMarkupMap.md) | `TUDATA` | 4 | 0 | 0 | 0 | 4 |
| [`NoteRestOptions::CreateMarkupMap`](enigmaxml-fields/NoteRestOptions.CreateMarkupMap.md) | `NoteRestOptions` | 10 | 9 | 0 | 1 | 0 |
| [`FCNoteColors::CreateMarkupMap`](enigmaxml-fields/FCNoteColors.CreateMarkupMap.md) | `FCNoteColors` | 3 | 0 | 0 | 0 | 3 |
| [`BypassFxValue::CreateMarkupMap`](enigmaxml-fields/BypassFxValue.CreateMarkupMap.md) | `BypassFxValue` | 1 | 1 | 0 | 0 | 0 |
| [`PlaybackRoute::CreateMarkupMap`](enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md) | `PlaybackRoute` | 7 | 2 | 1 | 0 | 4 |
| [`KEYMAP::CreateMarkupMap`](enigmaxml-fields/KEYMAP.CreateMarkupMap.md) | `unsigned int` | 7 | 0 | 0 | 0 | 7 |
| [`MidiExprs::CreateMarkupMap`](enigmaxml-fields/MidiExprs.CreateMarkupMap.md) | `MidiExprs` | 4 | 4 | 0 | 0 | 0 |
| [`CHSUFFIXPLAY::CreateMarkupMap`](enigmaxml-fields/CHSUFFIXPLAY.CreateMarkupMap.md) | `short` | 1 | 0 | 0 | 0 | 1 |
| [`NAMEPOS::CreateMarkupMap`](enigmaxml-fields/NAMEPOS.CreateMarkupMap.md) | `NAMEPOS` | 7 | 7 | 0 | 0 | 0 |
| [`KEYSATTRIB::CreateMarkupMap`](enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md) | `KEYSATTRIB` | 6 | 6 | 0 | 0 | 0 |
| [`TextExprDef::CreateMarkupMap`](enigmaxml-fields/TextExprDef.CreateMarkupMap.md) | `TextExprDef` | 23 | 22 | 0 | 0 | 1 |
| [`SSLINESTYLE_DASHED_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md) | `SSLINESTYLE_DASHED_PARAMS` | 3 | 3 | 0 | 0 | 0 |
| [`SSLINESTYLE_SOLID_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_SOLID_PARAMS.CreateMarkupMap.md) | `SSLINESTYLE_SOLID_PARAMS` | 1 | 1 | 0 | 0 | 0 |
| [`SSLINESTYLE_CHAR_PARAMS::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md) | `SSLINESTYLE_CHAR_PARAMS` | 2 | 2 | 0 | 0 | 0 |
| [`SSLINESTYLE::CreateMarkupMap`](enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md) | `SSLINESTYLE` | 35 | 22 | 3 | 0 | 10 |
| [`GridGuideOptions::CreateMarkupMap`](enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md) | `GridGuideOptions` | 55 | 50 | 0 | 2 | 3 |
| [`FCFretboard::CreateCellMarkupMap`](enigmaxml-fields/FCFretboard.CreateCellMarkupMap.md) | `FCFretCell` | 4 | 4 | 0 | 0 | 0 |
| [`FCFretboard::CreateBarreMarkupMap`](enigmaxml-fields/FCFretboard.CreateBarreMarkupMap.md) | `FCFretBarre` | 3 | 3 | 0 | 0 | 0 |
| [`FCFretboard::CreateMarkupMap`](enigmaxml-fields/FCFretboard.CreateMarkupMap.md) | `FCFretboard` | 9 | 7 | 2 | 0 | 0 |
| [`MusicSymbolOptions::CreateMarkupMap`](enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md) | `MusicSymbolOptions` | 65 | 65 | 0 | 0 | 0 |
| [`TABALTER::CreateMarkupMap`](enigmaxml-fields/TABALTER.CreateMarkupMap.md) | `TABALTER` | 2 | 2 | 0 | 0 | 0 |
| [`BOOKMARK::CreateMarkupMap`](enigmaxml-fields/BOOKMARK.CreateMarkupMap.md) | `BOOKMARK` | 15 | 15 | 0 | 0 | 0 |
| [`LearnedChordDef::CreateMarkupMap`](enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md) | `LearnedChordDef` | 24 | 24 | 0 | 0 | 0 |
| [`VolumeValue::CreateMarkupMap`](enigmaxml-fields/VolumeValue.CreateMarkupMap.md) | `VolumeValue` | 1 | 1 | 0 | 0 | 0 |
| [`AugmentationDotOptions::CreateMarkupMap`](enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md) | `AugmentationDotOptions` | 6 | 6 | 0 | 0 | 0 |
| [`FCFretStyle::CreateMarkupMap`](enigmaxml-fields/FCFretStyle.CreateMarkupMap.md) | `FCFretStyle` | 25 | 21 | 2 | 2 | 0 |
| [`StaffSize::CreateMarkupMap`](enigmaxml-fields/StaffSize.CreateMarkupMap.md) | `StaffSize` | 1 | 1 | 0 | 0 | 0 |
| [`PageSpec::CreateMarkupMap`](enigmaxml-fields/PageSpec.CreateMarkupMap.md) | `PageSpec` | 9 | 9 | 0 | 0 | 0 |

## Elements without a tag-to-setter map

Handlers that reach no markup map within three calls, and what they do call within two.

| Element | Handler | Evidence |
| --- | --- | --- |
| `blockText` | `TextsMarkupReader::CreateBlockText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `bookmarkText` | `TextsMarkupReader::CreateBookmarkText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `chorus` | `TextsMarkupReader::CreateChorusText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `expression` | `TextsMarkupReader::CreateExpressionText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `fileInfo` | `TextsMarkupReader::CreateFileInfoText` | `TextsMarkupReader::ConvertSpecialCharacters`, `TextsMarkupReader::GetFileInfoTextID`, `edb::put_text`, `edb::eDocList::put_text` |
| `mapGroup` | `MappingsMarkupReader::CreateMappingsFromGroup` | `MappingsMarkupReader::MapGroupOutOfRange`, `MappingsMarkupReader::GetInstance`, `MappingsMarkupReader::AddToMoveMap`, `MappingsMarkupReader::AddToSwitchMap`, `MappingsMarkupReader::AddToEnumMap`, `MappingsMarkupReader::GetMoveMapForTag` |
| `section` | `TextsMarkupReader::CreateSectionText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `smartShapeText` | `TextsMarkupReader::CreateSmartShapeText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |
| `verse` | `TextsMarkupReader::CreateVerseText` | `TextsMarkupReader::CreateText`, `TextsMarkupReader::ConvertSpecialCharacters`, `edb::put_text` |

## Maps no element reaches

Tag-to-setter maps that no element handler or setter reaches in the static code, with the functions that reference their reader objects.

| Map | Reader objects and their users |
| --- | --- |
| `TieControlPoint::CreateMarkupMap` | `0x102bbcb18`: `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `__GLOBAL__sub_I_TieOptions.cpp` |

## Elements accepted with a part ID

`MarkupTagMap::MarkupTagMap()` also fills a set of names at `MarkupTagMap+0x20`. `MarkupTagMap::IsScoreOrUnlinkable` returns true for an element whose part ID (`MarkupElement::GetScoreOrPartID`) is 0, and otherwise only when its name is in this set; `MarkupFileReader::CreateEnigmaDatabaseItem` calls its handler only then.

`articAssign`, `baselinesChords`, `baselinesExprAboveStaff`, `baselinesExprBelowStaff`, `baselinesFingerboards`, `baselinesLyricsChorus`, `baselinesLyricsSection`, `baselinesLyricsVerse`, `baselinesSysChords`, `baselinesSysExprAboveStaff`, `baselinesSysExprBelowStaff`, `baselinesSysFingerboards`, `baselinesSysLyricsChorus`, `baselinesSysLyricsSection`, `baselinesSysLyricsVerse`, `beamAltPrimDownStem`, `beamAltPrimUpStem`, `beamAltSecDownStem`, `beamAltSecUpStem`, `beamExtendDownStem`, `beamExtendUpStem`, `beamStemAdjust`, `beatChart`, `centerShape`, `chordAssign`, `dotOffset`, `entryPartFieldDetail`, `frozenSplit`, `instUsed`, `lockMeas`, `lyrDataChorus`, `lyrDataSection`, `lyrDataVerse`, `measExprAssign`, `measGraphicAssign`, `measNumbIndivPos`, `measOssiaAssign`, `measSpec`, `measTextAssign`, `mmRest`, `multiStaffGroupID`, `namePosAbbrv`, `namePosAbbrvStyle`, `namePosFull`, `namePosFullStyle`, `noteAlter`, `pageGraphicAssign`, `pageOssiaAssign`, `pageSpec`, `pageTextAssign`, `partGlobals`, `repeatBack`, `repeatEndingStart`, `separatesRepeatBack`, `separatesRepeatEndingLine`, `separatesRepeatEndingText`, `separatesTextRepeat`, `smartShape`, `staffGroup`, `staffSize`, `staffStyleAssign`, `staffSystemSpec`, `stemAdjust`, `textRepeatAssign`, `tieAlterEnd`, `tieAlterStart`, `tupletDef`, `voicingDef`.

## Fields not annotated

Mapped fields that did not become annotations, with the reason.

| Record class | Offset | Reason |
| --- | ---: | --- |
| `AcciAlterBase` | `0x4` | the page's field there is 8 bytes, the setter stores 2 |
| `AcciAlterBase` | `0x6` | overlaps the field at +4 |
| `AcciAlterBase` | `0x8` | overlaps the field at +4 |
| `AcciAlterBase` | `0xa` | overlaps the field at +4 |
| `AcciAlterBase` | `0xc` | the page's field there is 8 bytes, the setter stores 2 |
| `AcciAlterBase` | `0xe` | overlaps the field at +c |
| `AcciAlterBase` | `0x10` | overlaps the field at +c |
| `AcciAlterBase` | `0x12` | overlaps the field at +c |
| `BarlineOptions` | `0x10` | the page's field there is 8 bytes, the setter stores 2 |
| `BarlineOptions` | `0x12` | overlaps the field at +10 |
| `BarlineOptions` | `0x14` | overlaps the field at +10 |
| `BarlineOptions` | `0x16` | overlaps the field at +10 |
| `BarlineOptions` | `0x18` | the page's field there is 8 bytes, the setter stores 4 |
| `BarlineOptions` | `0x1c` | overlaps the field at +18 |
| `BeamOptions` | `0x0` | the page's field there is 8 bytes, the setter stores 2 |
| `BeamOptions` | `0x2` | overlaps the field at +0 |
| `BeamOptions` | `0x4` | overlaps the field at +0 |
| `BeamOptions` | `0x6` | overlaps the field at +0 |
| `CLEFDEF` | `0x2` | the page's field there is 2 bytes, the setter stores 4 |
| `ChordSuffix` | `0x0` | the page's field there is 2 bytes, the setter stores 4 |
| `ClefOptions` | `0x0` | the page's field there is 8 bytes, the setter stores 2 |
| `ClefOptions` | `0x2` | overlaps the field at +0 |
| `ClefOptions` | `0x4` | overlaps the field at +0 |
| `ClefOptions` | `0x6` | overlaps the field at +0 |
| `DotOffset` | `0x0` | the page's field there is 4 bytes, the setter stores 2 |
| `DotOffset` | `0x2` | overlaps the field at +0 |
| `ETextBlock` | `0x10` | the page's field there is 8 bytes, the setter stores 4 |
| `ETextBlock` | `0x14` | overlaps the field at +10 |
| `FCFretBarre` | `0x0` | no class page |
| `FCFretBarre` | `0x2` | no class page |
| `FCFretBarre` | `0x3` | no class page |
| `FCFretCell` | `0x0` | no class page |
| `FCFretCell` | `0x2` | no class page |
| `FCFretStyle` | `0x46` | the page's field there is 8 bytes, the setter stores 4 |
| `FCFretStyle` | `0x4a` | overlaps the field at +46 |
| `FC_HPTechnique_Data` | `0x10` | the page's field there is 8 bytes, the setter stores 2 |
| `FC_HPTechnique_Data` | `0x12` | overlaps the field at +10 |
| `FC_HPTechnique_Data` | `0x14` | overlaps the field at +10 |
| `FC_HPTechnique_Data` | `0x16` | overlaps the field at +10 |
| `FretboardSymbol` | `0x0` | the page's field there is 2 bytes, the setter stores 4 |
| `GraceNoteOptions` | `0x0` | the page's field there is 8 bytes, the setter stores 2 |
| `GraceNoteOptions` | `0x2` | overlaps the field at +0 |
| `GraceNoteOptions` | `0x4` | overlaps the field at +0 |
| `GraceNoteOptions` | `0x6` | overlaps the field at +0 |
| `InsertSymbolInfo` | `0x0` | the page's field there is 2 bytes, the setter stores 4 |
| `InsertSymbolInfo` | `0x4` | the page's field there is 2 bytes, the setter stores 4 |
| `InsertSymbolInfo` | `0x10` | the page's field there is 2 bytes, the setter stores 4 |
| `KeySignatureOptions` | `0x6` | the page's field there is 8 bytes, the setter stores 2 |
| `KeySignatureOptions` | `0x8` | overlaps the field at +6 |
| `KeySignatureOptions` | `0xa` | overlaps the field at +6 |
| `KeySignatureOptions` | `0xc` | overlaps the field at +6 |
| `LAYERATTS` | `0xa` | overlaps the field at +8 |
| `LineCurveOptions` | `0x18` | the page's field there is 8 bytes, the setter stores 4 |
| `LineCurveOptions` | `0x1c` | overlaps the field at +18 |
| `METAARTIC` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METACLEF` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METADYNAM` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METADYNAM` | `0xa` | the class page writes no fields (base sizes unknown) |
| `METAKEYSIG` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METAKEYSIG` | `0xa` | the class page writes no fields (base sizes unknown) |
| `METAKEYSIG` | `0xe` | the class page writes no fields (base sizes unknown) |
| `METAKEYSIG` | `0x10` | the class page writes no fields (base sizes unknown) |
| `METAKEYSIG` | `0x12` | the class page writes no fields (base sizes unknown) |
| `METAREPEAT` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METASHAPE` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METASHAPE` | `0xa` | the class page writes no fields (base sizes unknown) |
| `METASTAFFSTYLE` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METATIMESIG` | `0x8` | the class page writes no fields (base sizes unknown) |
| `METATIMESIG` | `0xc` | the class page writes no fields (base sizes unknown) |
| `METATIMESIG` | `0xe` | the class page writes no fields (base sizes unknown) |
| `METATIMESIG` | `0x12` | the class page writes no fields (base sizes unknown) |
| `MSPEC` | `0x2` | the page's field there is 32 bytes, the setter stores 2 |
| `MSPEC` | `0x6` | overlaps the field at +2 |
| `MSPEC` | `0x8` | overlaps the field at +2 |
| `MSPEC` | `0xa` | overlaps the field at +2 |
| `MSPEC` | `0xc` | overlaps the field at +2 |
| `MSPEC` | `0xe` | overlaps the field at +2 |
| `MSPEC` | `0x10` | overlaps the field at +2 |
| `MSPEC` | `0x12` | overlaps the field at +2 |
| `MSPEC` | `0x14` | overlaps the field at +2 |
| `MSPEC` | `0x16` | overlaps the field at +2 |
| `MSPEC` | `0x18` | overlaps the field at +2 |
| `MSPEC` | `0x1a` | overlaps the field at +2 |
| `MSPEC` | `0x1c` | overlaps the field at +2 |
| `MSPEC` | `0x1e` | overlaps the field at +2 |
| `MidiExprs` | `0x0` | the page's field there is 2 bytes, the setter stores 4 |
| `MidiExprs` | `0x4` | the page's field there is 2 bytes, the setter stores 1 |
| `MiscOptions` | `0x4` | the page's field there is 8 bytes, the setter stores 2 |
| `MiscOptions` | `0x6` | overlaps the field at +4 |
| `MiscOptions` | `0x8` | overlaps the field at +4 |
| `MiscOptions` | `0xa` | overlaps the field at +4 |
| `MiscOptions` | `0xc` | the page's field there is 8 bytes, the setter stores 4 |
| `MiscOptions` | `0x10` | overlaps the field at +c |
| `NAMEPOS` | `0xa` | overlaps the field at +8 |
| `NoteAlterBase` | `0x4` | the page's field there is 8 bytes, the setter stores 2 |
| `NoteAlterBase` | `0x6` | overlaps the field at +4 |
| `NoteAlterBase` | `0x8` | overlaps the field at +4 |
| `NoteAlterBase` | `0xa` | overlaps the field at +4 |
| `NoteAlterBase` | `0xc` | the page's field there is 8 bytes, the setter stores 2 |
| `NoteAlterBase` | `0xe` | overlaps the field at +c |
| `NoteAlterBase` | `0x10` | overlaps the field at +c |
| `NoteAlterBase` | `0x12` | overlaps the field at +c |
| `NoteShapesList` | `0x20` | the class page writes no fields (base sizes unknown) |
| `PERFDATA` | `0x0` | the page's field there is 4 bytes, the setter stores 2 |
| `PERFDATA` | `0x2` | overlaps the field at +0 |
| `PageTextAssign` | `0x22` | the page's field there is 8 bytes, the setter stores 2 |
| `PageTextAssign` | `0x24` | overlaps the field at +22 |
| `PageTextAssign` | `0x26` | overlaps the field at +22 |
| `PageTextAssign` | `0x28` | overlaps the field at +22 |
| `PercussionNoteCode` | `0x2` | the page's field there is 8 bytes, the setter stores 2 |
| `PianoBraceBracketOptions` | `0x24` | the page's field there is 8 bytes, the setter stores 4 |
| `PianoBraceBracketOptions` | `0x28` | overlaps the field at +24 |
| `PlaybackRoute` | `0x8` | overlaps the field at +a |
| `RepeatBack` | `0xa` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0xc` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0xe` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0x10` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0x12` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0x14` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0x1a` | the class page writes no fields (base sizes unknown) |
| `RepeatBack` | `0x1c` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x8` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0xa` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0xc` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0xe` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x10` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x12` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x16` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x18` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x1a` | the class page writes no fields (base sizes unknown) |
| `RepeatEndingStart` | `0x1c` | the class page writes no fields (base sizes unknown) |
| `SEPARATES_RepeatBack` | `0x8` | overlaps the field at +14 |
| `SEPARATES_RepeatBack` | `0xa` | overlaps the field at +14 |
| `SEPARATES_RepeatBack` | `0xc` | overlaps the field at +14 |
| `SEPARATES_RepeatBack` | `0xe` | overlaps the field at +14 |
| `SEPARATES_RepeatBack` | `0x10` | overlaps the field at +14 |
| `SEPARATES_RepeatBack` | `0x12` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0x8` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0xa` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0xc` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0xe` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0x10` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingLine` | `0x12` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingText` | `0x8` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingText` | `0xc` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingText` | `0xe` | overlaps the field at +14 |
| `SEPARATES_RepeatEndingText` | `0x12` | overlaps the field at +14 |
| `SEPARATES_TextRepeat` | `0x8` | overlaps the field at +14 |
| `SEPARATES_TextRepeat` | `0xa` | overlaps the field at +14 |
| `SEPARATES_TextRepeat` | `0xc` | overlaps the field at +14 |
| `SEPARATES_TextRepeat` | `0xe` | overlaps the field at +14 |
| `SEPARATES_TextRepeat` | `0x12` | overlaps the field at +14 |
| `SMP_OPTIONS` | `0x90` | the page's field there is 8 bytes, the setter stores 2 |
| `SMP_OPTIONS` | `0x92` | overlaps the field at +90 |
| `SMP_OPTIONS` | `0x94` | overlaps the field at +90 |
| `SMP_OPTIONS` | `0x96` | overlaps the field at +90 |
| `SSLINESTYLE` | `0x4` | the page's field there is 2 bytes, the setter stores 8 |
| `SSLINESTYLE` | `0xc` | overlaps the field at +8 |
| `STEMCONNECT` | `0x6` | the page's field there is 8 bytes, the setter stores 2 |
| `STEMCONNECT` | `0x8` | overlaps the field at +6 |
| `STEMCONNECT` | `0xa` | overlaps the field at +6 |
| `STEMCONNECT` | `0xc` | overlaps the field at +6 |
| `ShapeExprDef` | `0x26` | overlaps the field at +24 |
| `SmartShapeOptions` | `0xe` | the page's field there is 8 bytes, the setter stores 4 |
| `SmartShapeOptions` | `0x12` | overlaps the field at +e |
| `SmartShapeOptions` | `0x26` | the page's field there is 8 bytes, the setter stores 4 |
| `SmartShapeOptions` | `0x2a` | overlaps the field at +26 |
| `SmartShapeOptions` | `0x54` | the page's field there is 8 bytes, the setter stores 2 |
| `SmartShapeOptions` | `0x56` | overlaps the field at +54 |
| `SmartShapeOptions` | `0x58` | overlaps the field at +54 |
| `SmartShapeOptions` | `0x5a` | overlaps the field at +54 |
| `StaffSpecBase` | `0x18` | the page's field there is 2 bytes, the setter stores 1 |
| `StaffSpecBase` | `0x19` | overlaps the field at +18 |
| `StaffSpecBase` | `0x1a` | the page's field there is 2 bytes, the setter stores 1 |
| `StaffSpecBase` | `0x1b` | overlaps the field at +1a |
| `StaffSpecBase` | `0x22` | the page's field there is 2 bytes, the setter stores 1 |
| `StaffSpecBase` | `0x23` | overlaps the field at +22 |
| `StemOptions` | `0x0` | the page's field there is 8 bytes, the setter stores 2 |
| `StemOptions` | `0x2` | overlaps the field at +0 |
| `StemOptions` | `0x4` | overlaps the field at +0 |
| `StemOptions` | `0x6` | overlaps the field at +0 |
| `TextExprDef` | `0x26` | overlaps the field at +24 |
| `TextOptions` | `0x8` | the page's field there is 4 bytes, the setter stores 2 |
| `TextOptions` | `0xa` | overlaps the field at +8 |
| `TextOptions` | `0x10` | the page's field there is 8 bytes, the setter stores 4 |
| `TextOptions` | `0x14` | overlaps the field at +10 |
| `TextOptions` | `0x18` | the page's field there is 8 bytes, the setter stores 2 |
| `TextOptions` | `0x1a` | overlaps the field at +18 |
| `TextOptions` | `0x1c` | overlaps the field at +18 |
| `TextOptions` | `0x1e` | overlaps the field at +18 |
| `TextOptions` | `0x20` | the page's field there is 4 bytes, the setter stores 2 |
| `TextOptions` | `0x22` | overlaps the field at +20 |
| `TextRepeatAssign` | `0x8` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0xa` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0xc` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0xe` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0x10` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0x12` | the class page writes no fields (base sizes unknown) |
| `TextRepeatAssign` | `0x14` | the class page writes no fields (base sizes unknown) |
| `TextRepeatDef` | `0x4` | overlaps the field at +0 |
| `TextRepeatDef` | `0x6` | overlaps the field at +0 |
| `TieSpec` | `0xc` | overlaps the field at +a |
| `TieSpec` | `0xe` | overlaps the field at +a |
| `TieSpec` | `0x10` | overlaps the field at +a |
| `TupletDef` | `0x0` | the page's field there is 4 bytes, the setter stores 2 |
| `TupletDef` | `0x2` | overlaps the field at +0 |
| `TupletOptions` | `0x1e` | overlaps the field at +18 |
| `eplay::HYPERCLICK` | `0x0` | no class page |
| `eplay::HYPERCLICK` | `0x2` | no class page |
| `eplay::HYPERCLICK` | `0x4` | no class page |
| `eplay::HYPERCLICK` | `0x6` | no class page |
| `eplay::HYPERCLICK` | `0x7` | no class page |
| `eplay::HYPERCLICK` | `0x9` | no class page |
| `eplay::MIDIMESSAGE` | `0x0` | no class page |
| `eplay::MIDIMESSAGE` | `0x1` | no class page |
| `eplay::MIDIMESSAGE` | `0x2` | no class page |
