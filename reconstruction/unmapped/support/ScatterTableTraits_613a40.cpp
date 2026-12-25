// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x613a40 BSTScatterTable<ScatterTableTraits_613a40>::SetAtImpl
// CI hash: 0x613a40 ??$SetAtImpl@UNoOpPreviousValueFunctor@@@?$BSTScatterTable@UScatterTableTraits_613a40@@@@QEAA_NAEBIAEBUValue_613a40@@AEAUNoOpPreviousValueFunctor@@@Z
#include "ScatterTableTraits_613a40.h"

// Stores the value under the key, over a value that is already there. Its Rehash is 0x613d60, which is not compared
// here.
template bool BSTScatterTable<ScatterTableTraits_613a40>::SetAtImpl<NoOpPreviousValueFunctor>(const KeyType&, const ValueType&, NoOpPreviousValueFunctor&);
