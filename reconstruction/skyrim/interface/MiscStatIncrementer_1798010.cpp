// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: written after this author's own unit for 0x1798070 (skyrim/interface/WordUnlockedToMiscStatHandler_1798070), same change; the class and the global are this one's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1798010 g_spellsLearnedIncrementer (teardown)
// CI hash: 0x1798010 ??__Fg_spellsLearnedIncrementer@@YAXXZ
// Adapted bodies: the compared definition, from this author's own unit for 0x1798070 (skyrim/interface/WordUnlockedToMiscStatHandler_1798070)
#include "MiscStatIncrementer_1798010.h"

// guess: counts learned spells in the misc statistics.
static MiscStatIncrementer<SpellsLearned::Event> g_spellsLearnedIncrementer(&g_miscStat31a51c0);
