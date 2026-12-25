// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14add10 BSTScatterTable<ScatterTableTraits_14add10>::ConditionalSetAt
// CI hash: 0x14add10 ??$ConditionalSetAt@UKeepValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_14add10@@@@QEAA_NAEBVBSFixedString@@AEBV?$CountedReference@UObject_14add10@@@@AEAUKeepValueFunctor@@@Z
#include "ScatterTableTraits_14add10.h"

// Stores the value under the key only if the key is new. Its Rehash is 0x14aed30, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_14add10>::ConditionalSetAt<KeepValueFunctor>(const KeyType&, const ValueType&, KeepValueFunctor&);
