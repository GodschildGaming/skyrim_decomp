// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class and its Clear follow the merged unit bsscript/CompiledScriptLoader_14a80e0.h (0x14a80e0); the value type and its release are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ae380 BSTScatterTable::~BSTScatterTable
// CI hash: 0x14ae380 ??1BSTScatterTable@@QEAA@XZ
// Adapted bodies: CompiledScriptLoader_14a80e0::~CompiledScriptLoader_14a80e0 (reconstruction/bsscript/CompiledScriptLoader_14a80e0.cpp)
#include "BSTScatterTable_14ae380.h"

// Destroys every entry and gives the entry array back.
BSTScatterTable::~BSTScatterTable()
{
    Clear();
}
