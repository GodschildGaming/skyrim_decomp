// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function757440, Node757440, Host757440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node757440
{
    void* data00;
    const Node757440* next08;
};
static_assert(offsetof(Node757440, next08) == 0x08, "offset");

struct Host757440
{
    std::uint8_t unk00[0x4B0];
    Node757440 head4B0;
};
static_assert(offsetof(Host757440, head4B0) == 0x4B0, "offset");

std::uint32_t Function757440(const Host757440* host);  // compared: 0x757440
