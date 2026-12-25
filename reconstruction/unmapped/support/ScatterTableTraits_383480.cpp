// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x383480 BSTScatterTable<ScatterTableTraits_383480>::SetAtImpl
// CI hash: 0x383480 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_383480@@@@QEAA_NAEBVBSFixedString@@AEBUSetValue@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_383480.h"

// Adds the key; a key that is already there stays as it is. Its Rehash is 0x3851b0, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_383480>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
