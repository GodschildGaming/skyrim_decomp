// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: written after this author's own unit for 0x1798070 (skyrim/interface/WordUnlockedToMiscStatHandler_1798070), same change; the class and the global are this one's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1797fc0 g_shoutAttackIncrementer (teardown)
// CI hash: 0x1797fc0 ??__Fg_shoutAttackIncrementer@@YAXXZ
// Adapted bodies: the compared definition, from this author's own unit for 0x1798070 (skyrim/interface/WordUnlockedToMiscStatHandler_1798070)
#include "MiscStatIncrementer_1797fc0.h"

// guess: counts used shouts in the misc statistics.
static MiscStatIncrementer<ShoutAttack::Event> g_shoutAttackIncrementer(&g_miscStat31a5208);
