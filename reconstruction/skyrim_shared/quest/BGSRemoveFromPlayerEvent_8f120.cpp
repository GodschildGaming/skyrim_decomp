// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterBGSRemoveFromPlayerEvent: SYMBOLS(tesv-2013-map)
// 0x8f120 RegisterBGSRemoveFromPlayerEvent (startup)
// CI hash: 0x8f120 ??__ERegisterBGSRemoveFromPlayerEvent@@YAXXZ
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// Shown to exist: the 2013 map lists the global RegisterBGSRemoveFromPlayerEvent, its start-up function and the constructor of
// BGSStoryEventAutoRegister<BGSRemoveFromPlayerEvent>. In this image the start-up table at 0x17d3288 points to 0x8f120,
// and 0x9cfa60 reads the index that the registration stores.
#include "BGSRemoveFromPlayerEvent_8f120.h"

// Registers the event when the program starts.
BGSStoryEventAutoRegister<BGSRemoveFromPlayerEvent_8f120> RegisterBGSRemoveFromPlayerEvent(kPlayerRemoveItemEventName_18e64b0, kPlayerRemoveItemEventId_18e64a8, false);
