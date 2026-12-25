// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data).
// Code origin: original reconstruction; the body stands in BSTEventSource_cf2b60.h, which names what it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x159d450 BSTEventSource<BSSaveDataEvent>::SendEvent
// CI hash: 0x159d450 ?SendEvent@?$BSTEventSource@UBSSaveDataEvent@@@@QEAAXPEBUBSSaveDataEvent@@@Z
// Adapted bodies: none in this file; the header names the adapted ones.
#include "BSTEventSource_159d450.h"

// Tells the sinks about a step of the save data system.
template void BSTEventSource<BSSaveDataEvent>::SendEvent(const BSSaveDataEvent*);
