// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c5ad0 BSTScatterTable<ScatterTableTraits_1c5ad0>::SetAtImpl
// CI hash: 0x1c5ad0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1c5ad0@@@@QEAA_NAEBIAEB_NAEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_1c5ad0.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x1c85f0, which has a unit of its
// own.
template bool BSTScatterTable<ScatterTableTraits_1c5ad0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
