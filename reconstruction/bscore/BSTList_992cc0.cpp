// Source exposure: mixed (the pinned image listing; 2013 map names; CrashLogger PDB names; through BSTList.h, community declarations).
// Code origin: explicit instantiation of the list template of bscore/BSTList (0x6606a0), for another item type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x992cc0 BSTList<QueueEntry992cc0*, BSTListHeapAllocator>::~BSTList
// CI hash: 0x992cc0 ??1?$BSTList@PEAUQueueEntry992cc0@@VBSTListHeapAllocator@@@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x6606a0 (bscore/BSTList)
#include "BSTList_992cc0.h"

// Frees the nodes and the head node of a queue that is a static object; its owner deletes the entries before this runs.
template BSTList<QueueEntry992cc0*, BSTListHeapAllocator>::~BSTList();
