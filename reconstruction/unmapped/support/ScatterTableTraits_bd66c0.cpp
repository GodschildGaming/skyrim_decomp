// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd66c0 BSTScatterTable<ScatterTableTraits_bd66c0>::SetAtImpl
// CI hash: 0xbd66c0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_bd66c0@@@@QEAA_NAEBVBSFixedString@@AEB_NAEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_bd66c0.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0xbdb700, which has a unit of its
// own.
template bool BSTScatterTable<ScatterTableTraits_bd66c0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
