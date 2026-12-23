// Source exposure: mixed (the pinned image listing; 2013 map names; CrashLogger PDB names; through BSTList.h, community declarations).
// Code origin: the list template of bscore/BSTList (0x6606a0), for another item type.
// Adapted bodies: the compared body, from its twin 0x6606a0 (bscore/BSTList)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueueEntry992cc0: GUESS(low) STANDIN; the class of the entries is not identified, only that the nodes hold pointers to them
#pragma once

#include "BSTList.h"

// What the nodes point at.
struct QueueEntry992cc0;

// Instantiated in the matching .cpp.
extern template class BSTList<QueueEntry992cc0*, BSTListHeapAllocator>;
