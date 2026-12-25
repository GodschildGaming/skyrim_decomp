// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b5980, Node3b5980, Host3b5980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node3b5980
{
    void* value00;
    const Node3b5980* next08;
};
static_assert(offsetof(Node3b5980, value00) == 0x00, "offset");
static_assert(offsetof(Node3b5980, next08) == 0x08, "offset");

struct Host3b5980
{
    std::uint8_t unk00[0xE0];
    Node3b5980 headE0;
};
static_assert(offsetof(Host3b5980, headE0) == 0xE0, "offset");

void* Function3b5980(const Host3b5980* host, std::uint32_t targetIndex);  // compared: 0x3b5980
