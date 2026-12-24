// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x12b13b0 (reconstruction/unmapped/support/FreeFunction_12b13b0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function12b1a00 from matched repository exemplar 0x12b13b0 (reconstruction/unmapped/support/FreeFunction_12b13b0.cpp).
// 0x12b1a00 Function12b1a00
// CI hash: 0x12b1a00 ?Function12b1a00@@YAPEAVCopyTarget12b1a00@@PEBV1@PEAX@Z
#include "FreeFunction_12b1a00.h"
#include <new>

// Placement-copies a 32-byte polymorphic object into a_dst and returns the constructed object pointer.
CopyTarget12b1a00* Function12b1a00(const CopyTarget12b1a00* a_src, void* a_dst)
{
    return ::new (a_dst) CopyTarget12b1a00(*a_src);
}
