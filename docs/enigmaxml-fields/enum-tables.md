# Enum tables

[EnigmaXML fields](../ENIGMAXML-FIELDS.md) · [enums.tsv](enums.tsv)

Maps from the text of an element to an enum value, built by the `XxxMarkup::CreateMarkupMap` functions. A setter that reaches one of these maps converts its element's text through it.

## `ShowKeyMarkup::CreateMarkupMap()`

Value type: `MS_SHOW_KEY`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `asNeeded` | 2 | `0x100156efc` |
| `ignoreKey` | 0 | `0x100156f28` |
| `deltaKey` | 1 | `0x100156f50` |

## `ShowTimeMarkup::CreateMarkupMap()`

Value type: `MS_SHOW_TIME`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `asNeeded` | 2 | `0x100157180` |
| `ignoreTime` | 0 | `0x1001571ac` |
| `deltaTime` | 1 | `0x1001571d4` |

## `TieConnectStyleIndexMarkup::CreateMarkupMap()`

Value type: `TieConnectStyleIndex`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `overStartPosInner` | 0 | `0x1001b18b8` |
| `overEndPosInner` | 1 | `0x1001b18fc` |
| `underStartPosInner` | 2 | `0x1001b1944` |
| `underEndPosInner` | 3 | `0x1001b198c` |
| `overHighestNoteStartPosOver` | 4 | `0x1001b19d4` |
| `overHighestNoteEndPosOver` | 5 | `0x1001b1a1c` |
| `overHighestNoteStemStartPosOver` | 8 | `0x1001b1a64` |
| `overHighestNoteStemEndPosOver` | 9 | `0x1001b1aac` |
| `underLowestNoteStartPosUnder` | 6 | `0x1001b1af4` |
| `underLowestNoteEndPosUnder` | 7 | `0x1001b1b3c` |
| `underLowestNoteStemStartPosUnder` | 10 | `0x1001b1b84` |
| `underLowestNoteStemEndPosUnder` | 11 | `0x1001b1bcc` |

## `TieControlStyleIndexMarkup::CreateMarkupMap()`

Value type: `TieControlStyleIndex`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `shortSpan` | 0 | `0x1001b1dc4` |
| `mediumSpan` | 1 | `0x1001b1e08` |
| `longSpan` | 2 | `0x1001b1e50` |
| `tieEnds` | 3 | `0x1001b1e98` |

## `TieSecondsPlacementMarkup::CreateMarkupMap()`

Value type: `TieOptions::SecondsShiftFlags`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001b2010` |
| `shiftStart` | 1 | `0x1001b2054` |
| `shiftEnd` | 2 | `0x1001b209c` |
| `both` | 3 | `0x1001b20e4` |

## `TieDirectionMarkup::CreateMarkupMap()`

Value type: `TieOptions::DirectionForChords`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `finale37` | 0 | `0x1001b238c` |
| `stemReversal` | 1 | `0x1001b23d0` |
| `splitEvenly` | 2 | `0x1001b2418` |
| `unknown` | 999 | `0x1001b2460` |

## `TieMixedStemMarkup::CreateMarkupMap()`

Value type: `TieOptions::DirectionForMixedStems`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `over` | 0 | `0x1001b26f8` |
| `under` | 1 | `0x1001b273c` |
| `start` | 2 | `0x1001b2784` |

## `TieSpecialPosModeMarkup::CreateMarkupMap()`

Value type: `TieOptions::SpecialPosMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001b2a0c` |
| `center` | 1 | `0x1001b2a50` |
| `avoid` | 2 | `0x1001b2a98` |

## `TieInsetStyleMarkup::CreateMarkupMap()`

Value type: `TieOptions::InsetStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `fixed` | 0 | `0x1001b2d20` |
| `percent` | 1 | `0x1001b2d64` |

## `GraphicDisplayMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001cc604` |
| `one` | 1 | `0x1001cc62c` |
| `all` | 2 | `0x1001cc658` |
| `odd` | 4 | `0x1001cc684` |
| `even` | 8 | `0x1001cc6b0` |

## `GraphicHrzAlignMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001cc908` |
| `left` | 1 | `0x1001cc930` |
| `right` | 2 | `0x1001cc95c` |
| `center` | 4 | `0x1001cc988` |

## `GraphicVrtAlignMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001cca64` |
| `top` | 8 | `0x1001cca8c` |
| `bottom` | 16 | `0x1001ccab8` |
| `center` | 32 | `0x1001ccae4` |

## `GraphicPosFromMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1001ccbc0` |
| `margins` | 64 | `0x1001ccbe8` |
| `paper` | 128 | `0x1001ccc14` |

## `ChordAlignmentMarkup::CreateMarkupMap()`

Value type: `ChordAlign`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `left` | 0 | `0x1001fd1bc` |
| `center` | 2 | `0x1001fd1e4` |

## `ChordStyleMarkup::CreateMarkupMap()`

Value type: `CHORD_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x1001fd400` |
| `Roman` | 1 | `0x1001fd428` |
| `NashvilleA` | 2 | `0x1001fd454` |
| `German` | 3 | `0x1001fd480` |
| `solfeggio` | 4 | `0x1001fd4ac` |
| `European` | 5 | `0x1001fd4d8` |
| `Scandinavian` | 6 | `0x1001fd504` |
| `NashvilleB` | 7 | `0x1001fd530` |

## `SlurConnectIdxMarkup::CreateMarkupMap()`

Value type: `SLUR_CONNECT_IDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `overNoteStart` | 0 | `0x100217130` |
| `overNoteEnd` | 1 | `0x100217158` |
| `overStemStart` | 2 | `0x100217184` |
| `overStemEnd` | 3 | `0x1002171b0` |
| `underNoteStart` | 4 | `0x1002171dc` |
| `underNoteEnd` | 5 | `0x100217208` |
| `underStemStart` | 6 | `0x100217234` |
| `underStemEnd` | 7 | `0x100217260` |
| `overMixStemStart` | 8 | `0x10021728c` |
| `overMixStemEnd` | 9 | `0x1002172b8` |
| `overStemGrace` | 10 | `0x1002172e4` |
| `overStemPrincipal` | 11 | `0x100217310` |
| `underStemGrace` | 12 | `0x10021733c` |
| `underStemPrincipal` | 13 | `0x100217368` |
| `underNoteGrace` | 14 | `0x100217394` |
| `underStemNotePrincipal` | 15 | `0x1002173c0` |
| `overNoteGrace` | 16 | `0x1002173ec` |
| `overStemNotePrincipal` | 17 | `0x100217418` |
| `overBeamStart` | 18 | `0x100217444` |
| `overBeamEnd` | 19 | `0x100217470` |
| `underBeamStart` | 20 | `0x10021749c` |
| `underBeamEnd` | 21 | `0x1002174c8` |
| `overMixFlagStart` | 22 | `0x1002174f4` |
| `overFlagStart` | 23 | `0x100217520` |
| `underFlagStart` | 24 | `0x10021754c` |
| `overTabNumStart` | 25 | `0x100217578` |
| `overTabNumEnd` | 26 | `0x1002175a4` |
| `underTabNumStart` | 27 | `0x1002175d0` |
| `underTabNumEnd` | 28 | `0x1002175fc` |

## `BendCurveConnectIdxMarkup::CreateMarkupMap()`

Value type: `BENDCURVE_CONNECT_IDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `noteStart` | 0 | `0x100217830` |
| `staffEnd` | 1 | `0x100217858` |
| `staffStart` | 2 | `0x100217884` |
| `noteEnd` | 3 | `0x1002178b0` |
| `staffToTopLineStart` | 4 | `0x1002178dc` |
| `staffFromTopLineEnd` | 5 | `0x100217908` |
| `staffEndOffset` | 6 | `0x100217934` |
| `staffFromTopEndOffset` | 7 | `0x100217960` |

## `GlissandoConnectIdxMarkup::CreateMarkupMap()`

Value type: `GLISSANDO_CONNECT_IDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `defaultStart` | 0 | `0x100217a98` |
| `defaultEnd` | 1 | `0x100217ac0` |

## `TabSlideConnectIdxMarkup::CreateMarkupMap()`

Value type: `TABSLIDE_CONNECT_IDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `diffLevelPitchUpLineStart` | 0 | `0x100217b98` |
| `diffLevelPitchUpLineEnd` | 1 | `0x100217bc0` |
| `diffLevelPitchUpSpaceStart` | 2 | `0x100217bec` |
| `diffLevelPitchUpSpaceEnd` | 3 | `0x100217c18` |
| `diffLevelPitchDownLineStart` | 4 | `0x100217c44` |
| `diffLevelPitchDownLineEnd` | 5 | `0x100217c70` |
| `diffLevelPitchDownSpaceStart` | 6 | `0x100217c9c` |
| `diffLevelPitchDownSpaceEnd` | 7 | `0x100217cc8` |
| `sameLevelPitchUpLineStart` | 8 | `0x100217cf4` |
| `sameLevelPitchUpLineEnd` | 9 | `0x100217d20` |
| `sameLevelPitchUpSpaceStart` | 10 | `0x100217d4c` |
| `sameLevelPitchUpSpaceEnd` | 11 | `0x100217d78` |
| `sameLevelPitchDownLineStart` | 12 | `0x100217da4` |
| `sameLevelPitchDownLineEnd` | 13 | `0x100217dd0` |
| `sameLevelPitchDownSpaceStart` | 14 | `0x100217dfc` |
| `sameLevelPitchDownSpaceEnd` | 15 | `0x100217e28` |
| `sameLevelPitchSameStart` | 16 | `0x100217e54` |
| `sameLevelPitchSameEnd` | 17 | `0x100217e80` |

## `SlurCtlStyleMarkup::CreateMarkupMap()`

Value type: `SLUR_CTL_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `shortSpan` | 0 | `0x100218030` |
| `mediumSpan` | 1 | `0x100218058` |
| `longSpan` | 2 | `0x100218084` |
| `extraLongSpan` | 3 | `0x1002180b0` |

## `TimePrecisionMarkup::CreateMarkupMap()`

Value type: `MN_TIME_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `whole` | 0 | `0x10021f080` |
| `tenths` | 1 | `0x10021f0a8` |
| `hundredths` | 2 | `0x10021f0d4` |
| `thousandths` | 3 | `0x10021f100` |

## `BarlineStyleMarkup::CreateMarkupMap()`

Value type: `BARLINE_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100293278` |
| `normal` | 16 | `0x1002932a0` |
| `double` | 32 | `0x1002932cc` |
| `dash` | 48 | `0x1002932f8` |
| `solid` | 64 | `0x100293324` |
| `final` | 80 | `0x100293350` |
| `partial` | 96 | `0x10029337c` |
| `forwardRep` | 112 | `0x1002933a8` |
| `backRep` | 128 | `0x1002933d4` |
| `custom` | 224 | `0x100293400` |
| `default` | 240 | `0x10029342c` |

## `JustifyMarkup::CreateMarkupMap()`

Value type: `JUSTIFY`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `left` | 0 | `0x100293708` |
| `right` | 1 | `0x100293730` |
| `center` | 2 | `0x10029375c` |
| `full` | 3 | `0x100293788` |
| `forcedFull` | 4 | `0x1002937b4` |

## `HrzAlignMarkup::CreateMarkupMap()`

Value type: `HRZALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `left` | 0 | `0x100293a44` |
| `right` | 1 | `0x100293a6c` |
| `center` | 2 | `0x100293a98` |

## `VrtAlignMarkup::CreateMarkupMap()`

Value type: `VRTALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `top` | 0 | `0x100293d00` |
| `bottom` | 1 | `0x100293d28` |
| `center` | 2 | `0x100293d54` |

## `PosModeMarkup::CreateMarkupMap()`

Value type: `MS_POSMODE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `manual` | 0 | `0x100293fbc` |
| `timesig` | 1 | `0x100293fe4` |
| `beatchart` | 2 | `0x100294010` |
| `timesigPlusPos` | 4 | `0x10029403c` |
| `ossiaDefault` | 5 | `0x100294068` |
| `beatchartPlusPos` | 6 | `0x100294094` |

## `PPTypeMarkup::CreateMarkupMap()`

Value type: `eplay::PP_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100294334` |
| `time` | 1 | `0x10029435c` |
| `amplitude` | 2 | `0x100294388` |
| `transpose` | 3 | `0x1002943b4` |
| `dump` | 4 | `0x1002943e0` |
| `channel` | 5 | `0x10029440c` |
| `rekey` | 6 | `0x100294438` |
| `startTempo` | 7 | `0x100294464` |
| `stopTempo` | 8 | `0x100294490` |
| `tempo` | 10 | `0x1002944bc` |
| `measureMark` | 11 | `0x1002944e8` |
| `beatMark` | 12 | `0x100294514` |
| `lyricMark` | 13 | `0x100294540` |
| `swing` | 14 | `0x10029456c` |
| `smsMarker` | 15 | `0x100294598` |
| `hpOn` | 16 | `0x1002945c4` |
| `hpOff` | 17 | `0x1002945f0` |
| `internalMarker` | 18 | `0x10029461c` |
| `percMidiMap` | 19 | `0x100294648` |
| `midiKeyOn` | 144 | `0x100294674` |
| `midiKeyOff` | 128 | `0x1002946a0` |
| `midiAftertouch` | 160 | `0x1002946cc` |
| `midiController` | 176 | `0x1002946f8` |
| `midiPatchChange` | 192 | `0x100294724` |
| `midiPressure` | 208 | `0x100294750` |
| ` midiPitchwheel` | 224 | `0x10029477c` |
| `midiSysex` | 240 | `0x1002947a8` |
| `midiMetaEvent` | 255 | `0x1002947d4` |

## `HorzMeasExprAlignMarkup::CreateMarkupMap()`

Value type: `HORZ_MEAS_EXPR_ALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `leftEdge` | 0 | `0x100294bd4` |
| `startTimeSig` | 1 | `0x100294bfc` |
| `afterClefKeyTime` | 2 | `0x100294c28` |
| `manual` | 3 | `0x100294c54` |
| `centerOverBarlines` | 4 | `0x100294c80` |
| `centerOverMusic` | 5 | `0x100294cac` |
| `rightEdge` | 6 | `0x100294cd8` |
| `startOfMusic` | 7 | `0x100294d04` |
| `afterClefKeyTime2` | 8 | `0x100294d30` |
| `leftOfAllNoteheads` | 9 | `0x100294d5c` |
| `stem` | 10 | `0x100294d88` |
| `centerPrimaryNotehead` | 11 | `0x100294db4` |
| `centerAllNoteheads` | 12 | `0x100294de0` |
| `leftOfPrimaryNotehead` | 13 | `0x100294e0c` |
| `rightOfAllNoteheads` | 14 | `0x100294e38` |
| `unknown` | 999 | `0x100294e64` |

## `HorzExprAlignMarkup::CreateMarkupMap()`

Value type: `HORZ_EXPR_ALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `left` | 0 | `0x100295180` |
| `center` | 1 | `0x1002951a8` |
| `right` | 2 | `0x1002951d4` |

## `VertMeasExprAlignMarkup::CreateMarkupMap()`

Value type: `VERT_MEAS_EXPR_ALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `aboveStaff` | 0 | `0x10029543c` |
| `belowStaff` | 1 | `0x100295464` |
| `manual` | 2 | `0x100295490` |
| `refLine` | 3 | `0x1002954bc` |
| `topNote` | 4 | `0x1002954e8` |
| `bottomNote` | 5 | `0x100295514` |
| `aboveEntry` | 6 | `0x100295540` |
| `belowEntry` | 7 | `0x10029556c` |
| `aboveStaffOrEntry` | 8 | `0x100295598` |
| `belowStaffOrEntry` | 9 | `0x1002955c4` |
| `unknown` | 999 | `0x1002955f0` |

## `RptActionMarkup::CreateMarkupMap()`

Value type: `RptAction`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `jumpAuto` | 0 | `0x1002958d0` |
| `jumpAbsolute` | 1 | `0x1002958f8` |
| `jumpRelative` | 2 | `0x100295924` |
| `jumpToMark` | 3 | `0x100295950` |
| `stop` | 4 | `0x10029597c` |
| `noJump` | 5 | `0x1002959a8` |

## `RptTriggerMarkup::CreateMarkupMap()`

Value type: `RptTrigger`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `always` | 0 | `0x100295c44` |
| `onPass` | 1 | `0x100295c6c` |
| `untilPass` | 2 | `0x100295c98` |

## `ShapeTypeMarkup::CreateMarkupMap()`

Value type: `SHAPE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `other` | 0 | `0x1002ebf24` |
| `articulation` | 1 | `0x1002ebf4c` |
| `barline` | 2 | `0x1002ebf78` |
| `executable` | 3 | `0x1002ebfa4` |
| `expression` | 4 | `0x1002ebfd0` |
| `note` | 5 | `0x1002ebffc` |
| `frame` | 6 | `0x1002ec028` |
| `arrowhead` | 7 | `0x1002ec054` |
| `fretboard` | 8 | `0x1002ec080` |
| `clef` | 9 | `0x1002ec0ac` |

## `AdjustPageScopeMarkup::CreateMarkupMap()`

Value type: `AdjustPageScope`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `current` | 0 | `0x1002f9f58` |
| `all` | 1 | `0x1002f9f80` |
| `leftOrRight` | 2 | `0x1002f9fac` |
| `range` | 3 | `0x1002f9fd8` |

## `KeyChangeModeMarkup::CreateMarkupMap()`

Value type: `KeyChangeMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100300d8c` |
| `modal` | 1 | `0x100300db4` |
| `chromatic` | 2 | `0x100300de0` |
| `transposeUp` | 3 | `0x100300e0c` |
| `transposeDown` | 4 | `0x100300e38` |
| `enharmonic` | 5 | `0x100300e64` |
| `transposeTable` | 6 | `0x100300e90` |

## `HP_IgnoreIncorpTypeMarkup::CreateMarkupMap()`

Value type: `HP_IGNORE_INCORP_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `ignoreUser` | 1 | `0x100305384` |
| `incorporateUser` | 2 | `0x1003053b0` |
| `noHp` | 3 | `0x1003053dc` |

## `HP_DynamApproachTypeMarkup::CreateMarkupMap()`

Value type: `HP_DYNAM_APPROACH_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `undefined` | 0 | `0x10030560c` |
| `automatic` | 1 | `0x100305634` |
| `volumeWithVelocity` | 2 | `0x100305660` |
| `modulationAlone` | 3 | `0x10030568c` |
| `expressionWithVelocity` | 4 | `0x1003056b8` |
| `velocityAlone` | 5 | `0x1003056e4` |
| `expressionAlone` | 6 | `0x100305710` |

## `HP_HairpinTypeMarkup::CreateMarkupMap()`

Value type: `HP_HAIRPIN_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `automatic` | 1 | `0x10030597c` |
| `velocityOnly` | 2 | `0x1003059a8` |
| `continuousDynamicOnly` | 3 | `0x1003059d4` |

## `HP_CurveTypeMarkup::CreateMarkupMap()`

Value type: `HP_CURVE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `automatic` | 1 | `0x100305c04` |
| `cubic` | 2 | `0x100305c30` |
| `quadratic` | 3 | `0x100305c5c` |
| `linear` | 4 | `0x100305c88` |

## `HP_GlissTypeMarkup::CreateMarkupMap()`

Value type: `HP_GLISS_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `automatic` | 1 | `0x100305ed0` |
| `pitchBend` | 2 | `0x100305efc` |
| `chromatic` | 3 | `0x100305f28` |
| `diatonic` | 4 | `0x100305f54` |

## `BeamAltTagMarkup::CreateMarkupMap()`

Value type: `short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `beamAltPrimDownStem` | 1025 | `0x1003350a8` |
| `beamAltPrimUpStem` | 1026 | `0x1003350d4` |
| `beamAltSecDownStem` | 1027 | `0x100335100` |
| `beamAltSecUpStem` | 1028 | `0x10033512c` |

## `PlayDumpETagMap::CreateMarkupMap()`

Value type: `short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `playDumpShape` | 191 | `0x100336520` |
| `playDumpText` | 192 | `0x10033654c` |

## `ChannelSwitchMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `default` | 0 | `0x100344a1c` |
| `toL1` | 16 | `0x100344a44` |
| `toL2` | 32 | `0x100344a70` |
| `toL3` | 48 | `0x100344a9c` |
| `toL4` | 64 | `0x100344ac8` |
| `toChord` | 80 | `0x100344af4` |
| `toDyn` | 96 | `0x100344b20` |

## `PlaybackStartMarkup::CreateMarkupMap()`

Value type: `EXPR_PLAYBACK_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `startMeas` | 0 | `0x100344c48` |
| `attach` | 1 | `0x100344c70` |
| `measPos` | 2 | `0x100344c9c` |

## `ShowStaffListMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `all` | 0 | `0x100344ecc` |
| `scoreOnly` | 2048 | `0x100344ef4` |
| `partOnly` | 4096 | `0x100344f20` |

## `ExpressionStateMarkup::CreateMarkupMap()`

Value type: `eplay::ExpressionState`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `chase` | 0 | `0x100351cc4` |
| `new` | 1 | `0x100351cec` |
| `useBuf` | 2 | `0x100351d18` |

## `PbcTimeFormatMarkup::CreateMarkupMap()`

Value type: `PBC_TIME_FORMAT`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `real` | 0 | `0x100351f48` |
| `smpte` | 1 | `0x100351f70` |

## `PlaySyncModeMarkup::CreateMarkupMap()`

Value type: `PlaySyncModeEnum`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x10035218c` |
| `internal` | 1 | `0x1003521b4` |
| `externalMidiClock` | 2 | `0x1003521e0` |
| `externalMtc` | 3 | `0x10035220c` |
| `externalTap` | 4 | `0x100352238` |

## `RepeatBackToBackStyleMarkup::CreateMarkupMap()`

Value type: `TRepeatBackToBackStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `no` | 0 | `0x1003c41c4` |
| `mixed` | 1 | `0x1003c41ec` |
| `thick` | 2 | `0x1003c4218` |

## `RepeatWingStyleMarkup::CreateMarkupMap()`

Value type: `TRepeatWingStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1003c4448` |
| `singleLine` | 1 | `0x1003c4470` |
| `doubleLine` | 2 | `0x1003c449c` |
| `curved` | 3 | `0x1003c44c8` |

## `PlaybackStartModeMarkup::CreateMarkupMap()`

Value type: `PlaybackStartMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `alwaysAt` | 0 | `0x1003eaf38` |
| `leftMost` | 1 | `0x1003eaf60` |
| `useCounter` | 2 | `0x1003eaf8c` |

## `HyperclickTypeMarkup::CreateMarkupMap()`

Value type: `HYPERCLICK_DATA_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `midiNote` | 0 | `0x1003eb1c0` |
| `midiData` | 1 | `0x1003eb1e8` |

## `ClickSourceMarkup::CreateMarkupMap()`

Value type: `CLICK_SOURCE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `midi` | 0 | `0x1003eb404` |
| `internal` | 1 | `0x1003eb42c` |

## `SmpteTimeTypeMarkup::CreateMarkupMap()`

Value type: `emidi::MTCFrame::SMPTE_FRAME_RATE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `24` | 0 | `0x1003eb648` |
| `25` | 1 | `0x1003eb670` |
| `30Drop` | 2 | `0x1003eb69c` |
| `30` | 3 | `0x1003eb6c8` |
| `2997` | 4 | `0x1003eb6f4` |
| `2997Drop` | 5 | `0x1003eb720` |
| `unknown` | 65535 | `0x1003eb74c` |

## `PoundReplaceMarkup::CreateMarkupMap()`

Value type: `RptPoundReplace`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `passes` | 0 | `0x1003f60a0` |
| `repeatID` | 1 | `0x1003f60c8` |
| `measNum` | 2 | `0x1003f60f4` |

## `HPPresetMarkup::CreateMarkupMap()`

Value type: `short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 1 | `0x1004008ac` |
| `classical` | 2 | `0x1004008d8` |
| `romantic` | 3 | `0x100400904` |
| `baroque` | 4 | `0x100400930` |
| `jazz` | 5 | `0x10040095c` |
| `rock` | 6 | `0x100400988` |
| `blues` | 7 | `0x1004009b4` |
| `21stCentury` | 8 | `0x1004009e0` |
| `custom` | 9 | `0x100400a0c` |
| `lightWaltz` | 10 | `0x100400a38` |
| `vienneseWaltz` | 11 | `0x100400a64` |
| `latin` | 12 | `0x100400a90` |
| `samba` | 13 | `0x100400abc` |
| `funk` | 14 | `0x100400ae8` |
| `ballad` | 15 | `0x100400b14` |
| `reggae` | 16 | `0x100400b40` |
| `pop` | 17 | `0x100400b6c` |
| `standard` | 18 | `0x100400b98` |
| `marchingBand` | 19 | `0x100400bc4` |

## `TieEntryConnectionMarkup::CreateMarkupMap()`

Value type: `TIE_ENTCNCT_INDEX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100433b68` |
| `entryLeftNoteCenter` | 1 | `0x100433b90` |
| `entryRightNoteCenter` | 2 | `0x100433bbc` |
| `noteLeftNoteCenter` | 3 | `0x100433be8` |
| `noteRightNoteCenter` | 4 | `0x100433c14` |
| `noteCenterNoteBottom` | 5 | `0x100433c40` |
| `noteCenterNoteTop` | 6 | `0x100433c6c` |
| `dotRightNoteCenter` | 7 | `0x100433c98` |
| `acciLeftNoteCenter` | 8 | `0x100433cc4` |
| `entryCenterNoteBottom` | 9 | `0x100433cf0` |
| `entryCenterNoteTop` | 10 | `0x100433d1c` |
| `noteLeftNoteBottom` | 11 | `0x100433d48` |
| `noteRightNoteBottom` | 12 | `0x100433d74` |
| `noteLeftNoteTop` | 13 | `0x100433da0` |
| `noteRightNoteTop` | 14 | `0x100433dcc` |
| `systemEnd` | 15 | `0x100433df8` |
| `systemStart` | 16 | `0x100433e24` |

## `TieContextMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x10043410c` |
| `over` | 8192 | `0x100434134` |
| `under` | 4096 | `0x100434160` |

## `ClefModeMarkup::CreateMarkupMap()`

Value type: `CLEFMODE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x10045a254` |
| `hidden` | 1 | `0x10045a27c` |
| `forced` | 2 | `0x10045a2a8` |

## `LyricAlignMarkup::CreateMarkupMap()`

Value type: `LY_ALIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `default` | 0 | `0x1004e6dd8` |
| `center` | 1 | `0x1004e6e00` |
| `left` | 2 | `0x1004e6e2c` |
| `right` | 3 | `0x1004e6e58` |

## `LyricJustifyMarkup::CreateMarkupMap()`

Value type: `LY_JUSTIFY`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `default` | 0 | `0x1004e70dc` |
| `center` | 1 | `0x1004e7104` |
| `left` | 2 | `0x1004e7130` |
| `right` | 3 | `0x1004e715c` |

## `LyricTypeMarkup::CreateMarkupMap()`

Value type: `short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1004e73e0` |
| `verse` | 1108 | `0x1004e7408` |
| `chorus` | 1106 | `0x1004e7434` |
| `section` | 1107 | `0x1004e7460` |

## `PtxtAssignMarkup::CreateMarkupMap()`

Value type: `PTXT_ASSIGN`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `all` | 0 | `0x100511d9c` |
| `odd` | 1 | `0x100511dc4` |
| `even` | 2 | `0x100511df0` |

## `DateFormatMarkup::CreateMarkupMap()`

Value type: `EDATEFORM`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `short` | 0 | `0x10058a948` |
| `long` | 1 | `0x10058a98c` |
| `abbrev` | 2 | `0x10058a9d4` |

## `InsertSymTypeMarkup::CreateMarkupMap()`

Value type: `INSERTSYM`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `sharp` | 0 | `0x10058ac40` |
| `flat` | 1 | `0x10058ac88` |
| `natural` | 2 | `0x10058acd4` |
| `dblSharp` | 3 | `0x10058ad20` |
| `dblFlat` | 4 | `0x10058ad6c` |

## `TrackTypeMarkup::CreateMarkupMap()`

Value type: `IU_TRACK_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `staff` | 0 | `0x1005db424` |
| `audio` | 1 | `0x1005db44c` |

## `AltNotationMarkup::CreateMarkupMap()`

Value type: `ALTERNATENOTATION`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x1005fd820` |
| `slashBeats` | 1 | `0x1005fd848` |
| `rhythmic` | 2 | `0x1005fd874` |
| `oneBarRepeat` | 3 | `0x1005fd8a0` |
| `twoBarRepeat` | 4 | `0x1005fd8cc` |
| `blankWithRests` | 5 | `0x1005fd8f8` |
| `blank` | 6 | `0x1005fd924` |

## `AutoNumMarkup::CreateMarkupMap()`

Value type: `STAFF_AUTONUMBER_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `romanSuffix` | 1 | `0x1005fdb94` |
| `ordinalPrefix` | 2 | `0x1005fdbc0` |
| `alphaSuffix` | 3 | `0x1005fdbec` |
| `arabicPrefix` | 4 | `0x1005fdc18` |

## `HideModeMarkup::CreateMarkupMap()`

Value type: `STAFF_HIDE_MODE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 1 | `0x1005fde70` |
| `score` | 2 | `0x1005fde9c` |
| `scoreParts` | 3 | `0x1005fdec8` |
| `cutaway` | 4 | `0x1005fdef4` |

## `StemDirectionMarkup::CreateMarkupMap()`

Value type: `STEM_DIRECTION`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `default` | 1 | `0x1005fe140` |
| `alwaysUp` | 2 | `0x1005fe16c` |
| `alwaysDown` | 3 | `0x1005fe198` |

## `AutoBracketStyleMarkup::CreateMarkupMap()`

Value type: `TupAutoBracketStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `always` | 0 | `0x100606378` |
| `unbeamedOnly` | 1 | `0x1006063a0` |
| `neverBeamSide` | 2 | `0x1006063cc` |

## `TupNumStyleMarkup::CreateMarkupMap()`

Value type: `TupNumStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `number` | 1 | `0x100606634` |
| `useRatio` | 2 | `0x100606660` |
| `ratioPlusBothNotes` | 3 | `0x10060668c` |
| `ratioPlusDenNote` | 4 | `0x1006066b8` |

## `TupPosStyleMarkup::CreateMarkupMap()`

Value type: `TupPosStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `beamSide` | 1 | `0x100606948` |
| `noteSide` | 2 | `0x100606974` |
| `above` | 3 | `0x1006069a0` |
| `below` | 4 | `0x1006069cc` |

## `TupBracketStyleMarkup::CreateMarkupMap()`

Value type: `TupBrackStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `bracket` | 2 | `0x100606c5c` |
| `slur` | 1 | `0x100606c88` |

## `StaffGroupBarStyleMarkup::CreateMarkupMap()`

Value type: `StaffGroupBarStyle`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x1006579b8` |
| `group` | 1 | `0x1006579e0` |
| `Mensurstriche` | 2 | `0x100657a0c` |

## `GroupOptModeMarkup::CreateMarkupMap()`

Value type: `GROUP_OPT_MODE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x100657c3c` |
| `asGroup` | 1 | `0x100657c64` |
| `none` | 2 | `0x100657c90` |

## `ForceHideMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `normal` | 0 | `0x100686a60` |
| `hide` | 1 | `0x100686a88` |
| `force` | 2 | `0x100686ab4` |

## `LayoutTypeMarkup::CreateMarkupMap()`

Value type: `LAYOUT_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `no` | 0 | `0x1006eda14` |
| `beat` | 1 | `0x1006eda3c` |
| `entry` | 2 | `0x1006eda68` |
| `timeSig` | 3 | `0x1006eda94` |

## `LayoutManPosMarkup::CreateMarkupMap()`

Value type: `LAYOUT_MANPOS`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `clear` | 0 | `0x1006edd30` |
| `ignore` | 1 | `0x1006edd58` |
| `incorp` | 2 | `0x1006edd84` |

## `LayoutGraceManPosMarkup::CreateMarkupMap()`

Value type: `LAYOUT_GRACE_MANPOS`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `clear` | 0 | `0x1006edfb4` |
| `keep` | 1 | `0x1006edfdc` |
| `recomp` | 2 | `0x1006ee008` |

## `LayoutAvoidColUnisonMarkup::CreateMarkupMap()`

Value type: `LAYOUT_AVCOLUNISON`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `no` | 0 | `0x1006ee238` |
| `diffNoteheads` | 1 | `0x1006ee260` |
| `all` | 2 | `0x1006ee28c` |

## `ShapeTagMarkup::CreateMarkupMap()`

Value type: `short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `closePath` | 25456 | `0x1006f85dc` |
| `curveTo` | 25462 | `0x1006f8608` |
| `drawChar` | 25699 | `0x1006f8634` |
| `fillAlt` | 26220 | `0x1006f8660` |
| `fillSolid` | 26227 | `0x1006f868c` |
| `goToStart` | 26483 | `0x1006f86b8` |
| `goToOrigin` | 26479 | `0x1006f86e4` |
| `lineWidth` | 27767 | `0x1006f8710` |
| `rLineTo` | 29292 | `0x1006f873c` |
| `rMoveTo` | 29293 | `0x1006f8768` |
| `setDash` | 29540 | `0x1006f8794` |
| `setArrowhead` | 29537 | `0x1006f87c0` |
| `arrowheadInfo` | 24936 | `0x1006f87ec` |
| `setFont` | 29542 | `0x1006f8818` |
| `slur` | 29548 | `0x1006f8844` |
| `tie` | 29801 | `0x1006f8870` |
| `startObject` | 29551 | `0x1006f889c` |
| `stroke` | 29556 | `0x1006f88c8` |
| `setGray` | 29543 | `0x1006f88f4` |
| `ellipse` | 25964 | `0x1006f8920` |
| `rectangle` | 29285 | `0x1006f894c` |
| `extGraphic` | 30823 | `0x1006f8978` |
| `null` | 28277 | `0x1006f89a4` |
| `setWhite` | 30575 | `0x1006f89d0` |
| `setBlack` | 25196 | `0x1006f89fc` |
| `startGroup` | 29554 | `0x1006f8a28` |
| `endGroup` | 25970 | `0x1006f8a54` |
| `bracket` | 25202 | `0x1006f8a80` |
| `cloneChar` | 25443 | `0x1006f8aac` |
| `vertMode` | 30317 | `0x1006f8ad8` |

## `MetaShapeToolIDMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `null` | 0 | `0x1007a4018` |
| `15ma` | 1 | `0x1007a4040` |
| `8va` | 2 | `0x1007a406c` |
| `crescendo` | 3 | `0x1007a4098` |
| `dashBracket` | 4 | `0x1007a40c4` |
| `ddashBracket` | 5 | `0x1007a40f0` |
| `dashLine` | 6 | `0x1007a411c` |
| `dashSlur` | 7 | `0x1007a4148` |
| `decrescendo` | 8 | `0x1007a4174` |
| `trillExt` | 9 | `0x1007a41a0` |
| `bracket` | 10 | `0x1007a41cc` |
| `dBracket` | 11 | `0x1007a41f8` |
| `line` | 12 | `0x1007a4224` |
| `slur` | 13 | `0x1007a4250` |
| `trill` | 14 | `0x1007a427c` |
| `gliss` | 15 | `0x1007a42a8` |
| `customLine` | 16 | `0x1007a42d4` |
| `bendHat` | 17 | `0x1007a4300` |
| `slide` | 18 | `0x1007a432c` |
| `bendCurve` | 19 | `0x1007a4358` |
| `dashContourSlur` | 20 | `0x1007a4384` |

## `LyricAutoNumTypeMarkup::CreateMarkupMap()`

Value type: `LYRIC_AUTONUM_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `stagger` | 0 | `0x1007a86c0` |
| `align` | 1 | `0x1007a86e8` |

## `LyricSyllPosTypeMarkup::CreateMarkupMap()`

Value type: `LY_SYLL_POS_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `default` | 0 | `0x1007a8904` |
| `wordExt` | 1 | `0x1007a892c` |
| `first` | 2 | `0x1007a8958` |
| `systemStart` | 3 | `0x1007a8984` |

## `SmartHyphenStartMarkup::CreateMarkupMap()`

Value type: `SMART_HYPH_START`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `always` | 0 | `0x1007a8ba8` |
| `sometimes` | 1 | `0x1007a8bd0` |
| `never` | 2 | `0x1007a8bfc` |

## `WordExtConnectIdxMarkup::CreateMarkupMap()`

Value type: `WORDEXT_CONNECT_IDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `defaultStart` | 0 | `0x1007a8e2c` |
| `defaultEnd` | 1 | `0x1007a8e54` |
| `systemStart` | 2 | `0x1007a8e80` |
| `systemEnd` | 3 | `0x1007a8eac` |
| `dottedEnd` | 4 | `0x1007a8ed8` |
| `durationEnd` | 5 | `0x1007a8f04` |
| `oneEntryEnd` | 6 | `0x1007a8f30` |
| `zeroLengthEnd` | 7 | `0x1007a8f5c` |
| `zeroOffset` | 8 | `0x1007a8f88` |

## `BeamingStyleMarkup::CreateMarkupMap()`

Value type: `BEAMING_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `onEndNotes` | 0 | `0x1007e79ec` |
| `alwaysFlat` | 1 | `0x1007e7a14` |
| `onStandardNote` | 2 | `0x1007e7a40` |
| `onExtremeNote` | 3 | `0x1007e7a6c` |

## `CategoryTypeMarkup::CreateMarkupMap()`

Value type: `MARKING_CATEGORY`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `dynamics` | 1 | `0x100802b94` |
| `tempoMarks` | 2 | `0x100802bc0` |
| `tempoAlts` | 3 | `0x100802bec` |
| `expressiveText` | 4 | `0x100802c18` |
| `techniqueText` | 5 | `0x100802c44` |
| `rehearsalMarks` | 6 | `0x100802c70` |
| `misc` | 7 | `0x100802c9c` |

## `HP_InstrumentTypeMarkup::CreateMarkupMap()`

Value type: `HP_INSTRUMENT_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `separator` | 1 | `0x100848e08` |
| `any` | 2 | `0x100848e34` |
| `sustaining` | 3 | `0x100848e60` |
| `strings` | 4 | `0x100848e8c` |
| `violin` | 5 | `0x100848eb8` |
| `viola` | 6 | `0x100848ee4` |
| `cello` | 7 | `0x100848f10` |
| `contrabass` | 8 | `0x100848f3c` |
| `woodwinds` | 9 | `0x100848f68` |
| `flute` | 10 | `0x100848f94` |
| `clarinet` | 11 | `0x100848fc0` |
| `saxophone` | 12 | `0x100848fec` |
| `brass` | 13 | `0x100849018` |
| `trumpet` | 14 | `0x100849044` |
| `horn` | 15 | `0x100849070` |
| `trombone` | 16 | `0x10084909c` |
| `harp` | 17 | `0x1008490c8` |
| `timpani` | 18 | `0x1008490f4` |
| `winds` | 19 | `0x100849120` |
| `bassoon` | 20 | `0x10084914c` |
| `tuba` | 21 | `0x100849178` |
| `unpitchedPerc` | 22 | `0x1008491a4` |
| `oboe` | 23 | `0x1008491d0` |
| `contrabassoon` | 24 | `0x1008491fc` |
| `malletInstruments` | 25 | `0x100849228` |
| `piccolo` | 26 | `0x100849254` |
| `bassClarinet` | 27 | `0x100849280` |
| `englishHorn` | 28 | `0x1008492ac` |
| `organ` | 29 | `0x1008492d8` |
| `container` | 100 | `0x100849304` |
| `harpsichord` | 30 | `0x100849330` |
| `accordion` | 31 | `0x10084935c` |

## `HP_ActionTypeMarkup::CreateMarkupMap()`

Value type: `HP_ACTION_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 1 | `0x1008496fc` |
| `keySwitch` | 2 | `0x100849728` |
| `controller` | 3 | `0x100849754` |
| `channelChange` | 4 | `0x100849780` |
| `staffOriginalChannel` | 5 | `0x1008497ac` |
| `relativeChannelChange` | 6 | `0x1008497d8` |
| `staffOriginalPatch` | 7 | `0x100849804` |
| `programChange` | 8 | `0x100849830` |
| `bank0ProgChange` | 9 | `0x10084985c` |
| `bank32ProgChange` | 10 | `0x100849888` |
| `progChangeProgChange` | 11 | `0x1008498b4` |
| `relativePitchChange` | 12 | `0x1008498e0` |
| `applyOnlyToTheseNotes` | 13 | `0x10084990c` |
| `dynamicCc1Alone` | 14 | `0x100849938` |
| `dynamicCc7` | 15 | `0x100849964` |
| `dynamicCc11` | 16 | `0x100849990` |
| `dynamicCc11Alone` | 17 | `0x1008499bc` |
| `dynamicVelocityAlone` | 18 | `0x1008499e8` |
| `absolutePitchChange` | 19 | `0x100849a14` |
| `baseVolumeChange` | 20 | `0x100849a40` |

## `HP_TechniqueFilterTypeMarkup::CreateMarkupMap()`

Value type: `HP_TECHNIQUE_FILTER_TYPES`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `skip` | 1 | `0x100849d48` |
| `deviceName` | 2 | `0x100849d74` |
| `notDeviceName` | 3 | `0x100849da0` |
| `staffName` | 4 | `0x100849dcc` |
| `midiChannels` | 5 | `0x100849df8` |
| `softSynth` | 6 | `0x100849e24` |
| `softSynthOrExternal` | 7 | `0x100849e50` |
| `customTextExpression` | 8 | `0x100849e7c` |
| `libraryOrDeviceName` | 9 | `0x100849ea8` |
| `libraryName` | 10 | `0x100849ed4` |
| `patchName` | 11 | `0x100849f00` |
| `externalPlayback` | 12 | `0x100849f2c` |
| `multiple` | 13 | `0x100849f58` |

## `HP_UniTechniqueTypeMarkup::CreateMarkupMap()`

Value type: `HP_UNI_TECHNIQUE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `undefined` | 0 | `0x10084a20c` |
| `solo` | 50 | `0x10084a234` |
| `tutti` | 51 | `0x10084a260` |
| `ordinario` | 60 | `0x10084a28c` |
| `arco` | 61 | `0x10084a2b8` |
| `standardRange` | 100 | `0x10084a2e4` |
| `standardNoMute` | 101 | `0x10084a310` |
| `plainMute` | 102 | `0x10084a33c` |
| `cupMute` | 103 | `0x10084a368` |
| `harmonMute` | 104 | `0x10084a394` |
| `bucketMute` | 105 | `0x10084a3c0` |
| `pizzicato` | 106 | `0x10084a3ec` |
| `colLegno` | 107 | `0x10084a418` |
| `legato` | 108 | `0x10084a444` |
| `staccato` | 109 | `0x10084a470` |
| `martellato` | 110 | `0x10084a49c` |
| `marcato` | 111 | `0x10084a4c8` |
| `dynamicApproach` | 112 | `0x10084a4f4` |
| `tremolo` | 113 | `0x10084a520` |
| `tremoloMute` | 114 | `0x10084a54c` |
| `tremoloTriggered` | 115 | `0x10084a578` |
| `tremoloMuteTriggered` | 116 | `0x10084a5a4` |
| `flutterTongue` | 117 | `0x10084a5d0` |
| `bartokPizz` | 118 | `0x10084a5fc` |
| `spiccato` | 119 | `0x10084a628` |
| `upBow` | 120 | `0x10084a654` |
| `downBow` | 121 | `0x10084a680` |
| `detache` | 122 | `0x10084a6ac` |
| `halfToneTrill` | 123 | `0x10084a6d8` |
| `wholeToneTrill` | 124 | `0x10084a704` |
| `muteHalfToneTrill` | 125 | `0x10084a730` |
| `muteWholeToneTrill` | 126 | `0x10084a75c` |
| `stringsHarmonics` | 127 | `0x10084a788` |
| `tremoloPonticello` | 128 | `0x10084a7b4` |
| `ponticello` | 300 | `0x10084a7e0` |
| `flautando` | 301 | `0x10084a80c` |
| `sulTasto` | 302 | `0x10084a838` |
| `stopped` | 600 | `0x10084a864` |
| `falloff` | 601 | `0x10084a890` |
| `doit` | 602 | `0x10084a8bc` |
| `pluckedStringsHarmonics` | 700 | `0x10084a8e8` |
| `harpDamped` | 701 | `0x10084a914` |
| `harpHarmonicDamped` | 702 | `0x10084a940` |
| `percussionRoll` | 800 | `0x10084a96c` |
| `custom` | 1000 | `0x10084a998` |

## `ArticCopyModeMarkup::CreateMarkupMap()`

Value type: `ArticCopyMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x10084fee4` |
| `horizontal` | 2 | `0x10084ff0c` |
| `both` | 1 | `0x10084ff38` |

## `ArticVertPosModeMarkup::CreateMarkupMap()`

Value type: `ArticVertPosMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `noteSide` | 0 | `0x100850168` |
| `stemSide` | 1 | `0x100850190` |
| `aboveEntry` | 2 | `0x1008501bc` |
| `belowEntry` | 3 | `0x1008501e8` |
| `autoNoteStem` | 4 | `0x100850214` |
| `alwaysOnStem` | 5 | `0x100850240` |

## `ArticSlurInteractionModeMarkup::CreateMarkupMap()`

Value type: `ArticSlurInteractionMode`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1008504a4` |
| `insideSlur` | 1 | `0x1008504cc` |
| `avoidSlur` | 2 | `0x1008504f8` |

## `MovieSizeChoicesMarkup::CreateMarkupMap()`

Value type: `MovieSizeChoices`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `half` | 1 | `0x100857b04` |
| `normal` | 2 | `0x100857b30` |
| `double` | 3 | `0x100857b5c` |
| `other` | 4 | `0x100857b88` |

## `ChordPrefixMarkup::CreateMarkupMap()`

Value type: `ChordSuffix::Suffix_Flags`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x10087d324` |
| `flat` | 128 | `0x10087d34c` |
| `sharp` | 64 | `0x10087d378` |
| `plus` | 32 | `0x10087d3a4` |
| `minus` | 16 | `0x10087d3d0` |

## `VoicingTypeMarkup::CreateMarkupMap()`

Value type: `FCPartVoicing::VOICING_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `useSingleLayer` | 0 | `0x1008b9670` |
| `useMultipleLayers` | 1 | `0x1008b9698` |

## `SingleVoiceTypeMarkup::CreateMarkupMap()`

Value type: `FCPartVoicing::SINGLEVOICE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `allNotes` | 0 | `0x1008b988c` |
| `topNote` | 1 | `0x1008b98b4` |
| `botNote` | 2 | `0x1008b98e0` |
| `selected` | 3 | `0x1008b990c` |

## `FontIdxMarkup::CreateMarkupMap()`

Value type: `EFONTIDX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `music` | 0 | `0x1008d2cac` |
| `key` | 1 | `0x1008d2cd4` |
| `clef` | 2 | `0x1008d2d00` |
| `time` | 3 | `0x1008d2d2c` |
| `chord` | 4 | `0x1008d2d58` |
| `chordAcci` | 5 | `0x1008d2d84` |
| `ending` | 6 | `0x1008d2db0` |
| `tuplet` | 7 | `0x1008d2ddc` |
| `textBlock` | 8 | `0x1008d2e08` |
| `lyricVerse` | 9 | `0x1008d2e34` |
| `lyricChorus` | 10 | `0x1008d2e60` |
| `lyricSection` | 11 | `0x1008d2e8c` |
| `multiMeasRest` | 12 | `0x1008d2eb8` |
| `tablature` | 13 | `0x1008d2ee4` |
| `chordSuffix` | 14 | `0x1008d2f10` |
| `expression` | 15 | `0x1008d2f3c` |
| `repeat` | 16 | `0x1008d2f68` |
| `fretboard` | 17 | `0x1008d2f94` |
| `flags` | 18 | `0x1008d2fc0` |
| `accis` | 19 | `0x1008d2fec` |
| `altNotSlash` | 20 | `0x1008d3018` |
| `altNotNum` | 21 | `0x1008d3044` |
| `rests` | 22 | `0x1008d3070` |
| `reptDots` | 23 | `0x1008d309c` |
| `noteheads` | 24 | `0x1008d30c8` |
| `augDots` | 25 | `0x1008d30f4` |
| `timePlus` | 26 | `0x1008d3120` |
| `articulation` | 27 | `0x1008d314c` |
| `percussion` | 28 | `0x1008d3178` |
| `smartShape8va` | 29 | `0x1008d31a4` |
| `measNumb` | 30 | `0x1008d31d0` |
| `staffNames` | 31 | `0x1008d31fc` |
| `abbrvStaffNames` | 32 | `0x1008d3228` |
| `groupNames` | 33 | `0x1008d3254` |
| `smartShape8vb` | 34 | `0x1008d3280` |
| `smartShape15ma` | 35 | `0x1008d32ac` |
| `smartShape15mb` | 36 | `0x1008d32d8` |
| `smartShapeTrill` | 37 | `0x1008d3304` |
| `smartShapeWiggle` | 38 | `0x1008d3330` |
| `abbrvGroupNames` | 39 | `0x1008d335c` |
| `bendCurveFull` | 40 | `0x1008d3388` |
| `bendCurveWhole` | 41 | `0x1008d33b4` |
| `bendCurveFrac` | 42 | `0x1008d33e0` |
| `timeParts` | 43 | `0x1008d340c` |
| `timePlusParts` | 44 | `0x1008d3438` |

## `SsDirContextMarkup::CreateMarkupMap()`

Value type: `SS_DIR_CONTEXT`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1008d6124` |
| `over` | 512 | `0x1008d614c` |
| `under` | 256 | `0x1008d6178` |

## `EngraverSlurStateMarkup::CreateMarkupMap()`

Value type: `SS_ENGRAVER_SLUR_STATE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `auto` | 0 | `0x1008d63a8` |
| `off` | 16 | `0x1008d63d0` |
| `on` | 32 | `0x1008d63fc` |

## `SlurAvoidAcciStateMarkup::CreateMarkupMap()`

Value type: `SS_SLUR_AVOID_ACCI_STATE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `auto` | 0 | `0x1008d662c` |
| `off` | 4 | `0x1008d6654` |
| `on` | 8 | `0x1008d6680` |

## `SsEntCnctIdxMarkup::CreateMarkupMap()`

Value type: `SSENTCNCT_INDEX`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `headLeftTop` | 0 | `0x1008d68b0` |
| `headRightTop` | 1 | `0x1008d68d8` |
| `headRightBottom` | 2 | `0x1008d6904` |
| `headLeftBottom` | 3 | `0x1008d6930` |
| `stemLeftTop` | 4 | `0x1008d695c` |
| `stemRightTop` | 5 | `0x1008d6988` |
| `stemRightBottom` | 6 | `0x1008d69b4` |
| `stemLeftBottom` | 7 | `0x1008d69e0` |
| `noteLeftTop` | 8 | `0x1008d6a0c` |
| `noteRightTop` | 9 | `0x1008d6a38` |
| `noteRightBottom` | 10 | `0x1008d6a64` |
| `noteLeftBottom` | 11 | `0x1008d6a90` |
| `noteLeftCenter` | 12 | `0x1008d6abc` |
| `noteRightCenter` | 13 | `0x1008d6ae8` |
| `lyricRightCenter` | 14 | `0x1008d6b14` |
| `lyricLeftCenter` | 15 | `0x1008d6b40` |
| `lyricRightBottom` | 16 | `0x1008d6b6c` |
| `headRightLyrBaseline` | 17 | `0x1008d6b98` |
| `dotRightLyrBaseline` | 18 | `0x1008d6bc4` |
| `durationLyrBaseline` | 19 | `0x1008d6bf0` |
| `systemLeft` | 20 | `0x1008d6c1c` |
| `systemRight` | 21 | `0x1008d6c48` |

## `PresetSmartShapeMarkup::CreateMarkupMap()`

Value type: `PRESET_SMART_SHAPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `slurDown` | 0 | `0x1008d6f6c` |
| `slurUp` | 1 | `0x1008d6f94` |
| `decresc` | 2 | `0x1008d6fc0` |
| `cresc` | 3 | `0x1008d6fec` |
| `octaveDown` | 4 | `0x1008d7018` |
| `octaveUp` | 5 | `0x1008d7044` |
| `dashLineUp` | 6 | `0x1008d7070` |
| `dashLineDown` | 7 | `0x1008d709c` |
| `dashSlurDown` | 8 | `0x1008d70c8` |
| `dashSlurUp` | 9 | `0x1008d70f4` |
| `dashLine` | 10 | `0x1008d7120` |
| `solidLine` | 11 | `0x1008d714c` |
| `solidLineDown` | 12 | `0x1008d7178` |
| `solidLineUp` | 13 | `0x1008d71a4` |
| `trill` | 14 | `0x1008d71d0` |
| `slurAuto` | 15 | `0x1008d71fc` |
| `dashSlurAuto` | 16 | `0x1008d7228` |
| `trillExt` | 17 | `0x1008d7254` |
| `solidLineDown2` | 18 | `0x1008d7280` |
| `solidLineUp2` | 19 | `0x1008d72ac` |
| `twoOctaveDown` | 20 | `0x1008d72d8` |
| `twoOctaveUp` | 21 | `0x1008d7304` |
| `dashLineDown2` | 22 | `0x1008d7330` |
| `dashLineUp2` | 23 | `0x1008d735c` |
| `glissando` | 25 | `0x1008d7388` |
| `tabSlide` | 26 | `0x1008d73b4` |
| `bendHat` | 27 | `0x1008d73e0` |
| `bendCurve` | 28 | `0x1008d740c` |
| `smartLine` | 29 | `0x1008d7438` |
| `solidLineUpLeft` | 30 | `0x1008d7464` |
| `solidLineDownLeft` | 31 | `0x1008d7490` |
| `dashLineUpLeft` | 32 | `0x1008d74bc` |
| `dashLineDownLeft` | 33 | `0x1008d74e8` |
| `solidLineUpDown` | 34 | `0x1008d7514` |
| `solidLineDownUp` | 35 | `0x1008d7540` |
| `dashLineUpDown` | 36 | `0x1008d756c` |
| `dashLineDownUp` | 37 | `0x1008d7598` |
| `hyphen` | 38 | `0x1008d75c4` |
| `wordExt` | 39 | `0x1008d75f0` |
| `dashContourSlurDown` | 40 | `0x1008d761c` |
| `dashContourSlurUp` | 41 | `0x1008d7648` |
| `dashContourSlurAuto` | 42 | `0x1008d7674` |
| `invalid` | -1 | `0x1008d76a0` |

## `SmartDirMarkup::CreateMarkupMap()`

Value type: `SMARTDIR`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1008d7ac0` |
| `over` | 1 | `0x1008d7ae8` |
| `under` | -1 | `0x1008d7b14` |

## `YBreakTypeMarkup::CreateMarkupMap()`

Value type: `SS_YBREAK_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `same` | 0 | `0x1008d7d7c` |
| `opposite` | 1 | `0x1008d7da4` |

## `TPathTypeMarkup::CreateMarkupMap()`

Value type: `TPathType`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x1008e79a8` |
| `dosPath` | 1 | `0x1008e79d0` |
| `macFsSpec` | 2 | `0x1008e79fc` |
| `macAlias` | 3 | `0x1008e7a28` |
| `macPosixPath` | 4 | `0x1008e7a54` |
| `macURLBookmark` | 5 | `0x1008e7a80` |

## `PatchTypeMarkup::CreateMarkupMap()`

Value type: `PATCH_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `PC` | 0 | `0x10099ac48` |
| `C0_C32_PC` | 1 | `0x10099ac70` |
| `C0_PC` | 2 | `0x10099ac9c` |
| `C32_PC` | 3 | `0x10099acc8` |
| `PC_PC` | 4 | `0x10099acf4` |

## `RehearsalMarkStyleMarkup::CreateMarkupMap()`

Value type: `EXPR_REHEARSAL_MARK_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `manual` | 0 | `0x100a33a10` |
| `letters` | 1 | `0x100a33a38` |
| `letNum` | 2 | `0x100a33a64` |
| `lettersLc` | 3 | `0x100a33a90` |
| `letNumLc` | 4 | `0x100a33abc` |
| `numbers` | 5 | `0x100a33ae8` |
| `measNum` | 6 | `0x100a33b14` |

## `SSLineStyleTypeMarkup::CreateMarkupMap()`

Value type: `SSLINESTYLE_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `solid` | 0 | `0x100a45268` |
| `dashed` | 1 | `0x100a45290` |
| `char` | 2 | `0x100a452bc` |

## `SSLineCapTypeMarkup::CreateMarkupMap()`

Value type: `LINECAP_TYPE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100a454ec` |
| `arrowheadPreset` | 1 | `0x100a45514` |
| `arrowheadCustom` | 2 | `0x100a45540` |
| `hook` | 3 | `0x100a4556c` |

## `GridLineStyleMarkup::CreateMarkupMap()`

Value type: `LINE_STYLE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `solid` | 1 | `0x100a4a69c` |
| `dashes` | 2 | `0x100a4a6c8` |
| `dots` | 3 | `0x100a4a6f4` |
| `crosshairs` | 4 | `0x100a4a720` |

## `UnitMarkup::CreateMarkupMap()`

Value type: `EUNIT`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `undefined` | 0 | `0x100a4a96c` |
| `evpus` | 1 | `0x100a4a994` |
| `inches` | 2 | `0x100a4a9c0` |
| `cents` | 3 | `0x100a4a9ec` |
| `points` | 4 | `0x100a4aa18` |
| `picas` | 5 | `0x100a4aa44` |
| `spaces` | 6 | `0x100a4aa70` |
| `8thNotes` | 7 | `0x100a4aa9c` |

## `FretCellShapeMarkup::CreateMarkupMap()`

Value type: `unsigned short`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `none` | 0 | `0x100a6b1c4` |
| `closed` | 1 | `0x100a6b1ec` |
| `open` | 2 | `0x100a6b218` |
| `muted` | 4 | `0x100a6b244` |
| `custom` | 8 | `0x100a6b270` |

## `ChordBassPosMarkup::CreateMarkupMap()`

Value type: `CH_BASS_POS_MODE`.

| Text | Value | Inserted at |
| --- | ---: | --- |
| `afterRoot` | 1 | `0x100abc3b0` |
| `underRoot` | 2 | `0x100abc3dc` |
| `subtext` | 3 | `0x100abc408` |
