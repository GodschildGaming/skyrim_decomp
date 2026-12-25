// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data).
// Code origin: original reconstruction; the body stands in BSTEventSource_cf2b60.h, which names what it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xedac90 BSTEventSource<Event_edac90>::SendEvent
// CI hash: 0xedac90 ?SendEvent@?$BSTEventSource@UEvent_edac90@@@@QEAAXPEBUEvent_edac90@@@Z
// Adapted bodies: none in this file; the header names the adapted ones.
#include "BSTEventSource_edac90.h"

// Passes one event of a source whose event type is not identified to its sinks.
template void BSTEventSource<Event_edac90>::SendEvent(const Event_edac90*);
