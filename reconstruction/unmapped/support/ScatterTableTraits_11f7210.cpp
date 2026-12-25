// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f7210 BSTScatterTable<ScatterTableTraits_11f7210>::SetAtImpl
// CI hash: 0x11f7210 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_11f7210@@@@QEAA_NAEB_KAEBV?$CountedReference@VObject_11f7210@@@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_11f7210.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x11f7f50, which has a unit of its
// own.
template bool BSTScatterTable<ScatterTableTraits_11f7210>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
