// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5026c0, Function6af250, Node5026c0, Holder5026c0, type1A, targetF8, ptr00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node5026c0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
    std::uint8_t unk1B[0xDD];
    void* targetF8;
};
static_assert(offsetof(Node5026c0, type1A) == 0x1A, "Node5026c0::type1A offset");
static_assert(offsetof(Node5026c0, targetF8) == 0xF8, "Node5026c0::targetF8 offset");

struct Holder5026c0
{
    Node5026c0* ptr00;
};
static_assert(offsetof(Holder5026c0, ptr00) == 0x00, "Holder5026c0::ptr00 offset");

std::uint32_t Function6af250(Node5026c0* a_node);
std::uint32_t Function5026c0(const Holder5026c0* a_holder);
