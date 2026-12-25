// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9feb0, NodeE9feb0, OwnerE9feb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeE9feb0 {
    NodeE9feb0* next00;
    NodeE9feb0* other08;
};
static_assert(offsetof(NodeE9feb0, next00) == 0x0, "");
static_assert(offsetof(NodeE9feb0, other08) == 0x8, "");

struct OwnerE9feb0 {
    std::uint8_t unk00[0x48];
    NodeE9feb0 sentinel48;
};
static_assert(offsetof(OwnerE9feb0, sentinel48) == 0x48, "");

bool Functione9feb0(const OwnerE9feb0* a_owner, const NodeE9feb0* a_start);  // compared: 0xe9feb0
