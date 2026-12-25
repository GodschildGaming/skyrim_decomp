// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names through the included header; sibling game-code names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cabe0 ObstacleQueue::Function4cabe0
// CI hash: 0x4cabe0 ?Function4cabe0@ObstacleQueue@@QEAAXPEAVObject4322e0@@@Z
// Adapted bodies: none
#include "ObstacleQueue_4cabe0.h"

// Appends one object to the locked array, under memory context 0x4f.
void ObstacleQueue::Function4cabe0(Object4322e0* a_item)
{
    AutoMemContext context(0x4F);
    lock.Acquire_1b4d80(0);
    items.Add(a_item);
    lock.Release();
}
