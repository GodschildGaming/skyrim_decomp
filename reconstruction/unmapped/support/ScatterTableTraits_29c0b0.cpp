// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29c0b0 BSTScatterTable<ScatterTableTraits_29c0b0>::SetAtImpl
// CI hash: 0x29c0b0 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_29c0b0@@@@QEAA_NAEBIAEBUSetValue@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_29c0b0.h"

// Adds the key; a key that is already there stays as it is. Its Rehash is 0x29d510, which has a unit of its own.
template bool BSTScatterTable<ScatterTableTraits_29c0b0>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
