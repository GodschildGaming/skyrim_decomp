// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// OptWarpArrays_79aa40::ConstructScrapItems, OptWarpArrays_79aa40::ConstructHeapItems, OptWarpArrays_79aa40, OptWarpToMessage_79aa40, ScrapItemArray_79aa40, HeapItemArray_79aa40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// pathingLocation, angle, messageCount, x, y, z, allocator, buffer, data, a_array, a_start, a_count: GUESS(low); default-constructs a run of warp messages in two kinds of array
#pragma once

#include <cstdint>
#include <new>

#include "unmapped/support/FreeFunction_11d6f00.h"
#include "unmapped/support/Object11b65c0.h"

// Three numbers, copied one by one.
struct Angle_79aa40
{
    Angle_79aa40() : x(gDefaultX11d6f00), y(gDefaultY11d6f00), z(gDefaultZ11d6f00) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// One message: where to warp to and the angle there.
struct OptWarpToMessage_79aa40
{
    OptWarpToMessage_79aa40() : messageCount(0) {}

    Object11b65c0 pathingLocation;  // 00
    Angle_79aa40  angle;            // 30
    std::uint32_t messageCount;     // 3C
};
static_assert(sizeof(OptWarpToMessage_79aa40) == 0x40, "OptWarpToMessage_79aa40 size");

// Partial view of ScrapItemArray_79aa40: the storage pointer behind the allocator.
struct ScrapItemArray_79aa40
{
    void*                    allocator;  // 00
    OptWarpToMessage_79aa40* buffer;     // 08
};

// Partial view of HeapItemArray_79aa40: the storage pointer.
struct HeapItemArray_79aa40
{
    OptWarpToMessage_79aa40* data;  // 00
};

// Constructs items in the two kinds of array.
struct OptWarpArrays_79aa40
{
    static void ConstructScrapItems(ScrapItemArray_79aa40* a_array, std::uint32_t a_start, std::uint32_t a_count);
    static void ConstructHeapItems(HeapItemArray_79aa40* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
