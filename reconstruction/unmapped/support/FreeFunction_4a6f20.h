// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a6f20, Node4a6f20, next00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node4a6f20
{
    Node4a6f20* next00;
};
static_assert(offsetof(Node4a6f20, next00) == 0x00, "Node4a6f20::next00 offset");

Node4a6f20* Function4a6f20(const Node4a6f20* a_head, std::uint32_t a_steps);
