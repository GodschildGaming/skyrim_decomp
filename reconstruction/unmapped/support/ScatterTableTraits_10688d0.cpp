// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10688d0 BSTScatterTable<ScatterTableTraits_10688d0>::SetAtImpl
// CI hash: 0x10688d0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_10688d0@@@@QEAA_NAEB_KAEBUValue_10688d0@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_10688d0.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x106a720, which is not compared
// here.
template bool BSTScatterTable<ScatterTableTraits_10688d0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
