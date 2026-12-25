// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1220250 BSTScatterTable<ScatterTableTraits_1220250>::SetAtImpl
// CI hash: 0x1220250 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1220250@@@@QEAA_NAEBEAEBVBSFixedString@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x12205b0 BSTScatterTable<ScatterTableTraits_1220250>::Rehash
// CI hash: 0x12205b0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_1220250@@@@QEAAXXZ
#include "ScatterTableTraits_1220250.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x12205b0, below.
template bool BSTScatterTable<ScatterTableTraits_1220250>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_1220250>::Rehash();
