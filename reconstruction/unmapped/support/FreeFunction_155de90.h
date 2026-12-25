// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155de90, Node155de90, List155de90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node155de90
{
    std::uint8_t unk00[0x30];
    Node155de90* next30;
};
static_assert(offsetof(Node155de90, next30) == 0x30, "offset");

struct List155de90
{
    std::uint8_t unk00[0x08];
    Node155de90* head08;
    Node155de90* tail10;
    std::uint8_t unk18[0x0C];
    std::uint16_t count24;
};
static_assert(offsetof(List155de90, head08) == 0x08, "offset");
static_assert(offsetof(List155de90, tail10) == 0x10, "offset");
static_assert(offsetof(List155de90, count24) == 0x24, "offset");

void Function155de90(List155de90* list);  // compared: 0x155de90
