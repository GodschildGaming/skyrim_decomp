// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1563360 BSTScatterTable<ScatterTableTraits_1563360>::ConditionalSetAt
// CI hash: 0x1563360 ??$ConditionalSetAt@UKeepValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1563360@@@@QEAA_NAEBIAEBQEAUObject_1563360@@AEAUKeepValueFunctor@@@Z
// 0x1579250 BSTScatterTable<ScatterTableTraits_1563360>::SetAtImpl
// CI hash: 0x1579250 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1563360@@@@QEAA_NAEBIAEBQEAUObject_1563360@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x1563640 BSTScatterTable<ScatterTableTraits_1563360>::Rehash
// CI hash: 0x1563640 ?Rehash@?$BSTScatterTable@UScatterTableTraits_1563360@@@@QEAAXXZ
#include "ScatterTableTraits_1563360.h"

// Stores the value under the key only if the key is new. Its Rehash is 0x1563640, below.
template bool BSTScatterTable<ScatterTableTraits_1563360>::ConditionalSetAt<KeepValueFunctor>(const KeyType&, const ValueType&, KeepValueFunctor&);

// Stores the value under the key, over a value that is already there. Its Rehash is 0x1563640, below.
template bool BSTScatterTable<ScatterTableTraits_1563360>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_1563360>::Rehash();
