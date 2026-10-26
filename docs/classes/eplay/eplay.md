# `eplay`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 67 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 67 in 11 file ranges | [154](../../source-files/154-PLAYBACK.CPP.md) (29), [460](../../source-files/460-PLROTS.CPP.md) (11), [125](../../source-files/125-PINTPROC.CPP.md) (9), [327](../../source-files/327-EdbPlay.CPP.md) (4), [494](../../source-files/494-PBCNTLS.CPP.md) (4), [539](../../source-files/539-NEXTPLME.CPP.md) (4), [128](../../source-files/128-OPNPLAMB.CPP.md) (2), [51](../../source-files/051-ABORT.CPP.md) (1), … |
| Declared in the header | 65 functions; 2 commented out with a reason | |
| Static members | 38 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dcd98` | `eplay::stopPLAY(eplay::PLAYMODE, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [51](../../source-files/051-ABORT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1002259b8` | `eplay::cvRTtoETdouble(double, double)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002259cc` | `eplay::XmitPlayPacket(bool, int, int, eplay::PLAYPACKET const&, eplay::PlaybackState&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100226fe0` | `eplay::cvETtoRT(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100227020` | `eplay::cvETtoRT(int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100227054` | `eplay::cvETtoRTdouble(double, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100227358` | `eplay::CalcEDUtoRTU(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100227398` | `eplay::CalcRTUtoEDU(short, int, double*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002273d8` | `eplay::PlayXmit(emidi::MIDIPACKET&, short, FinVector<OUTPUTROUTESTATE>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x10022753c` | `eplay::PlayXmitFinPatch(emidi::MIDIPACKET const&, short, FIN_PATCH const&, FinVector<OUTPUTROUTESTATE>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100232370` | `eplay::AllocPlaybackState(eplay::PLAYMODE, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002323f0` | `eplay::FreePlaybackState(eplay::PLAYMODE, bool, eplay::PLAYFILE*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [128](../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002cf6d4` | `eplay::GetPlaybackON()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d07e4` | `eplay::AdjustForPickup(MeasPoint&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d0aac` | `eplay::ChaseRTU(MeasPoint const&, int, int&, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d0d90` | `eplay::ChaseEDU(int, MeasPoint&, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d10dc` | `eplay::AllocPlaybackMidiQueues()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d13c4` | `eplay::FreePlaybackMidiQueues()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d13e8` | `eplay::Playback_PlayBeatCallBack(int, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d1604` | `eplay::TimeChanged(bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d3020` | `eplay::PercMapChangeCmpProc(eplay::PercMapChange const*, eplay::PercMapChange const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d5450` | `eplay::OutputRouteMeasStateCmpProc(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6380` | `eplay::AppendToTempoMap(MeasPoint const&, int, int, int, eplay::TempoMapItemType)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d63a4` | `eplay::GetMusicViewNeedsUpdateForTimeChanged()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d63b0` | `eplay::PlaybackTimeChanged()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d63bc` | `eplay::UpdateForTimeChange(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d641c` | `eplay::FindInChaseRTUCache(MeasPoint const&, int, int&, eplay::CHASE_RTU_CACHE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6898` | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int, eplay::CHASE_RTU_CACHE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d69ac` | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6a48` | `eplay::ElapsedTime(short, short, int&, int&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6a98` | `eplay::ScoreDuration()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6b00` | `eplay::GetCurrentRewireMidiPacketQueue()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6b0c` | `eplay::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d71e0` | `eplay::ChaseEDU_PlayCallBack()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d7228` | `eplay::InitTimingData(eplay::PLAYMODE, bool, bool, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d7380` | `eplay::GetCurrentProcessMeasure()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d738c` | `eplay::IsProcessingPlayback()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d7398` | `eplay::GetCountoffTimeEDU()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d73a4` | `eplay::GetCountoffTimeRTU()` | namespace function | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d73b0` | `eplay::AdjustForPickup(MeasPoint&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d8248` | `eplay::GetBeatType(int, short&, short&, TIMESIG const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1004649c4` | `eplay::strip_sample(short, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [262](../../source-files/262-STRPSMPL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:262` |
| `0x1005ba370` | `eplay::InitPlayList()` | namespace function | `unknown_return_t` **slot** | none | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba3b0` | `eplay::ClosePlayList()` | namespace function | `unknown_return_t` **slot** | none | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba3f0` | `eplay::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba5b0` | `eplay::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005e07e8` | `eplay::GetCurrentPlaybackTimeWithLatency(short&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1007a239c` | `eplay::EnablePlayCursor()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a23ac` | `eplay::DisablePlayCursor()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a23b8` | `eplay::GetPlayCursorState()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2408` | `eplay::TurnOffPlayCursor()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3078` | `eplay::GetVirtualChannel(short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3158` | `eplay::GetOutputPercMapRefID(short, short, short, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3280` | `eplay::PLAY_cursor(EHPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3608` | `eplay::PLAY_now(PlaybackPoint const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3664` | `eplay::PLAY_now(short, short, short, unsigned short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a36b8` | `eplay::PLAY_now(short, MeasPointAndPass const&, MeasPointAndPass const&, unsigned short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3a68` | `eplay::GetVirtualChannel(short, short, eplay::SPECIAL_LAYER)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10081f7e0` | `eplay::DoubleToSwing(double)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f870` | `eplay::SwingToDouble(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008270fc` | `eplay::PumpPlaybackFromEventLoopTimer()` | namespace function | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e5c` | `eplay::PopupIndexToSwing(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008d1c2c` | `eplay::TestPlaybackRoute()` | namespace function | `unknown_return_t` **slot** | none | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d2138` | `eplay::InvalidateCalcRepeatPassesCache()` | namespace function | `unknown_return_t` **slot** | none | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d2144` | `eplay::CalcRepeatPassesForMeasPoint(MeasPoint const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d22c0` | `eplay::IncrementMeasurePassInRepeatPassesCache(short, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [539](../../source-files/539-NEXTPLME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x100a53ff8` | `eplay::LoadPlaybackRoutes(VirtualChannel*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029e9a18` | `eplay::OldPlayTime` | ≤ 8 | `__DATA,__bss` |
| `0x1029ebd7b` | `eplay::g_bPlaybackON` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebd7c` | `eplay::PlaybackCountoffBeatCount` | ≤ 2 | `__DATA,__bss` |
| `0x1029ebd7e` | `eplay::PlayMetronomeAfterCountoff` | ≤ 2 | `__DATA,__bss` |
| `0x1029ebd80` | `eplay::gCountoffTimeEDU` | ≤ 4 | `__DATA,__bss` |
| `0x1029ebd84` | `eplay::gCountoffTimeRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029ebd88` | `eplay::remmeas` | ≤ 2 | `__DATA,__bss` |
| `0x1029ebd8a` | `eplay::gCurrentProcessMeasure` | ≤ 2 | `__DATA,__bss` |
| `0x1029ebd8c` | `eplay::ProcessingPlayback` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebd8d` | `eplay::DelayedTimeChanged` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebd8e` | `eplay::DelayedPlaybackRouteChanged` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebd8f` | `eplay::DoingChaseRTU` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebd90` | `eplay::gPlaceholder` | ≤ 32 | `__DATA,__bss` |
| `0x1029ebdb0` | `eplay::measPointToRTUMap` | ≤ 24 | `__DATA,__bss` |
| `0x1029ebdc8` | `eplay::endMeasPointToRTUMap` | ≤ 24 | `__DATA,__bss` |
| `0x1029ebde0` | `eplay::anyMeasPointToRTUMap` | ≤ 24 | `__DATA,__bss` |
| `0x1029ebdf8` | `eplay::rtuToMeasPointMap` | ≤ 24 | `__DATA,__bss` |
| `0x1029ebe10` | `eplay::gTempoMap` | ≤ 32 | `__DATA,__bss` |
| `0x1029ebe30` | `eplay::MusicViewNeedsUpdateForTimeChanged` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebe31` | `eplay::PlaybackControlsNeedsUpdateForTimeChanged` | ≤ 1 | `__DATA,__bss` |
| `0x1029ebe32` | `eplay::RTUMapsFull` | ≤ 6 | `__DATA,__bss` |
| `0x1029ebe38` | `eplay::CurrentRewireMidiPacketQueue` | ≤ 8 | `__DATA,__bss` |
| `0x1029ebe40` | `eplay::SavePlayCallBack` | ≤ 8 | `__DATA,__bss` |
| `0x1029ebe48` | `eplay::gPlayTargetData` | ≤ 16 | `__DATA,__bss` |
| `0x102b78de8` | `eplay::FinPlay` | ≤ 32 | `__DATA,__bss` |
| `0x102b8e9c0` | `eplay::PlayCursor` | ≤ 24 | `__DATA,__bss` |
| `0x102b96300` | `eplay::CachedRepeatPlayManager` | ≤ 64 | `__DATA,__bss` |
| `0x102b96340` | `eplay::cacheValid` | ≤ 8 | `__DATA,__bss` |
| `0x102b9a4f8` | `eplay::pQueueSemaphoreID` | ≤ 8 | `__DATA,__bss` |
| `0x102bb8228` | `eplay::PlayState` | ≤ 264 | `__DATA,__common` |
| `0x102bb8330` | `eplay::ChaseMIDIFlags` | ≤ 16 | `__DATA,__common` |
| `0x102bb8cc0` | `eplay::PlayRunData` | ≤ 56 | `__DATA,__common` |
| `0x102bb8cf8` | `eplay::PlayPrefs` | ≤ 2 | `__DATA,__common` |
| `0x102bb8cfa` | `eplay::SimplePlayOneNote` | ≤ 6 | `__DATA,__common` |
| `0x102bb8d00` | `eplay::PlayBackVars` | ≤ 96 | `__DATA,__common` |
| `0x102bb8d68` | `eplay::RepeatPlayManager` | ≤ 64 | `__DATA,__common` |
| `0x102bb8da8` | `eplay::MasterFinalePlaybackObject` | ≤ 40 | `__DATA,__common` |
| `0x102bb8dd0` | `eplay::gPlaybackCursor` | ≤ 224 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/eplay.h`.

<!-- header: eplay/eplay.h -->
```cpp
// Draft header for `eplay`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
unknown_return_t stopPLAY(eplay::PLAYMODE a1, bool a2);
unknown_return_t cvRTtoETdouble(double a1, double a2);
unknown_return_t XmitPlayPacket(bool a1, int a2, int a3, eplay::PLAYPACKET const& a4, eplay::PlaybackState& a5, bool a6);
unknown_return_t cvETtoRT(int a1);
unknown_return_t cvETtoRT(int a1, int a2);
unknown_return_t cvETtoRTdouble(double a1, int a2);
unknown_return_t CalcEDUtoRTU(int a1);
unknown_return_t CalcRTUtoEDU(short a1, int a2, double* a3);
// eplay::PlayXmit(emidi::MIDIPACKET&, short, FinVector<OUTPUTROUTESTATE>&): not declared because `FinVector` is used with inconsistent template arguments.
unknown_return_t AllocPlaybackState(eplay::PLAYMODE a1, bool a2);
unknown_return_t FreePlaybackState(eplay::PLAYMODE a1, bool a2, eplay::PLAYFILE* a3);
unknown_return_t GetPlaybackON();
unknown_return_t AdjustForPickup(MeasPoint& a1, int a2);
unknown_return_t ChaseRTU(MeasPoint const& a1, int a2, int& a3, bool a4, bool a5);
unknown_return_t ChaseEDU(int a1, MeasPoint& a2, short& a3, bool a4);
unknown_return_t AllocPlaybackMidiQueues();
unknown_return_t FreePlaybackMidiQueues();
unknown_return_t Playback_PlayBeatCallBack(int a1, int a2, short a3);
unknown_return_t TimeChanged(bool a1, bool a2);
unknown_return_t PercMapChangeCmpProc(eplay::PercMapChange const* a1, eplay::PercMapChange const* a2);
unknown_return_t OutputRouteMeasStateCmpProc(eplay::OUTPUTROUTE_MEAS_STATE const* a1, eplay::OUTPUTROUTE_MEAS_STATE const* a2);
unknown_return_t AppendToTempoMap(MeasPoint const& a1, int a2, int a3, int a4, eplay::TempoMapItemType a5);
unknown_return_t GetMusicViewNeedsUpdateForTimeChanged();
unknown_return_t PlaybackTimeChanged();
unknown_return_t UpdateForTimeChange(bool a1);
unknown_return_t FindInChaseRTUCache(MeasPoint const& a1, int a2, int& a3, eplay::CHASE_RTU_CACHE_TYPE a4);
unknown_return_t AddToChaseRTUCache(MeasPoint const& a1, int a2, int a3, eplay::CHASE_RTU_CACHE_TYPE a4);
unknown_return_t AddToChaseRTUCache(MeasPoint const& a1, int a2, int a3);
unknown_return_t ElapsedTime(short a1, short a2, int& a3, int& a4, bool a5);
unknown_return_t ScoreDuration();
unknown_return_t GetCurrentRewireMidiPacketQueue();
unknown_return_t GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>& a1);
unknown_return_t ChaseEDU_PlayCallBack();
unknown_return_t InitTimingData(eplay::PLAYMODE a1, bool a2, bool a3, int a4, int a5);
unknown_return_t GetCurrentProcessMeasure();
unknown_return_t IsProcessingPlayback();
unknown_return_t GetCountoffTimeEDU();
unknown_return_t GetCountoffTimeRTU();
unknown_return_t AdjustForPickup(MeasPoint& a1);
unknown_return_t GetBeatType(int a1, short& a2, short& a3, TIMESIG const& a4);
unknown_return_t strip_sample(short a1, short* a2, short a3);
unknown_return_t InitPlayList();
unknown_return_t ClosePlayList();
unknown_return_t LogPacketToPlayList(eplay::PLAYPACKET const& a1, bool a2);
unknown_return_t DeletePacketFromPlayList(eplay::PLAYPACKET const& a1);
unknown_return_t GetCurrentPlaybackTimeWithLatency(short& a1);
unknown_return_t EnablePlayCursor();
unknown_return_t DisablePlayCursor();
unknown_return_t GetPlayCursorState();
unknown_return_t TurnOffPlayCursor();
unknown_return_t GetVirtualChannel(short a1, short a2, short a3);
unknown_return_t GetOutputPercMapRefID(short a1, short a2, short a3, unsigned short& a4);
unknown_return_t PLAY_cursor(EHPOINT const& a1);
unknown_return_t PLAY_now(PlaybackPoint const& a1, bool a2);
unknown_return_t PLAY_now(short a1, short a2, short a3, unsigned short a4, bool a5);
unknown_return_t PLAY_now(short a1, MeasPointAndPass const& a2, MeasPointAndPass const& a3, unsigned short a4, bool a5);
unknown_return_t GetVirtualChannel(short a1, short a2, eplay::SPECIAL_LAYER a3);
unknown_return_t DoubleToSwing(double a1);
unknown_return_t SwingToDouble(short a1);
unknown_return_t PumpPlaybackFromEventLoopTimer();
unknown_return_t PopupIndexToSwing(short a1);
unknown_return_t TestPlaybackRoute();
unknown_return_t InvalidateCalcRepeatPassesCache();
unknown_return_t CalcRepeatPassesForMeasPoint(MeasPoint const& a1);
unknown_return_t IncrementMeasurePassInRepeatPassesCache(short a1, short& a2);
unknown_return_t LoadPlaybackRoutes(VirtualChannel* a1, int a2);
extern int64_t OldPlayTime;  // 8 bytes at most, at `0x1029e9a18`
extern uint8_t g_bPlaybackON;  // 1 bytes at most, at `0x1029ebd7b`
extern int16_t PlaybackCountoffBeatCount;  // 2 bytes at most, at `0x1029ebd7c`
extern int16_t PlayMetronomeAfterCountoff;  // 2 bytes at most, at `0x1029ebd7e`
extern int32_t gCountoffTimeEDU;  // 4 bytes at most, at `0x1029ebd80`
extern int32_t gCountoffTimeRTU;  // 4 bytes at most, at `0x1029ebd84`
extern int16_t remmeas;  // 2 bytes at most, at `0x1029ebd88`
extern int16_t gCurrentProcessMeasure;  // 2 bytes at most, at `0x1029ebd8a`
extern uint8_t ProcessingPlayback;  // 1 bytes at most, at `0x1029ebd8c`
extern uint8_t DelayedTimeChanged;  // 1 bytes at most, at `0x1029ebd8d`
extern uint8_t DelayedPlaybackRouteChanged;  // 1 bytes at most, at `0x1029ebd8e`
extern uint8_t DoingChaseRTU;  // 1 bytes at most, at `0x1029ebd8f`
extern uint8_t gPlaceholder[32];  // 32 bytes at most, at `0x1029ebd90`
extern uint8_t measPointToRTUMap[24];  // 24 bytes at most, at `0x1029ebdb0`
extern uint8_t endMeasPointToRTUMap[24];  // 24 bytes at most, at `0x1029ebdc8`
extern uint8_t anyMeasPointToRTUMap[24];  // 24 bytes at most, at `0x1029ebde0`
extern uint8_t rtuToMeasPointMap[24];  // 24 bytes at most, at `0x1029ebdf8`
extern uint8_t gTempoMap[32];  // 32 bytes at most, at `0x1029ebe10`
extern uint8_t MusicViewNeedsUpdateForTimeChanged;  // 1 bytes at most, at `0x1029ebe30`
extern uint8_t PlaybackControlsNeedsUpdateForTimeChanged;  // 1 bytes at most, at `0x1029ebe31`
extern uint8_t RTUMapsFull[6];  // 6 bytes at most, at `0x1029ebe32`
extern int64_t CurrentRewireMidiPacketQueue;  // 8 bytes at most, at `0x1029ebe38`
extern int64_t SavePlayCallBack;  // 8 bytes at most, at `0x1029ebe40`
extern uint8_t gPlayTargetData[16];  // 16 bytes at most, at `0x1029ebe48`
extern uint8_t FinPlay[32];  // 32 bytes at most, at `0x102b78de8`
extern uint8_t PlayCursor[24];  // 24 bytes at most, at `0x102b8e9c0`
extern uint8_t CachedRepeatPlayManager[64];  // 64 bytes at most, at `0x102b96300`
extern int64_t cacheValid;  // 8 bytes at most, at `0x102b96340`
extern int64_t pQueueSemaphoreID;  // 8 bytes at most, at `0x102b9a4f8`
extern uint8_t PlayState[264];  // 264 bytes at most, at `0x102bb8228`
extern uint8_t ChaseMIDIFlags[16];  // 16 bytes at most, at `0x102bb8330`
extern uint8_t PlayRunData[56];  // 56 bytes at most, at `0x102bb8cc0`
extern int16_t PlayPrefs;  // 2 bytes at most, at `0x102bb8cf8`
extern uint8_t SimplePlayOneNote[6];  // 6 bytes at most, at `0x102bb8cfa`
extern uint8_t PlayBackVars[96];  // 96 bytes at most, at `0x102bb8d00`
extern uint8_t RepeatPlayManager[64];  // 64 bytes at most, at `0x102bb8d68`
extern uint8_t MasterFinalePlaybackObject[40];  // 40 bytes at most, at `0x102bb8da8`
extern uint8_t gPlaybackCursor[224];  // 224 bytes at most, at `0x102bb8dd0`
}
```
