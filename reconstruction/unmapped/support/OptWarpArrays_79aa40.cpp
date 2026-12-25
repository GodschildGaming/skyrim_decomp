// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: OptWarpArrays_79aa40::ConstructScrapItems, OptWarpArrays_79aa40::ConstructHeapItems.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x79aa40 OptWarpArrays_79aa40::ConstructScrapItems
// CI hash: 0x79aa40 ?ConstructScrapItems@OptWarpArrays_79aa40@@SAXPEAUScrapItemArray_79aa40@@II@Z
// 0x79aad0 OptWarpArrays_79aa40::ConstructHeapItems
// CI hash: 0x79aad0 ?ConstructHeapItems@OptWarpArrays_79aa40@@SAXPEAUHeapItemArray_79aa40@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_e_o2.cpp:874
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_e_o2.cpp:927
// Adapted bodies: OptWarpArrays_79aa40::ConstructScrapItems, OptWarpArrays_79aa40::ConstructHeapItems.
#include "OptWarpArrays_79aa40.h"

// The array keeps its storage behind the allocator's first word.
void OptWarpArrays_79aa40::ConstructScrapItems(ScrapItemArray_79aa40* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    OptWarpToMessage_79aa40* next = a_array->buffer + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) OptWarpToMessage_79aa40;
    }
}

// The same for the second kind of array.
void OptWarpArrays_79aa40::ConstructHeapItems(HeapItemArray_79aa40* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    OptWarpToMessage_79aa40* next = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) OptWarpToMessage_79aa40;
    }
}
