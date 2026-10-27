# Legacy `.mus` import sample

[Issue #51](https://github.com/gwhizoftv/finalerev/issues/51) asks whether the
open-source [openmusx/finale-mus-reader](https://github.com/openmusx/finale-mus-reader)
can import the legacy `.mus` files that Finale 2012 and earlier wrote. This
document records a first sample of real files read with that reader. It covers
the reader runs only. Comparison against Finale 27 is a separate follow-up
(see [Limits](#limits)).

Run date: **2026-10-27 UTC** on the host in [TOOLING.md](TOOLING.md).

## Tools

The pinned builds from issue #46 were reused; nothing was rebuilt or patched.
Pins are in [`tools/openmusx-evaluation/dependencies.json`](../tools/openmusx-evaluation/dependencies.json).

| Tool | Pin | Role here |
| --- | --- | --- |
| finale-mus-reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` | Reads `.mus` into a musxdom document |
| `openmusx-evaluation-probe` (issue #46, Debug) | SHA-256 `293ab97a…` | `mus` mode: reader → musxdom model, then entry/measure/hold/tuplet counts and musxdom log messages |
| denigma CLI 4.0.0 (Debug) | `d76250e70c67a70a356182837f7e22b81b4f8deb`, SHA-256 `8c29abfc…` | `export FILE --musicxml OUT`: the same reader, then denigma's MusicXML exporter |

Denigma refuses to export `.mus` as EnigmaXML or `.musx`, so the reader's output
is a musxdom document, not EnigmaXML. Full hashes are in
[`mus-import/evidence.json`](mus-import/evidence.json).

## Corpus and sample

`scripts/mus-corpus.py select` walked the installed
`/Library/Application Support/MakeMusic` folder and the owner's archive folders
of pre-2014 Finale work. The archive folders also hold copies of older Finale
installs' own sample and exercise folders, so "archived" does not mean
"written by the owner".

- 15,112 `.mus` files. **5,378 were zero-byte** online-only cloud placeholders
  with no local content and were skipped.
- 3,264 unique files by SHA-256: 987 only in the installed folder, 2,277 in the
  archives.
- Each file was grouped by the **product banner in its 0x200-byte header**, which
  names the release that last saved it. The folder name is not reliable: a
  "Finale 2004" folder holds files saved by Finale 2002. One file has no
  recognizable banner.
- Per saving version, five files were picked at evenly spaced positions by size,
  always including the smallest and largest: **71 files**.

## Results

Every file was read from a private read-only copy, with a 300-second limit per
tool. Source hashes were checked before and after. The whole run took 36 s.

| Saving version | Unique files | Sampled | Size range (bytes) | musxdom model | MusicXML |
| --- | --- | --- | --- | --- | --- |
| Finale 97 | 61 | 5 | 34,722–137,878 | 5/5 | 5/5 |
| Finale 2000 | 15 | 5 | 97,801–332,514 | 5/5 | 5/5 |
| Finale 2001 | 131 | 5 | 27,753–133,147 | 5/5 | 4/5 |
| Finale 2002 | 790 | 5 | 3,087–148,840 | 5/5 | 5/5 |
| Finale 2003 | 84 | 5 | 3,368–159,970 | 5/5 | 5/5 |
| Finale 2004 | 41 | 5 | 29,300–150,401 | 5/5 | 5/5 |
| Finale 2004b | 14 | 5 | 63,147–320,011 | 5/5 | 5/5 |
| Finale 2005 | 83 | 5 | 28,432–413,571 | 5/5 | 5/5 |
| Finale 2006 | 364 | 5 | 4,322–847,422 | 5/5 | 5/5 |
| Finale 2007 | 251 | 5 | 3,644–723,141 | 5/5 | 5/5 |
| Finale 2008 | 87 | 5 | 20,352–1,029,534 | 5/5 | 4/5 |
| Finale 2009 | 77 | 5 | 21,033–858,699 | 5/5 | 4/5 |
| Finale 2010 | 192 | 5 | 32,566–1,125,724 | 5/5 | 3/5 |
| Finale 2012 | 1,073 | 5 | 6,294–335,472 | 5/5 | 5/5 |
| no banner | 1 | 1 | 147,392 | 1/1 | 1/1 |
| **Total** | 3,264 | 71 | | **71/71** | **66/71** |

- **The reader built a musxdom document for all 71 files**, with no musxdom
  warning or error messages. The largest had 23,231 entries.
- **MusicXML export failed on 5 files**, all with the same Debug assertion in
  denigma's exporter: `Assertion failed: (!(!shape)), function
  processSmartShapesForStaff, file musicxml_smartshapes.cpp, line 927`. A smart
  shape (slur, hairpin and so on) that a staff refers to was missing when looked
  up. All five are large archived scores (190 KB to 1.1 MB) saved by Finale
  2001–2010. Whether the reader left the reference dangling or the exporter
  mishandles it is not established. A Release build was not tried.
- Other exporter messages, which did not stop export, include "The score's
  layout has not been fully calculated" and fret-instrument inconsistencies.

## Limits

- **Loading is not fidelity.** A document that loads without messages can still
  be wrong or incomplete. The reader's README says ossias are not yet read.
  Nothing here compares the imported music with what Finale shows.
- The probe's entry counts and the MusicXML note counts measure different
  things: a Finale entry is a note, chord or rest, and may sit in no frame,
  while MusicXML has one `note` element per chord note. Both are recorded per
  file but are not compared.
- The oldest saving version on this host is Finale 97. No file saved by
  Finale 1.x–3.x or Finale 98 was found, so those eras are untested here.
- The banner gives the release that last saved a file, not the one that created
  it. The reader reports both only in an instrumented build, which was not used.
- Debug builds were used, as in issue #46.

## Follow-ups

1. **Finale 27 comparison (issue #51's remaining acceptance).** While Finale 27
   still runs, open copies of a subset of these 71 files and record whether
   each opens and any warnings. Keep Finale's PDF and `.musx` Save As, then
   compare with the reader's document.
2. Find the cause of the smart-shape assertion with the five failing files:
   whether the reader leaves a reference dangling or the exporter mishandles it.
   Report it upstream if it is a reader or denigma defect.

## Reproduce

```bash
# Run from the repository root. Builds come from the issue #46 run directory.
run="$FINALEREV_WORK/issue-51/run-$(date -u +%Y%m%dT%H%M%SZ)"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/mus-corpus.py select \
  "/Library/Application Support/MakeMusic" /path/to/archive/folders... --run "$run"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/mus-corpus.py run "$run"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/mus-corpus.py evidence "$run" docs/mus-import/evidence.json
```

`select` writes `inventory.json` (every unique file, with its paths) and
`sample.json`. `run` keeps each tool's stdout and stderr, the MusicXML, and a
`result.json` per file under `rows/<sha256>/`. The evidence for this document is
in `$FINALEREV_WORK/issue-51/run-20261027T052834Z/`. The committed
`evidence.json` holds hashes, sizes, versions and results only, with no paths or
titles. `sh scripts/check.sh` re-checks its counts and that it holds no host
paths.
