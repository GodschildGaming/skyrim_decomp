// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: original, from the pinned image listing; the registration is the template in BGSStoryEventAutoRegister.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterBGSKillActorEvent: SYMBOLS(tesv-2013-map)
// 0x8d1d0 RegisterBGSKillActorEvent (startup)
// CI hash: 0x8d1d0 ??__ERegisterBGSKillActorEvent@@YAXXZ
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// Shown to exist: the 2013 map lists the global RegisterBGSKillActorEvent, its start-up function and the constructor of
// BGSStoryEventAutoRegister<BGSKillActorEvent>. In this image the start-up table at 0x17d3208 points to 0x8d1d0,
// and 0x9cfa60 reads the index that the registration stores.
#include "BGSKillActorEvent_8d1d0.h"

// Registers the event when the program starts.
BGSStoryEventAutoRegister<BGSKillActorEvent_8d1d0> RegisterBGSKillActorEvent(kKillActorEventName_18e5ff0, kKillActorEventId_18e5fe4, false);
