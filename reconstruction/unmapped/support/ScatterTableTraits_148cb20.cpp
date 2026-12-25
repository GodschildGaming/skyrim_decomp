// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148cb20 BSTScatterTable<ScatterTableTraits_148cb20>::ConditionalSetAt
// CI hash: 0x148cb20 ??$ConditionalSetAt@UReplaceValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_148cb20@@@@QEAA_NAEBUKey_148cb20@@AEBVSimpleValue@BoundScript@BSScript@@AEAUReplaceValueFunctor@@@Z
#include "ScatterTableTraits_148cb20.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x148da10, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_148cb20>::ConditionalSetAt<ReplaceValueFunctor>(const KeyType&, const ValueType&, ReplaceValueFunctor&);
