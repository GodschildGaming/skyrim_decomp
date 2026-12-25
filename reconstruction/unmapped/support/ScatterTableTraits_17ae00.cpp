// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17ae00 BSTScatterTable<ScatterTableTraits_17ae00>::SetAtImpl
// CI hash: 0x17ae00 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_17ae00@@@@QEAA_NAEBIAEB_NAEAUNoOpPreviousValueFunctor@@@Z
// 0x17ef90 BSTScatterTable<ScatterTableTraits_17ae00>::Rehash
// CI hash: 0x17ef90 ?Rehash@?$BSTScatterTable@UScatterTableTraits_17ae00@@@@QEAAXXZ
#include "ScatterTableTraits_17ae00.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x17ef90, below.
template bool BSTScatterTable<ScatterTableTraits_17ae00>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_17ae00>::Rehash();
