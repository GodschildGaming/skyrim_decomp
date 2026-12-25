// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x783390 Function783390
// CI hash: 0x783390 ?Function783390@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_783390.h"

// Switches to the other half of the double buffer, updates the actor lists and moves the dialogue on.
void Function783390()
{
    // The index is published at once because other threads read it.
    _InterlockedExchange(&g_activeHalf3245504, 1 - g_activeHalf3245504);
    g_processLists219e570->Function77d350(g_frameTime3275608);
    g_menuTopicManager31df408->UpdateAdvance();
}
