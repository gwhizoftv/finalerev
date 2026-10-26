# `FCPartDefinition::CreateMarkupMap()`

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [fields.tsv](fields.tsv)

Map value type: `void (*)(FCPartDefinition&, MarkupElement const&)`. Built at `0x10063ee6c`; stored in `0x102bc3190`.

Read for: `partDef`.

| Tag | Setter | Status | Offset | Width | Bits | Type | Conversion | Path | Writer | Evidence |
| --- | --- | --- | ---: | ---: | --- | --- | --- | --- | --- | --- |
| `nameID` | `FCPartDefinition::SetPartNameID`<br>`0x10063eca4` | mapped | `0x2` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f660 | store at 0x10063ecc0: GetTwobyteContent() |
| `partOrder` | `FCPartDefinition::SetPartOrder`<br>`0x10063ecdc` | mapped | `0x4` | 2 |  | `uint16_t` | GetUtwobyteContent |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f68c | store at 0x10063ecf8: GetUtwobyteContent() |
| `copies` | `FCPartDefinition::SetNumCopies`<br>`0x10063ed14` | mapped | `0x6` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f6b8 | store at 0x10063ed30: GetTwobyteContent() |
| `printPart` | `FCPartDefinition::SetDoPrint`<br>`0x10063ed4c` | mapped | `0x8` | 2 | `0x1` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f6f0 | store at 0x10063ed54: orr([obj+0x8]2, 1) |
| `extractPart` | `FCPartDefinition::SetDoExtract`<br>`0x10063ed5c` | mapped | `0x8` | 2 | `0x2` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f720 | store at 0x10063ed64: orr([obj+0x8]2, 2) |
| `applyFormat` | `FCPartDefinition::SetApplyFormat`<br>`0x10063ed6c` | mapped | `0x8` | 2 | `0x4` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f750 | store at 0x10063ed74: orr([obj+0x8]2, 4) |
| `needsRecalc` | `FCPartDefinition::SetNeedsRecalc`<br>`0x10063ed7c` | mapped | `0x8` | 2 | `0x8` | `int16_t` | bits from orr(and([obj+0x8]2, 0xfffffff7), csel(8, 0, ne, cmp(1, 0))) | FCPartDefinition::SetRawNeedsUpdateLayout(bool) | confirmed by FCPartDefinition::GetMarkupText at 0x10063f780 | store at 0x100731f8c: orr(and([obj+0x8]2, 0xfffffff7), csel(8, 0, ne, cmp(1, 0))) |
| `needsSpacing` | `FCPartDefinition::SetNeedsSpacing`<br>`0x10063ed84` | mapped | `0x8` | 2 | `0x10` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f7b0 | store at 0x10063ed8c: orr([obj+0x8]2, 16) |
| `isNew` | `FCPartDefinition::SetIsNewPart`<br>`0x10063ed94` | mapped | `0x8` | 2 | `0x20` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f7e0 | store at 0x10063ed9c: orr([obj+0x8]2, 32) |
| `isModified` | `FCPartDefinition::SetIsModified`<br>`0x10063eda4` | mapped | `0x8` | 2 | `0x40` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f810 | store at 0x10063edac: orr([obj+0x8]2, 64) |
| `nameIsDefault` | `FCPartDefinition::SetNameIsDefault`<br>`0x10063edb4` | mapped | `0x8` | 2 | `0x80` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f840 | store at 0x10063edbc: orr([obj+0x8]2, 128) |
| `useAsSmpInst` | `FCPartDefinition::SetUseAsSMPInst`<br>`0x10063edc4` | mapped | `0x8` | 2 | `0x100` | `int16_t` | presence sets the bits |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f870 | store at 0x10063edcc: orr([obj+0x8]2, 256) |
| `unlinkInsts` | `FCPartDefinition::SetUnlinkInstruments`<br>`0x10063edd4` | mapped | `0x8` | 2 | `0x200` | `int16_t` | presence sets the bits | FCPartDefinition::SetUnlinkInstruments(bool, bool, bool) | writer found; its value is not a traced field load (FCPartDefinition::GetMarkupText) | store at 0x100733798: orr([obj+0x8]2, 512) |
| `smartMusicInst` | `FCPartDefinition::SetSmartMusicInst`<br>`0x10063ede4` | mapped | `0xa` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f8d0 | store at 0x10063ee00: GetTwobyteContent() |
| `defaultNameStaff` | `FCPartDefinition::SetDefaultNameStaff`<br>`0x10063ee10` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent |  | confirmed by FCPartDefinition::GetMarkupText at 0x10063f908 | store at 0x10063ee2c: GetTwobyteContent() |
| `defaultNameGroup` | `FCPartDefinition::SetDefaultNameGroup`<br>`0x10063ee3c` | mapped | `0xc` | 2 |  | `int16_t` | GetTwobyteContent; neg(GetTwobyteContent()) |  | no writer found | store at 0x10063ee5c: neg(GetTwobyteContent()) |
