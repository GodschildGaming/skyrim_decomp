// Source exposure: mixed (the pinned image listing; through NiPointer.h and BSTArrayBase_86e2a0.h, CommonLibSSE-NG declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: the array is a template written from the matched twin NiPointerArray (reconstruction/bscore/NiPointerArray_202aa0.h); the elements come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x71dda0 CountedArray<Element71f2f0>::DestroyRun
// CI hash: 0x71dda0 ?DestroyRun@?$CountedArray@UElement71f2f0@@@@QEAAXII@Z
// 0x71f2f0 CountedArray<Element71f2f0>::RemoveRange
// CI hash: 0x71f2f0 ?RemoveRange@?$CountedArray@UElement71f2f0@@@@QEAAXII@Z
// Adapted bodies: CountedArray::RemoveRange and CountedArray::Clear, from the merged array template NiPointerArray (reconstruction/bscore/NiPointerArray_202aa0.h).
#include "CountedArray_71f2f0.h"

// Destroys a run of elements and leaves the count alone.
template void CountedArray<Element71f2f0>::DestroyRun(std::uint32_t, std::uint32_t);

// Destroys a run of elements and closes the gap they leave.
template void CountedArray<Element71f2f0>::RemoveRange(std::uint32_t, std::uint32_t);
