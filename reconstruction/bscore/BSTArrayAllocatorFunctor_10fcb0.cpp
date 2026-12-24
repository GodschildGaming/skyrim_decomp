// Source exposure: mixed (matched repo units, one of them adapted from sibling fo4-private; community headers; the pinned image listing and its run-time type information).
// Code origin: the functor template and its base come from bscore/BSTArray_3aa130.h; the two classes below repeat their declarations.
// Adapted bodies: the compared bodies, from their twins 0x4e2f90 (skyrim/ai/movement/Unlock4e2f90) and 0x226c00 (gamebryo/nianimation/Owner226c00).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10fcb0 BSTArrayAllocatorFunctor_10fcb0::BSTArrayAllocatorFunctor_10fcb0
// CI hash: 0x10fcb0 ??0BSTArrayAllocatorFunctor_10fcb0@@QEAA@PEAVBSScrapArrayAllocator@@@Z
// 0x10fd10 BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
// CI hash: 0x10fd10 ??0?$BSTArrayAllocatorFunctor@VBSTArrayHeapAllocator@@@@QEAA@PEAVBSTArrayHeapAllocator@@@Z
// 0x10fd60 IAllocatorFunctor_10fd60::IAllocatorFunctor_10fd60
// CI hash: 0x10fd60 ??0IAllocatorFunctor_10fd60@@QEAA@XZ
#include "BSTArrayAllocatorFunctor_10fcb0.h"

// Remembers the scratch-heap allocator the calls go to.
BSTArrayAllocatorFunctor_10fcb0::BSTArrayAllocatorFunctor_10fcb0(BSScrapArrayAllocator* a_allocator) :
    pAllocator(a_allocator)
{
}

// Remembers the heap allocator the calls go to; the body stands in the merged template.
template BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::BSTArrayAllocatorFunctor(BSTArrayHeapAllocator*);

// Has no state of its own.
IAllocatorFunctor_10fd60::IAllocatorFunctor_10fd60()
{
}
