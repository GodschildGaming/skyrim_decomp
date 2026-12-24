// Source exposure: mixed (the listing of the pinned image; community declarations, symbol-file names and sibling source through the included merged headers; names from the 2013 linker map).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged headers
// spLODLandRootPerLevel: SYMBOLS(tesv-2013-map)
#pragma once

#include "../../bsmain/TES_1a4170.h"
#include "NiPointer.h"

// The merged skyrim_shared/world/BGSTerrainManager.h declares the same array as the static member roots,
// with plain pointers. In the map it is a static member of BGSTerrainManager.
extern NiPointer<NiNode> spLODLandRootPerLevel[4];  // 0x3203548
