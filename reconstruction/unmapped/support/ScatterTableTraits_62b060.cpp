// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62b060 BSTScatterTable<ScatterTableTraits_62b060>::ConditionalSetAt
// CI hash: 0x62b060 ??$ConditionalSetAt@UKeepValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_62b060@@@@QEAA_NAEBIAEBVBSFixedString@@AEAUKeepValueFunctor@@@Z
// 0x62b200 BSTScatterTable<ScatterTableTraits_62b060>::SetAtImpl
// CI hash: 0x62b200 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_62b060@@@@QEAA_NAEBIAEBVBSFixedString@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_62b060.h"

// Stores the value under the key only if the key is new. Its Rehash is 0x62fa80, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_62b060>::ConditionalSetAt<KeepValueFunctor>(const KeyType&, const ValueType&, KeepValueFunctor&);

// Stores the value under the key, over a value that is already there. Its Rehash is 0x62fa80, which has a unit of its
// own.
template bool BSTScatterTable<ScatterTableTraits_62b060>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
