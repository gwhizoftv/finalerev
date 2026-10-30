# Editing, undo and saving (Stage 4, issue 66)

This page describes the production editing core, its supported boundary, the
native `.fluidic` working format and the acceptance evidence. The ownership
contract is in [SETUP.md section 2.2](SETUP.md#22-native-document-and-editable-model-ownership).
Recorded results are in [editing/evidence.json](editing/evidence.json).

## Using the API

```cpp
auto document = finalerev::MusicDocument::open(path);          // or MusicDocument::create("Title")
auto history = std::move(*finalerev::UndoHistory::attach(document));
auto views = document->entries({0, /*staff*/ 1, /*measure*/ 2, /*layer*/ 1, /*voice*/ 1});
auto command = finalerev::NoteEntry::changePitch(*document, views->front().notes.front().handle, {/*E4*/ 2, 0});
if (command) history->execute(std::move(*command));               // one undo item
history->undo();
finalerev::saveDocument(*document, "score.fluidic");             // native, records the counter
finalerev::writeMusxCopy(*document, "score-copy.musx");          // Finale copy of an imported score
```

`UndoHistory::begin(label)` groups several commands into one item. Each command
is validated against the result of the previous commands in the group.
Measure capacity and tuplet completeness are checked for the whole group at
commit.

The document notifies observers after each published change, and the selection
notifies on selection changes. Selection never creates history and never marks
the score dirty. `isDirty()` compares the current music with the saved music, so
returning to the saved state is clean even when entry numbers have advanced.
`needsSave()` additionally reports unsaved allocation and New documents that
have never been saved.

## Supported operations

| Operation | Command | Notes |
| --- | --- | --- |
| Insert note / rest | `insertNote`, `insertRest` | At an exact onset, before an entry or appended. An empty measure gets its frame and layer reference. Allocates a fresh `entnum`. |
| Add chord note | `addChordNote` | Lowest vacant note id 1–12, new incarnation. Duplicate pitches are rejected. |
| Delete note | `deleteNote` | Removes the note and its `noteAlter` records. Deleting the last note leaves a floating rest with the same entry number. |
| Delete entry | `deleteEntry` | Relinks neighbours and frame bounds. An emptied frame and its layer reference are removed. |
| Change pitch | `changePitch` | Written, spelled pitch (C0–B9, alteration −2..2), converted in the key and staff transposition context and verified to round-trip through musxdom. Chord order follows pitch; note ids are kept. |
| Change duration | `changeDuration` | Base 16–8192 EDU with 0–3 dots. Works inside simple tuplets. |
| Change tuplet ratio | `changeTupletRatio` | Simple, non-nested tuplets only. |
| Part-only measure width | `changePartMeasureWidth` | Only an existing explicit `measSpec` part override. The score and other parts are unchanged. |

All edits apply to score music (part 0), voice 1, layers 1–4 of standard-notation
staves. Shared music is reported as affecting the score and every linked part.

## Rejected before any change

The following are rejected with a localized reason:

- **Voice and staff:** voice-2 structure; percussion and tablature staves for
  pitches; nonstandard keys; ambiguous transposition.
- **Position:** grace-note insertion positions; legacy pickup frames; a position
  that disagrees with the music.
- **Timing:** a measure or tuplet left overfull, or a tuplet left incomplete.
- **Attachments:** ties on affected notes; insertion inside a tie; entries with
  lyric, articulation, smart-shape, cross-staff, performance or beam-extension
  data.
- **Tuplets:** deleting a tuplet's first entry; nested tuplets.
- **References:** any record that Stage 4 cannot update and that names the
  deleted entry by an entry-number field. The source is scanned lexically,
  because a record musxdom does not model cannot be assumed to be unrelated.
- **Legacy MUS:** any edit.
- **Identity:** exhausted entry or note numbers.

## Native `.fluidic` format, version 1

The file is a ZIP32 package containing exactly these members:

| Member | Content |
| --- | --- |
| `manifest.json` | `{"format": "org.finalerev.document", "version": 1, "sourceKind": "musx" or "new", "title": …, "highestAllocatedEntry": 0..2147483647}` |
| `source.xml` | Exact import/New baseline EnigmaXML |
| `current.xml` | Exact current EnigmaXML |
| `source.bin` | The original MUSX/FTMX bytes; present exactly when `sourceKind` is `musx`, and its decoded `score.dat` must equal `source.xml` |

On reopen, the change set is reconstructed record by record, and applying it to
the baseline must reproduce `current.xml` byte-for-byte. Only supported record
types may differ. Reopened documents start clean.

The following reject the document with a localized diagnostic:

- an unknown format version;
- an unexpected or duplicate member;
- a CRC or size error;
- invalid JSON;
- a missing or malformed counter.

Repeated saves keep one baseline; packages are never nested. Finale cannot read
`.fluidic`. Use `writeMusxCopy` for a Finale file. A MUSX copy does not carry
the counter and does not mark the document saved.

## Performance

Each commit rebuilds the whole musxdom candidate. This trades speed for a
checkable strong guarantee and no stale derived data. The local Debug
measurements are in [editing/evidence.json](editing/evidence.json): about 25 ms
for small scores and about 0.75 s for a 718-entry score. No Release or
large-score latency claim is made.

## Validation

Routine CI runs `editing-core` on macOS and MSVC:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug -R '^(editing-core|document-core|document-export)$' --no-tests=error
```

The AppKit adapter check needs a window server, so it is opt-in and not part of
routine CI:

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --parallel 2
ctest --preset debug -R '^macos-editing-adapter$'
```

Acceptance on a supplied score writes into a new run directory and never
modifies its input:

```sh
build/debug/app/document/finalerev-document-tests --editing-gate SCORE.musx OUTPUT_DIRECTORY
build/debug/Fluidic.app/Contents/MacOS/Fluidic --inspect OUTPUT_DIRECTORY/run-*/SCORE.gate.fluidic
```

With `-DFINALEREV_MUSX_FIXTURE=…`, CTest also registers `editing-existing-musx`
for the controlled issue-12 copy.

**Finale comparison (pending).** Use the GUI ownership procedure in
[PROCESS.md](PROCESS.md) and `scripts/finale-gui.mjs` with hash-verified copies,
saving only to new names:

1. Open each gate MUSX copy in Finale and save it under a new name.
2. Decode both files and compare the full raw XML and ZIP members.
3. Also compare against an independent Finale edit of the same baseline.
4. Explain only measured, per-case differences, such as the layout fields
   Finale regenerates.
5. Record the results in `editing/evidence.json`, marking each local, CI or
   coordinator.

Until this is done, Stage 4 claims no Finale compatibility beyond W1–W8 of
[PROCESS-RESULTS.md](PROCESS-RESULTS.md).
