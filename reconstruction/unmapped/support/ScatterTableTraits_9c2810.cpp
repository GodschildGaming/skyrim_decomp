// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c2810 BSTScatterTable<ScatterTableTraits_9c2810>::SetAtImpl
// CI hash: 0x9c2810 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_9c2810@@@@QEAA_NAEBIAEBUValue_9c2810@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_9c2810.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x9c2d80, which is not compared
// here.
template bool BSTScatterTable<ScatterTableTraits_9c2810>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
