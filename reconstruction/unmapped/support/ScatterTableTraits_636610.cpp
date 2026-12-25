// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x636610 BSTScatterTable<ScatterTableTraits_636610>::SetAtImpl
// CI hash: 0x636610 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_636610@@@@QEAA_NAEB_KAEBUValue_636610@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x636f60 BSTScatterTable<ScatterTableTraits_636610>::Rehash
// CI hash: 0x636f60 ?Rehash@?$BSTScatterTable@UScatterTableTraits_636610@@@@QEAAXXZ
#include "ScatterTableTraits_636610.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x636f60, below.
template bool BSTScatterTable<ScatterTableTraits_636610>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_636610>::Rehash();
