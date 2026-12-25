// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BoxTreeView_115a960, BoxNode_115a960, Box_115a960, Visit, Function115afc0, WalkFromRoot, startAndLeaf, count, minimum, maximum, nodes, boxes, unk08, unk28, extent, origin, a_root, a_nodes, a_boxes, a_minimum, a_maximum, a_extent, a_origin, a_visitor, a_result: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BoxNode_115a960
{
    std::uint32_t startAndLeaf;  // 00, the top bit marks a leaf
    std::int32_t  count;         // 04
};

struct Box_115a960
{
    __m128 minimum;  // 00
    __m128 maximum;  // 10
};

// A tree of boxes together with the box around all of them.
struct BoxTreeView_115a960
{
    void Visit(void* a_visitor, void* a_result) const;

    const BoxNode_115a960* nodes;           // 00
    std::uint8_t           unk08[0x18];     // 08
    const Box_115a960*     boxes;           // 20
    std::uint8_t           unk28[0x8];      // 28
    __m128                 minimum;         // 30
    __m128                 maximum;         // 40
};
static_assert(offsetof(BoxTreeView_115a960, boxes) == 0x20, "boxes offset");
static_assert(offsetof(BoxTreeView_115a960, maximum) == 0x40, "maximum offset");

// callee at 0x115afc0
void Function115afc0(const BoxNode_115a960* a_nodes, const BoxNode_115a960* a_root, const Box_115a960* a_boxes,
    const __m128& a_extent, const __m128& a_origin, void* a_visitor, void* a_result);

// Starts at the first node; the walk gets the size and the corner of the outer box.
inline void WalkFromRoot(const BoxNode_115a960* a_nodes, const Box_115a960* a_boxes, const __m128& a_minimum,
    const __m128& a_maximum, void* a_visitor, void* a_result)
{
    const __m128 origin = a_minimum;
    // The size in each direction.
    const __m128 extent = _mm_sub_ps(a_maximum, origin);
    Function115afc0(a_nodes, a_nodes, a_boxes, extent, origin, a_visitor, a_result);
}
