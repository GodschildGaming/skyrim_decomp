// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9bfad0 BSTScatterTable<ScatterTableTraits_9bfad0>::ConditionalSetAt
// CI hash: 0x9bfad0 ??$ConditionalSetAt@UReplaceValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_9bfad0@@@@QEAA_NAEB_KAEBUValue_9bfad0@@AEAUReplaceValueFunctor@@@Z
// 0x9c1660 BSTScatterTable<ScatterTableTraits_9bfad0>::Rehash
// CI hash: 0x9c1660 ?Rehash@?$BSTScatterTable@UScatterTableTraits_9bfad0@@@@QEAAXXZ
#include "ScatterTableTraits_9bfad0.h"

// Stores the value under the key, over a value that is already there.
template bool BSTScatterTable<ScatterTableTraits_9bfad0>::ConditionalSetAt<ReplaceValueFunctor>(const KeyType&, const ValueType&, ReplaceValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_9bfad0>::Rehash();
