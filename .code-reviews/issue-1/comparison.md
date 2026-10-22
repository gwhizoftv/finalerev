# Issue 1 implementation comparison

Protocol version: 1. Action: `4e4e5187-629e-4387-9b34-dc0302345cd5`.

## Comparison

Recommend the **codex** implementation. It most completely carries out the
selected plan's five-client setup instructions, while distinguishing documented
configuration from a live connection test. This recommendation accepts the
documentation as a guide; it does not certify installed tools, working MCP
connections, or Finale file compatibility.

The exact implementation pins reviewed were:

| Agent | Implementation pin | Assessment |
| --- | --- | --- |
| muse | `b5e6aac33a7f9e8c6498f7426b7e26b14296a077` | Covers the requested outline and preserves a clear Muse integration gap. The other client rows lack concrete configuration locations and discovery commands, and its Codex example omits a necessary timeout allowance. |
| cursor | `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e` | Concise and careful about observed Node/JDK differences, installed entrypoints, native decompiler placement, and lazy provider startup. Cursor/Antigravity paths and the Muse registration are deferred, so it gives less complete operational guidance. No additional blocking correctness finding established. |
| claude | `424cc080a063b7d38fdf79f41ddefecf071cbbbe` | Useful setup sequence, concrete native-helper recipe, and sensible compatibility milestones. Antigravity remains underspecified. Muse registration is marked unverified and lacks a tool timeout covering the provider allowance. |
| antigravity | `2be5e96d2f5b5d303d61894f9b660c7935569eb2` | Detailed host inventory, explicit provider controls, and a good distinction between opening a session and querying Ghidra. It adds more speculative product detail, leaves Muse registration unresolved, and weakens the integration completion gate to allow a CLI workflow. |
| codex | `034c7857acf0952a33d5a2559427d6fc26740a07` | Gives concrete paths and discovery checks for all five actual launchers, a sourced Muse stdio recipe, explicit child-process environment, matching client/provider timeout guidance, and appropriately bounded compatibility gates. No blocking correctness finding established. |

### Findings requiring correction in the affected alternatives

1. **[P2] muse — `docs/SETUP.md:210`.** A manual Codex registration must
   allow the first Ghidra-backed tool call to outlast the provider's startup
   budget. This TOML contains only `command` and `args`; if used to create the
   registration shown, Codex applies its documented 60-second tool default.
   A query requiring 90 seconds then fails at the client despite being within
   REA's 330-second startup allowance. The guide gives no timeout remedy.
   REA-generated configuration already provides a longer allowance, so this
   finding concerns the displayed registration shape, not the generated setup
   path. Preserve or show `tool_timeout_sec = 450` for the default provider
   budget, and increase it with any larger provider allowance. Sources:
   [Codex MCP options](https://learn.chatgpt.com/docs/extend/mcp?surface=cli) and
   [REA client timeout contract](https://github.com/morluto/rea/blob/main/docs/client-configuration.md#codex-and-devin).

2. **[P2] claude — `docs/SETUP.md:247`.** The manual Muse server entry must
   budget enough time for the first provider query, because no REA Muse adapter
   fills in the missing client settings. This entry omits `tool_timeout_sec`;
   Muse's documented default is 300 seconds. A first query taking 310 seconds
   therefore fails at Muse while still within Ghidra's default 330-second
   startup allowance. Raising only the REA environment deadline cannot repair
   that client-side limit. Add an explicit matching timeout and explain how to
   increase both budgets. The omission was confirmed by parsing the displayed
   JSON; the timeout behavior follows from the
   [Muse per-server settings](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/)
   and the REA allowance cited above. This was a static check, not an observed
   live timeout.

3. **[P2] antigravity — `docs/SETUP.md:465`.** The all-agent integration gate
   must retain an unresolved MCP connection as an open requirement. Issue 1
   requests REA/Ghidra through MCP for each coord agent; the selected plan permits
   a CLI fallback while an unsupported integration is investigated, not as proof
   that the connection works. Gate 1 accepts either a verified live session
   **or an explicitly documented CLI workflow**. It can therefore be declared
   complete while Muse has never connected, and even when that CLI workflow has
   only been written down. Keep provider/CLI readiness separate and require
   discovery plus a provider-backed query from every agent before marking the
   MCP gate complete.

### Completeness and scope

All five product changes reuse the existing `docs/SETUP.md`. The coordinator's
changed-path inventories show only that product path plus existing workflow
plans, reviews, and participation signals. None adds product code, dependencies,
application scaffolds, tests, or unrelated refactors. The baseline has no
application functions, parser tests, or fixtures to reuse, so keeping this issue
to the existing document is appropriate. No implementation needs permanent
tests that merely assert prose.

All five choose Ghidra with optional Hopper, recommend Swift without a mandatory
second core language, separate native compatibility from MusicXML interchange,
and defer writing until evidence and round trips exist. Cursor and codex are
particularly restrained about asserting native-format structure. Claude and
antigravity label their `score.dat` discussion as a hypothesis with a source;
that is evidence to investigate, not established compatibility.

The selected plan explicitly allowed a documented Muse limitation when a stdio
registration could not be established. The fallback in muse and cursor is
therefore not itself a plan violation. However, the official
[Muse MCP guide](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/)
now supplies a concrete user-settings path, stdio entry, and `/mcp` discovery
route. Codex incorporates this evidence, including required settings structure
and restart behavior, while retaining the unexecuted live test. This is a
substantive completeness advantage. The correct conclusion is that registration
is documented and live integration remains pending.

Codex also resolves the Antigravity CLI path using its
[configuration documentation](https://www.antigravity.google/docs/cli/gcli-migration)
and names Cursor's `agent` discovery commands from
[Cursor's CLI documentation](https://cursor.com/docs/cli/mcp). The other
implementations can still use setup previews to locate generated files, but
those previews leave more investigation for the operator. Antigravity's
fixed 8G heap examples, named future library targets, playback architecture,
and broader format inventory add decisions beyond what is necessary to explain
the chosen plan; they do not expand the actual changed-file scope.

### Verification evidence and limits

Read the five bound `docs/SETUP.md` files directly and used the coordinator's
provided changed-path inventories. No peer branch fetch, reconstructed Git
diff, or pinned `git show` was needed. The current action contains no recorded
per-pin coordinator verification results; no matching verification-result
artifact was found in the issue runtime search. Missing results are not a pass.

For the unchanged codex product pin, the implementation turn already recorded
seven substantive numbered sections, five agent entries, syntax checks for nine
shell blocks and one JSON and one TOML example, and matching action/signal
values. Its commit/push hooks selected the allowlisted documentation profile
and declared no commands. Those checks were not rerun for this comparison.
Other implementations' descriptions of host observations are not evidence of
successful REA installation or a live provider/client test.

Additional investigation here was limited to the two timeout findings: parsed
the affected TOML/JSON blocks, confirmed the absent timeout fields, and checked
the documented client defaults against REA's provider allowance. No software
was installed, no agent configuration was edited, no decompiler was run, and no
score or application was opened. Validate this comparison's heading, bound pin
citations and finding locations before publishing; product suites are not
required for this evidence-only artifact.
