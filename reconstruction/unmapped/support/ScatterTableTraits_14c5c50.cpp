// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c5c50 BSTScatterTable<ScatterTableTraits_14c5c50>::SetAtImpl
// CI hash: 0x14c5c50 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_14c5c50@@@@QEAA_NAEBVBSFixedString@@AEBUValue_14c5c50@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_14c5c50.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x14cc250, which has a unit of its
// own.
template bool BSTScatterTable<ScatterTableTraits_14c5c50>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
