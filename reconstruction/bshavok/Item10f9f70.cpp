// Source exposure: mixed (the pinned image listing; through BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the list and its bodies come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10f9f70 BlockList<Item10f9f70>::AddBlock
// CI hash: 0x10f9f70 ?AddBlock@?$BlockList@UItem10f9f70@@@@QEAAPEAUBlock@1@XZ
// Adapted bodies: none; the compared body is the template body of reconstruction/bshavok/BlockList_10ebfc0.h.
#include "Item10f9f70.h"

// Puts a new block of 32 free slots at the head of the list.
template BlockList<Item10f9f70>::Block* BlockList<Item10f9f70>::AddBlock();
