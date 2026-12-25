// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// BSTSmallSharedArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included BSTHashMap_14b0e40.h
// BSTSmallSharedArray::push_back, BSTSmallSharedArray::erase: GUESS(low); named after the same steps of BSTArray
// FreeBlock: GUESS(low)
// a_block: GUESS(low); parameters
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"
#include "bsscript/VirtualMachine_14b2600.h"

// Gives a block back to the process heap.
void FreeBlock(void* a_block);  // callee at 0x121210
