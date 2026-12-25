// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dd390 BSTScatterTable<ScatterTableTraits_8dd390>::SetAtImpl
// CI hash: 0x8dd390 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_8dd390@@@@QEAA_NAEB_KAEBUValue_8dd390@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x8ddc50 BSTScatterTable<ScatterTableTraits_8dd390>::Rehash
// CI hash: 0x8ddc50 ?Rehash@?$BSTScatterTable@UScatterTableTraits_8dd390@@@@QEAAXXZ
#include "ScatterTableTraits_8dd390.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x8ddc50, below.
template bool BSTScatterTable<ScatterTableTraits_8dd390>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_8dd390>::Rehash();
