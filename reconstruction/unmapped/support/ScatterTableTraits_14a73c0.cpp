// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a73c0 BSTScatterTable<ScatterTableTraits_14a73c0>::ConditionalSetAt
// CI hash: 0x14a73c0 ??$ConditionalSetAt@UKeepValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_14a73c0@@@@QEAA_NAEBVBSFixedString@@AEB_KAEAUKeepValueFunctor@@@Z
#include "ScatterTableTraits_14a73c0.h"

// Stores the value under the key only if the key is new. Its Rehash is 0x14a89d0, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_14a73c0>::ConditionalSetAt<KeepValueFunctor>(const KeyType&, const ValueType&, KeepValueFunctor&);
