// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e4010, Node2e4010, Obj2e4010, type1A, targetF8, ptr40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node2e4010
{
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
    std::uint8_t unk1B[0xDD];
    void* targetF8;
};
static_assert(offsetof(Node2e4010, type1A) == 0x1A, "Node2e4010::type1A offset");
static_assert(offsetof(Node2e4010, targetF8) == 0xF8, "Node2e4010::targetF8 offset");

struct Obj2e4010
{
    std::uint8_t unk00[0x40];
    Node2e4010* ptr40;
};
static_assert(offsetof(Obj2e4010, ptr40) == 0x40, "Obj2e4010::ptr40 offset");

void* Function2e4010(const Obj2e4010* a_obj);
