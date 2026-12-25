// Source exposure: mixed (binary-analysis, community headers, CrashLogger PDB names, sibling symbol data).
// Code origin: original reconstruction; the body stands in BSTEventSource_cf2b60.h, which names what it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xffe5c0 BSTEventSource<BSProceduralGeomEvent>::SendEvent
// CI hash: 0xffe5c0 ?SendEvent@?$BSTEventSource@UBSProceduralGeomEvent@@@@QEAAXPEBUBSProceduralGeomEvent@@@Z
// Adapted bodies: none in this file; the header names the adapted ones.
#include "BSTEventSource_ffe5c0.h"

// Tells the sinks about a change of procedural geometry.
template void BSTEventSource<BSProceduralGeomEvent>::SendEvent(const BSProceduralGeomEvent*);
