// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data).
// Code origin: original reconstruction; the body stands in BSTEventSource_cf2b60.h, which names what it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12120f0 BSTEventSource<Event_12120f0>::SendEvent
// CI hash: 0x12120f0 ?SendEvent@?$BSTEventSource@UEvent_12120f0@@@@QEAAXPEBUEvent_12120f0@@@Z
// Adapted bodies: none in this file; the header names the adapted ones.
#include "BSTEventSource_12120f0.h"

// Passes one event of a source whose event type is not identified to its sinks.
template void BSTEventSource<Event_12120f0>::SendEvent(const Event_12120f0*);
