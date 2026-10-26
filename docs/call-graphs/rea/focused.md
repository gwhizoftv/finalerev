# Focused REA call relationships

[Component origins](../../THIRD-PARTY.md) · [Origin sidecar](../origins.tsv)

Generated from native REA evidence. Calls describe static relationships, not runtime execution order.

The evidence column resolves through [evidence-index.tsv](evidence-index.tsv) to an exact response line in the capture manifest.

Candidate jumps and provider-untyped relationships are kept distinct from verified calls.

## `0x10026ecbc`

- `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const`
- `__ZNK3edb15EntryRecordList9LoadEntryEiRNS_8FinEntryE`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x10026ed0c` | `0x10026de10` `edb::FinEntry::operator=(edb::FinEntry const&)` | direct-call | `ev_a246cb5baf7c32622c345a55c4669bd432887fbda10172afbf1de46c41478df1` |

## `0x10026ed1c`

- `edb::EntryRecordList::LoadEntry(int, HENTRY&) const`
- `__ZNK3edb15EntryRecordList9LoadEntryEiR6HENTRY`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x10026ed50` | `0x10026ecbc` `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const` | direct-call | `ev_3eb306c08567086fabf292f826d3ac89f948bf7ddb7048d782fb56dd061f31a5` |
| `0x10026ed68` | `0x10026edb8` `HENTRY::ConvertFinEntry(int, edb::FinEntry const&)` | direct-call | `ev_3eb306c08567086fabf292f826d3ac89f948bf7ddb7048d782fb56dd061f31a5` |
| `0x10026ed7c` | `0x100b2748c` `__ZdaPv` | direct-call | `ev_3eb306c08567086fabf292f826d3ac89f948bf7ddb7048d782fb56dd061f31a5` |

REA independently reports calls to the FinEntry overload at 0x10026ed50 and HENTRY::ConvertFinEntry at 0x10026ed68. This establishes a static load/conversion path. It does not establish a playback path or the runtime organization of all entry objects.

Evidence: `ev_3eb306c08567086fabf292f826d3ac89f948bf7ddb7048d782fb56dd061f31a5`.

## `0x10026edb8`

- `HENTRY::ConvertFinEntry(int, edb::FinEntry const&)`
- `__ZN6HENTRY15ConvertFinEntryEiRKN3edb8FinEntryE`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x10026ee5c` | `0x100b27648` `_bzero` | direct-call | `ev_8dad348c440c0f0d9de9b505c548518e6a64363829daaf77c4e3b4027c4d26b1` |

## `0x10026ee68`

- `edb::EntryRecordList::SaveEntry(HENTRY const&, edb::UndoTransactionList&)`
- `__ZN3edb15EntryRecordList9SaveEntryERK6HENTRYRNS_19UndoTransactionListE`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x10026ee8c` | `0x10026dc70` `edb::FinEntry::FinEntry(HENTRY const&)` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026eeb0` | `0x10026fcd4` `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntr…` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026eec0` | `0x10026dfc0` `edb::operator==(edb::FinEntry const&, edb::FinEntry const&)` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026eedc` | `0x100318110` `edb::UndoTransactionList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026eee8` | `0x10047cfe8` `SetCurrentEnigmaDocumentDirtyFlag(EDIRTYFLAG)` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026eef4` | `0x10026de10` `edb::FinEntry::operator=(edb::FinEntry const&)` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |
| `0x10026ef10` | `0x100b2748c` `__ZdaPv` | direct-call | `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72` |

The save function has seven provider-reported direct call sites. Its symbol identifies HENTRY and UndoTransactionList arguments; those parameter types alone do not add edges. Follow the target addresses in functions.tsv for all aliases and class/source associations.

Evidence: `ev_6f93d8254ac0c9a1b42ba433a3d397ca2bea520f0db18a9a04137baf2b9c7f72`.

## `0x1002713f4`

- `emidi::MIDIQUEUE::setPlaybackLatency(double)`
- `__ZN5emidi9MIDIQUEUE18setPlaybackLatencyEd`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x100271414` | `0x100b27360` `__ZNSt3__15mutex4lockEv` | direct-call | `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12` |
| `0x100271424` | `0x10027145c` shared body; 2 catalog aliases (see functions.tsv) | direct-call | `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12` |
| `0x100271430` | `0x10027145c` shared body; 2 catalog aliases (see functions.tsv) | direct-call | `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12` |
| `0x100271444` | `0x100b2736c` `__ZNSt3__15mutex6unlockEv` | tail-call | `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12` |

The calls at 0x100271424 and 0x100271430 both target the shared body at 0x10027145c. Both call sites and both documented refreshMarkers template aliases are retained. Two aliases identify one machine-code node; this does not prove that the source templates had identical types.

Evidence: `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12`.

The setter preserves the incoming floating-point argument in d8 and this in x20, then stores d8 at this + 0xa0. It passes this + 0x48 to the mutex lock/unlock thunks. The two refresh calls receive addresses this + 0xa8 and this + 0x88. These are instruction-level observations; original member names, complete object layout, and latency units remain unresolved. The shared class table retains its existing slots.

Evidence: `ev_aeb0cd7e6ff069eb79d1c7cbe0afe233bf2ab28a1201d2e75b82f4e32fb75559`, `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12`.

```asm
0x100271404: mov v8.16B, v0.16B
0x100271408: mov x20, x0
0x10027140c: add x19, x0, #0x48
0x100271410: mov x0, x19
0x100271414: bl 0x100b27360
0x100271418: str d8, [x20, #0xa0]
0x10027141c: add x1, x20, #0xa8
0x100271428: add x1, x20, #0x88
```

Ghidra reports the transfer at 0x100271444 as an UNCONDITIONAL_CALL and its target resolver reports direct. The independent instruction listing shows b, after restoring x30 and the stack frame. The enrichment layer therefore classifies this one reviewed edge as tail-call; the original native responses are unchanged. The target is the std::__1::mutex::unlock() import thunk, bound by Ghidra to EXTERNAL:0x259 in /usr/lib/libc++.1.dylib; the lock thunk at 0x100b27360 binds to EXTERNAL:0x258. Other provider-classified direct calls have not all been inspected for tail transfers.

Evidence: `ev_aeb0cd7e6ff069eb79d1c7cbe0afe233bf2ab28a1201d2e75b82f4e32fb75559`, `ev_012aed95201c8c1994635dc8cf5f0cbbca262177659ea67518fafc7e986c5f12`, `ev_605e1728da5921ca4b9e1736c718fe3fd6141cfca22785c8d23d2c58ef03fe9e`, `ev_56100e96d21066ba6c6c2f8edc2c35bc48235f9d18449f0c3253cbdcfb6d2ca7`.

```asm
0x100271434: mov x0, x19
0x100271438: ldp x29, x30, [sp, #0x20]
0x10027143c: ldp x20, x19, [sp, #0x10]
0x100271440: ldp d9, d8, [sp], #0x30
0x100271444: b 0x100b2736c
```

## `0x10027145c`

- `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>>(std::__1::map<int, emidi::MIDIPACKET, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MIDIPACKET>>>&)`
- `void emidi::MIDIQUEUE::refreshMarkers<std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>>(std::__1::map<int, emidi::MeasureStatus, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, emidi::MeasureStatus>>>&)`
- `__ZN5emidi9MIDIQUEUE14refreshMarkersINSt3__13mapIiNS_10MIDIPACKETENS2_4lessIiEENS2_9allocatorINS2_4pairIKiS4_EEEEEEEEvRT_`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |
| `0x10027146c` | `0x10027199c` shared body; 2 catalog aliases (see functions.tsv) | direct-call | `ev_5aa993b274fc7a5267ce7cffe1c1852f3da6341f6d28770568fe3202b0e29e1e` |
| `0x100271484` | `0x100271ae4` shared body; 9 catalog aliases (see functions.tsv) | direct-call | `ev_5aa993b274fc7a5267ce7cffe1c1852f3da6341f6d28770568fe3202b0e29e1e` |

## `0x100271728`

- `emidi::MIDIQUEUE::applyLatencyOffset(int)`
- `__ZN5emidi9MIDIQUEUE18applyLatencyOffsetEi`

Analysis status: **analyzed**.

| Call site | Target | Kind | Evidence |
| --- | --- | --- | --- |

This leaf reads the same this + 0xa0 location into a floating-point register, multiplies it by a loaded constant, adds the converted integer argument, and converts the result back to an integer register. The constant value and latency units are not established by this capture. No call edge is inferred from the shared field offset.

Evidence: `ev_8c47e3c1057490c12081956888add81884b391835a18882031763c00b5e8f074`.

```asm
0x100271728: scvtf d0, w1
0x10027172c: ldr d1, [x0, #0xa0]
0x100271730: adrp x8, 0x10285b000
0x100271734: ldr d2, [x8, #0xd38]
0x100271738: fmul d1, d1, d2
0x10027173c: fadd d0, d0, d1
0x100271740: fcvtzs w0, d0
```
