// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b6170 BSTScatterTable<ScatterTableTraits_9b6170>::SetAtImpl
// CI hash: 0x9b6170 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_9b6170@@@@QEAA_NAEBIAEBUValue_9b6170@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x9b7b30 BSTScatterTable<ScatterTableTraits_9b6170>::Rehash
// CI hash: 0x9b7b30 ?Rehash@?$BSTScatterTable@UScatterTableTraits_9b6170@@@@QEAAXXZ
#include "ScatterTableTraits_9b6170.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x9b7b30, below.
template bool BSTScatterTable<ScatterTableTraits_9b6170>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_9b6170>::Rehash();
