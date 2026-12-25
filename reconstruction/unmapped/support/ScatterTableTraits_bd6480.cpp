// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd6480 BSTScatterTable<ScatterTableTraits_bd6480>::SetAtImpl
// CI hash: 0xbd6480 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_bd6480@@@@QEAA_NAEBVBSFixedString@@AEBUValue_bd6480@@AEAUNoOpPreviousValueFunctor@@@Z
// 0xbdb440 BSTScatterTable<ScatterTableTraits_bd6480>::Rehash
// CI hash: 0xbdb440 ?Rehash@?$BSTScatterTable@UScatterTableTraits_bd6480@@@@QEAAXXZ
#include "ScatterTableTraits_bd6480.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0xbdb440, below.
template bool BSTScatterTable<ScatterTableTraits_bd6480>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_bd6480>::Rehash();
