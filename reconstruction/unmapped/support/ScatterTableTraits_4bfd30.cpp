// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4bfd30 BSTScatterTable<ScatterTableTraits_4bfd30>::SetAtImpl
// CI hash: 0x4bfd30 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_4bfd30@@@@QEAA_NAEBGAEBV?$AttachedReference@VDeleteThisObject@@@@AEAUNoOpPreviousValueFunctor@@@Z
// 0x4c08c0 BSTScatterTable<ScatterTableTraits_4bfd30>::Rehash
// CI hash: 0x4c08c0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_4bfd30@@@@QEAAXXZ
#include "ScatterTableTraits_4bfd30.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x4c08c0, below.
template bool BSTScatterTable<ScatterTableTraits_4bfd30>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_4bfd30>::Rehash();
