// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1051de0, Node_1051de0, Target_1051de0, Entry_1051de0, Lookup_1047d80, Fallback_1048090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1051de0
{
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(Entry_1051de0, ptr10) == 0x10, "Entry_1051de0::ptr10 offset");

struct Target_1051de0
{
    std::uint8_t unk00[0x18];
    void* fallback18;
};
static_assert(offsetof(Target_1051de0, fallback18) == 0x18, "Target_1051de0::fallback18 offset");

struct Node_1051de0
{
    std::uint8_t unk00[0x20];
    std::int8_t offset20;
};
static_assert(offsetof(Node_1051de0, offset20) == 0x20, "Node_1051de0::offset20 offset");

const Entry_1051de0** Lookup_1047d80(const Entry_1051de0** a_out, const Target_1051de0* a_target, std::uint32_t a_key);
void* Fallback_1048090(void* a_fallback, std::uint32_t a_mode);
void* Function1051de0(const Node_1051de0* a_node);  // compared: 0x1051de0
