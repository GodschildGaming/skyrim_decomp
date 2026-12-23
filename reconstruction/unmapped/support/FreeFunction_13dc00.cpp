// Source exposure: mixed (the pinned image listing and its RTTI; declarations from included merged headers).
// Code origin: adapted from the merged unit unmapped/support/Obj11ece0 (the copy loop and the guard that undoes it); the element is the class that the image's RTTI names UI_Text, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13dc00 Function13dc00
// CI hash: 0x13dc00 ?Function13dc00@@YAPEAVUI_Text_13dc00@@PEBV1@0PEAV1@PEAX@Z
// Adapted bodies: the compared body, from reconstruction/unmapped/support/Obj11ece0.cpp; the guard, from reconstruction/unmapped/support/Obj11ece0.h
#include "FreeFunction_13dc00.h"

// Copy-constructs the elements one by one; the guard destroys the finished ones when a copy throws.
UI_Text_13dc00* Function13dc00(const UI_Text_13dc00* a_first, const UI_Text_13dc00* a_last, UI_Text_13dc00* a_dest, void* a_allocator)
{
    Backout13dc00 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    return backout.Release();
}
