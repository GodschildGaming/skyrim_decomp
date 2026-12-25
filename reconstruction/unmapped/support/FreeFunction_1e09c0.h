// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e09c0, Node1e09c0, List1e09c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1e09c0
{
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(Node1e09c0, ptr08) == 0x08, "offset");

struct List1e09c0
{
    std::uint8_t unk00[0x08];
    Node1e09c0** items08;
    std::uint32_t count10;
};
static_assert(offsetof(List1e09c0, items08) == 0x08, "offset");
static_assert(offsetof(List1e09c0, count10) == 0x10, "offset");

void Function1e09c0(List1e09c0* list, void* oldPtr, void* newPtr);  // compared: 0x1e09c0
