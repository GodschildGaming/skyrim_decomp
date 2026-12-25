// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd5c60 BSTScatterTable<ScatterTableTraits_bd5c60>::ConditionalSetAt
// CI hash: 0xbd5c60 ??$ConditionalSetAt@UReplaceValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_bd5c60@@@@QEAA_NAEBUKey_bd5c60@@AEBUValue_bd5c60@@AEAUReplaceValueFunctor@@@Z
// 0xbda8c0 BSTScatterTable<ScatterTableTraits_bd5c60>::Rehash
// CI hash: 0xbda8c0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_bd5c60@@@@QEAAXXZ
#include "ScatterTableTraits_bd5c60.h"

// Stores the value under the key, over a value that is already there.
template bool BSTScatterTable<ScatterTableTraits_bd5c60>::ConditionalSetAt<ReplaceValueFunctor>(const KeyType&, const ValueType&, ReplaceValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_bd5c60>::Rehash();
