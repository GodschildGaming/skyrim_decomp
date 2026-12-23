// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; CrashLogger PDB names; through BSTList.h, community declarations).
// Code origin: explicit instantiation of the list template of bscore/BSTList (0x6606a0), for another item type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd2320 BSTList<BSGameSound*, BSTListHeapAllocator>::~BSTList
// CI hash: 0xcd2320 ??1?$BSTList@PEAVBSGameSound@@VBSTListHeapAllocator@@@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x6606a0 (bscore/BSTList)
#include "BSTList_cd2320.h"

// Frees the nodes and the head node of the audio manager's sound cache; the sounds themselves are not touched.
template BSTList<BSGameSound*, BSTListHeapAllocator>::~BSTList();
