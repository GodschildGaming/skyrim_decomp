// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecfb80 BSTScatterTable<ScatterTableTraits_ecfb80>::SetAtImpl
// CI hash: 0xecfb80 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_ecfb80@@@@QEAA_NAEBIAEB_KAEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_ecfb80.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0xed3410, which is not compared:
// this template does not reproduce it exactly.
template bool BSTScatterTable<ScatterTableTraits_ecfb80>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
