# `SaveFlagsMarkup::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(unsigned short&, MarkupElement const&)`. Built at `0x10040b534`; stored in `0x102bc0498`.

Read for: `velControlSaveFlags (in FC_LayerPlayData::CreateMarkupMap())`, `volControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())`, `panControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())`, `revControlSaveFlags (in FC_ChannelPlayData::CreateMarkupMap())`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `controlOn` | `SaveFlagsMarkup::SetControlOn`<br>`0x10040b6f0` | not decoded | `0x0` | 2 |  | `int16_t` | value not traced to the element: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x102871100]2)) |  | writer found; its value is not a traced field load (SaveFlagsMarkup::AddSaveFlagsToMarkup) | store at 0x10040b71c: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x102871100]2)) |
| `function` | `SaveFlagsMarkup::SetFunction`<br>`0x10040b724` | not decoded | `0x0` | 2 |  | `int16_t` | value not traced to the element: bic([obj+0x0]2, [global+0x102871102]2) | SaveFlagsMarkup::SetFunction(unsigned short&, FinString) | writer found; its value is not a traced field load (SaveFlagsMarkup::AddSaveFlagsToMarkup) | store at 0x10040b4f0: bic([obj+0x0]2, [global+0x102871102]2) |
| `function` | `SaveFlagsMarkup::SetFunction`<br>`0x10040b724` | not decoded | `0x0` | 2 |  | `int16_t` | value not traced to the element: orr([obj+0x0]2, and([global+0x102871102]2)) | SaveFlagsMarkup::SetFunction(unsigned short&, FinString) | writer found; its value is not a traced field load (SaveFlagsMarkup::AddSaveFlagsToMarkup) | store at 0x10040b520: orr([obj+0x0]2, and([global+0x102871102]2)) |
| `useAltController` | `SaveFlagsMarkup::SetUseAltController`<br>`0x10040b77c` | not decoded | `0x0` | 2 |  | `int16_t` | value not traced to the element: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x102871108]2)) |  | writer found; its value is not a traced field load (SaveFlagsMarkup::AddSaveFlagsToMarkup) | store at 0x10040b7a8: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x102871108]2)) |
| `masterControl` | `SaveFlagsMarkup::SetMasterControl`<br>`0x10040b7b0` | not decoded | `0x0` | 2 |  | `int16_t` | value not traced to the element: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x10287110a]2)) |  | writer found; its value is not a traced field load (SaveFlagsMarkup::AddSaveFlagsToMarkup) | store at 0x10040b7dc: orr([obj+0x0]2, bic([obj+0x0]2, [global+0x10287110a]2)) |
