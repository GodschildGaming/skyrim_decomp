// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: written after this author's own unit for 0x1797fc0 (skyrim/interface/MiscStatIncrementer_1797fc0), same change; the class comes from the header of that unit, and the definition is the same.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa0870 g_shoutAttackIncrementer (startup)
// CI hash: 0xa0870 ??__Eg_shoutAttackIncrementer@@YAXXZ
// Adapted bodies: the compared definition, from this author's own unit for 0x1797fc0 (skyrim/interface/MiscStatIncrementer_1797fc0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "MiscStatIncrementer_a0870.h"

// guess: counts used shouts in the misc statistics.
static MiscStatIncrementer<ShoutAttack::Event> g_shoutAttackIncrementer(&g_miscStat31a5208);
