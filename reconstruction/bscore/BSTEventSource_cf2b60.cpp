// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data).
// Code origin: original reconstruction; the body stands in BSTEventSource_cf2b60.h, which names what it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcf2b60 BSTEventSource<UserEventEnabled>::SendEvent
// CI hash: 0xcf2b60 ?SendEvent@?$BSTEventSource@UUserEventEnabled@@@@QEAAXPEBUUserEventEnabled@@@Z
// Adapted bodies: none in this file; the header names the adapted ones.
#include "BSTEventSource_cf2b60.h"

// Tells the sinks that the player control flags changed.
template void BSTEventSource<UserEventEnabled>::SendEvent(const UserEventEnabled*);
