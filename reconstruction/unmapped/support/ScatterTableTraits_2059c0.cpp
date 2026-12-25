// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2059c0 BSTScatterTable<ScatterTableTraits_2059c0>::SetAtImpl
// CI hash: 0x2059c0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_2059c0@@@@QEAA_NAEBIAEB_NAEAUNoOpPreviousValueFunctor@@@Z
// 0x2062a0 BSTScatterTable<ScatterTableTraits_2059c0>::Rehash
// CI hash: 0x2062a0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_2059c0@@@@QEAAXXZ
#include "ScatterTableTraits_2059c0.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x2062a0, below.
template bool BSTScatterTable<ScatterTableTraits_2059c0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_2059c0>::Rehash();
