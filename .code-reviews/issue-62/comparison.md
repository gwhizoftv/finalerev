# Issue 62 implementation comparison — muse

Implementations compared at the bound product pins: muse
`4ee8c8f7fdc24fe6f30c124764dde75eafe44feb`, claude
`5d146ebadc750731ce9baf0abd26ae04e5033fed`, and codex
`dad29ffa5653d724ddb5925a3329de48913e5165`. Each worktree was read directly;
no peer fetch was used. All three implement the selected claude plan against
the same frozen baseline.

## Comparison

**Where the three pins agree.** The changed-path lists are identical (27
product/doc paths, the same 8 new files under `app/localization/` and
`app/macos/*.lproj/`). All three stay within the issue: no new dependency, no
file-format change, `--inspect` untouched, upstream diagnostics passed
through, score content never translated. All reuse the existing pieces the
plan named — `finalerev-document`, `FCStringWithUTF8`, the existing
`finalerev-document-tests`/`document-core` CTest, the `require`/`Scratch`
test helpers, and source-tree regeneration — and none adds unnecessary files
or refactors outside the plan. The catalog API (`Localization.h`), matching,
fallback and format logic are functionally identical; the English and
Spanish tables are string-for-string identical in all three; and the only
remaining `@"…"` display literals in any `app/macos/*.mm` are the two exempt
product-name uses (`Fluidic` heading and app-menu title). Coordinator
hook verification recorded `ok` for all three implementation-ready signals.

**Finding 1 — muse and codex ship the rejected Italian menu terms; claude
fixed them.**
File and line: `app/localization/ItalianText.cpp:16` and `:20` in the muse
pin (`4ee8c8f7fdc24fe6f30c124764dde75eafe44feb`), `:15` and `:19` in the
codex pin (`dad29ffa5653d724ddb5925a3329de48913e5165`): `MenuFile` =
`Archivio`, `MenuEdit` = `Composizione`. The claude pin
(`5d146ebadc750731ce9baf0abd26ae04e5033fed`) has `File` and `Modifica` at
`:18` and `:22`.
Rule: standard menu titles follow Apple's Italian macOS terminology, as the
selected plan claims and the plan review required.
Failure: an Italian user of the muse or codex build sees a File menu titled
`Archivio` and an Edit menu titled `Composizione` (musical composition),
unlike every other Italian macOS app; the muse and codex catalog tests pass
because they check completeness and placeholder parity, not these values.
Smallest illustrative test (fails on muse/codex, passes on claude):
`require(l10n::text(TextId::MenuFile, Language::Italian) == "File");` and
the same for `MenuEdit` == `"Modifica"`.

**Finding 2 — codex's catalog tests can fail in more ways; muse and claude
share a blind spot in their UTF-8 oracle.**
File and line: `tests/MusicDocumentTests.cpp:59` in the codex pin versus
`:90` (muse) and `:65` (claude) for `static void localization(...)`.
Rule: a validator used as the test oracle for "catalog text is valid UTF-8"
must itself be pinned against invalid input, or the check is vacuous.
Failure: in the muse and claude tests the local UTF-8 validator is only ever
applied to (valid) catalog text, so a validator regression that accepts
everything keeps `document-core` green while the plan's UTF-8 guarantee goes
unproved. The codex test additionally requires its validator to reject
overlong, surrogate, out-of-range, truncated and stray-continuation samples,
rejects malformed placeholders, and checks first-preference order
(`{"it", "es"}` → Italian). The claude pin partially compensates with a
recorded mutation experiment (removing `{0}` from Italian `MenuQuitApp`
made its test fail; restoring it passed), which proves placeholder parity
can fail but says nothing about the UTF-8 validator.
Smallest correction for muse/claude: port codex's invalid-sample assertions
verbatim; they are self-contained in the same `localization(...)` function.

**Finding 3 — attended UI evidence exists only in the codex pin.**
File: `docs/APP-STARTUP.md`, "Localization validation (issue 62)" section,
in each pin.
Rule: translated menus and dialogs are only proved by launching the app in
those languages; missing results are not a pass.
Failure: the muse pin's section states the attended `-AppleLanguages` check
"was not performed", so its Spanish/Italian UI rests on catalog tests and
compilation alone. The claude pin records build/CTest, bundle and
byte-identical `--inspect` evidence but no attended launch either. Only the
codex pin records launching with `(es)`, `(it)` and `(ja)`: translated
menus, welcome, New and Open panels, an Italian `Senza titolo` summary, the
English fallback for Japanese, and a preserved CJK title (`楽譜 中文 𝄞`).
This is an evidence gap, not a code defect, in muse and claude.

**Minor equivalences, not findings.** `MusxImport.cpp` differs only in
qualification style (muse copies `recognition.detail` into a temporary for
its format argument; the others pass it directly — both are safe for the
call). `MusicWindowController.mm` differs in string assembly
(`std::string` concatenation versus the original `ostringstream` shape) with
identical output. `design.json` and `LOCALIZATION.md` differ in wording and
length (69–98 lines) with the same registrations and rules. No pin changes
behaviour the others do not.

**Verdict.** All three pins conform to the selected plan, the approved
scope and the focused-test requirement, and any could be accepted after
Finding 1 is corrected. The claude pin
`5d146ebadc750731ce9baf0abd26ae04e5033fed` is the strongest as it stands: it
is the only one with correct Italian standard menus, and it records a
negative (mutation) test result. The codex pin is the runner-up — strongest
test function and the only attended UI evidence — held back solely by the
two Italian entries. The muse pin is functionally equivalent to claude's
except for those entries and has the thinnest recorded evidence. Recommended
selection: claude, with codex's invalid-UTF-8/placeholder assertions and
attended-check record as the model if a revision round is opened for the
other pins.
