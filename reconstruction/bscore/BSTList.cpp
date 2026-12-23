// Source exposure: mixed (the pinned image listing; 2013 map names; CrashLogger PDB names; through MemoryManager.h, community declarations).
// Code origin: explicit instantiation of the list template in BSTList.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6606a0 BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator>::~BSTList
// CI hash: 0x6606a0 ??1?$BSTList@UCollisionSoundHistoryItem@@VBSTListHeapAllocator@@@@QEAA@XZ
// Adapted bodies: none.
#include "BSTList.h"

// Frees every remembered collision sound and the head node; does nothing when the list was never used.
template BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator>::~BSTList();
