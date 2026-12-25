// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; names from the 2013 linker map through the included header; the public Fallout 4 sibling decompilation).
// Code origin: the manager and its map are adapted from the cited sibling and checked against the pinned image listing; the table is the accepted one of the included header; the rest is original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1211750 BSPathEventManager_1211750::~BSPathEventManager_1211750
// CI hash: 0x1211750 ??1BSPathEventManager_1211750@@UEAA@XZ
// 0x1211fd0 BSPathEventManager_1211750::~BSPathEventManager_1211750 (deleting)
// CI hash: 0x1211fd0 ??_GBSPathEventManager_1211750@@UEAAPEAXI@Z
// Adapted bodies: the destructor follows the cited destructor of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathEventManager_1211750.h"

// Deletes the callback lists but keeps the places of the table; the table, the listener lists and the singleton
// pointer follow.
BSPathEventManager_1211750::~BSPathEventManager_1211750()
{
    const auto deleteList = [](const void*, BSTArray<std::uint32_t>* a_callbackIDs) { delete a_callbackIDs; };
    callbacks.table.ClearEachImpl(deleteList, false);
}
