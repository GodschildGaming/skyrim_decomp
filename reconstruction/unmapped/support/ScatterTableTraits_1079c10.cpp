// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1079c10 BSTScatterTable<ScatterTableTraits_1079c10>::SetAtImpl
// CI hash: 0x1079c10 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1079c10@@@@QEAA_NAEBQEBDAEBV?$AttachedReference@VDeleteThisObject@@@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x107bd20 BSTScatterTable<ScatterTableTraits_1079c10>::Rehash
// CI hash: 0x107bd20 ?Rehash@?$BSTScatterTable@UScatterTableTraits_1079c10@@@@QEAAXXZ
#include "ScatterTableTraits_1079c10.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x107bd20, below.
template bool BSTScatterTable<ScatterTableTraits_1079c10>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_1079c10>::Rehash();
