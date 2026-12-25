// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1589f40 BSTScatterTable<ScatterTableTraits_1589f40>::SetAtImpl
// CI hash: 0x1589f40 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_1589f40@@@@QEAA_NAEBIAEB_KAEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_1589f40.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x158a210, which is not compared:
// this template does not reproduce it exactly.
template bool BSTScatterTable<ScatterTableTraits_1589f40>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
