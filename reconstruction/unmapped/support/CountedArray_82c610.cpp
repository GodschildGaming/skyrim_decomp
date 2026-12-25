// Source exposure: mixed (the pinned image listing; through NiPointer.h and BSTArrayBase_86e2a0.h, CommonLibSSE-NG declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: the array template is the one of 0x71f2f0 (reconstruction/unmapped/support/CountedArray_71f2f0.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82c610 CountedArray<Element82c610>::RemoveRange
// CI hash: 0x82c610 ?RemoveRange@?$CountedArray@UElement82c610@@@@QEAAXII@Z
// Adapted bodies: CountedArray::RemoveRange and CountedArray::Clear, from the merged array template NiPointerArray (reconstruction/bscore/NiPointerArray_202aa0.h), through CountedArray_71f2f0.h.
#include "CountedArray_82c610.h"

// Destroys a run of elements and closes the gap they leave.
template void CountedArray<Element82c610>::RemoveRange(std::uint32_t, std::uint32_t);
