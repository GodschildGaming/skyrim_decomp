// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations, sibling-build symbol names and CrashLogger PDB names).
// Code origin: the function follows the merged Owner1151a30::AppendPointers (reconstruction/unmapped/support/Owner1151a30_1151a30.cpp), with a 48-byte element in place of a pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb1c3d0, Ownerb1c3d0::AppendElements, a_allocator, a_source, a_count: GUESS(low); placeholder names
// Elementb1c3d0, Elementb1c3d0::unk00, Elementb1c3d0::unk10, Elementb1c3d0::unk20: STANDIN GUESS(low); three vectors, what they mean is not known
// hkArray: from bshavok/hkArray.h, labelled there
// hkMemoryAllocator, hkArrayUtil: from bshavok/hkArrayUtil.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkArray.h"

class hkMemoryAllocator;

// An element of three vectors, each copied as one value.
struct Elementb1c3d0
{
    __m128 unk00;  // 00
    __m128 unk10;  // 10
    __m128 unk20;  // 20
};
static_assert(sizeof(Elementb1c3d0) == 0x30, "Elementb1c3d0 size");

// Placeholder array of 48-byte elements that appends a run of elements to its end.
class Ownerb1c3d0 : public hkArray<Elementb1c3d0>
{
public:
    // Grows the array when needed, then copies a_count elements from a_source behind the existing ones.
    void AppendElements(hkMemoryAllocator& a_allocator, const Elementb1c3d0* a_source, int a_count);  // compared: 0xb1c3d0
};
static_assert(sizeof(Ownerb1c3d0) == 0x10, "Ownerb1c3d0 size");
