// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterBGSNewVoicePowerEvent: SYMBOLS(tesv-2013-map)
// 0x8ed50 RegisterBGSNewVoicePowerEvent (startup)
// CI hash: 0x8ed50 ??__ERegisterBGSNewVoicePowerEvent@@YAXXZ
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// Shown to exist: the 2013 map lists the global RegisterBGSNewVoicePowerEvent, its start-up function and the constructor of
// BGSStoryEventAutoRegister<BGSNewVoicePowerEvent>. In this image the start-up table at 0x17d32d8 points to 0x8ed50,
// and 0x9cfa60 reads the index that the registration stores.
#include "BGSNewVoicePowerEvent_8ed50.h"

// Registers the event when the program starts.
BGSStoryEventAutoRegister<BGSNewVoicePowerEvent> RegisterBGSNewVoicePowerEvent(kNewVoicePowerEventName_18e6530, kNewVoicePowerEventId_18e6528, false);
