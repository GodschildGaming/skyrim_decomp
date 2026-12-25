// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd2790 BSTScatterTable<ScatterTableTraits_fd2790>::SetAtImpl
// CI hash: 0xfd2790 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_fd2790@@@@QEAA_NAEBQEBDAEBQEAUNamed_fd2790@@AEAUNoOpPreviousValueFunctor@@@Z
// 0xfd2b20 BSTScatterTable<ScatterTableTraits_fd2790>::Rehash
// CI hash: 0xfd2b20 ?Rehash@?$BSTScatterTable@UScatterTableTraits_fd2790@@@@QEAAXXZ
#include "ScatterTableTraits_fd2790.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0xfd2b20, below.
template bool BSTScatterTable<ScatterTableTraits_fd2790>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_fd2790>::Rehash();
