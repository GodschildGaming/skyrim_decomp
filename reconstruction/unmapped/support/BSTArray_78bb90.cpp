// Source exposure: mixed (community declarations and Fallout 4 PDB names, through the included headers; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim/ai/SweptShape_56b580.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78bb90 BSTArray<ObjectPtr<Actor>, BSScrapArrayAllocator>::Add
// CI hash: 0x78bb90 ?Add@?$BSTArray@V?$ObjectPtr@VActor@@@@VBSScrapArrayAllocator@@@@QEAAIAEBV?$ObjectPtr@VActor@@@@@Z
// Adapted bodies: none; BSTArray::Add is used as skyrim/ai/SweptShape_56b580.h defines it
#include "BSTArray_78bb90.h"

// Appends a counted actor to a scratch array and returns its index, or 0xFFFFFFFF when the array cannot grow.
template std::uint32_t BSTArray<ObjectPtr<Actor>, BSScrapArrayAllocator>::Add(const ObjectPtr<Actor>& a_item);
