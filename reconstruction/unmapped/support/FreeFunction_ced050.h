// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionced050, ListCed050, NodeCed050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeCed050
{
    std::uint8_t unk00[0x08];  // 0x00
    NodeCed050* next08;        // 0x08
};
static_assert(offsetof(NodeCed050, next08) == 0x08, "next08 offset");

struct ListCed050
{
    std::uint8_t unk00[0x90];  // 0x00
    NodeCed050* head90;        // 0x90
    NodeCed050* tail98;        // 0x98
};
static_assert(offsetof(ListCed050, head90) == 0x90, "head90 offset");
static_assert(offsetof(ListCed050, tail98) == 0x98, "tail98 offset");

void Functionced050(ListCed050* a_list, NodeCed050* a_node);  // compared: 0xced050
