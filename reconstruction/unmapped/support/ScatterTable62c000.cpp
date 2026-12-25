// Source exposure: mixed (community declarations; the pinned image listing; names from the 2013 linker map symbol file).
// Code origin: original reconstruction from the pinned image listing; ScatterTable62c000::ClearEachImpl follows the merged header named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62c000 StringTable62c000::~StringTable62c000
// CI hash: 0x62c000 ??1StringTable62c000@@QEAA@XZ
// Adapted bodies: ScatterTable62c000::ClearEachImpl, in ScatterTable62c000.h, from the merged reconstruction/bsscript/BSTScatterTableBase_9bb380.h (0x9bb380).
#include "ScatterTable62c000.h"

// Destroys every pair in use and gives the storage back.
StringTable62c000::~StringTable62c000()
{
    ClearEachImpl(VisitEntry62c000, true);
}
