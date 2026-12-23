// Source exposure: mixed (the pinned image listing and its RTTI; declarations from included merged headers).
// Code origin: adapted from unmapped/support/FreeFunction_13dc00 (0x13dc00, same change), which is the same copy loop at another address; the callees were checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e010 Function13e010
// CI hash: 0x13e010 ?Function13e010@@YAPEAVUI_Text_13dc00@@PEBV1@0PEAV1@PEAX@Z
// Adapted bodies: the compared body, from reconstruction/unmapped/support/FreeFunction_13dc00.cpp
#include "FreeFunction_13e010.h"

// Copy-constructs the elements one by one; the guard destroys the finished ones when a copy throws.
UI_Text_13dc00* Function13e010(const UI_Text_13dc00* a_first, const UI_Text_13dc00* a_last, UI_Text_13dc00* a_dest, void* a_allocator)
{
    Backout13dc00 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    return backout.Release();
}
