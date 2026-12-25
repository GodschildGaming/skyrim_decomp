// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function116a40, Buffer116a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer116a40
{
    void* owner00;            // 0x00
    char data08[0x10];        // 0x08
    std::uint64_t size18;     // 0x18
    std::uint64_t capacity20; // 0x20
};
static_assert(offsetof(Buffer116a40, data08) == 0x08, "data08 offset");
static_assert(offsetof(Buffer116a40, size18) == 0x18, "size18 offset");
static_assert(offsetof(Buffer116a40, capacity20) == 0x20, "capacity20 offset");

Buffer116a40* Function116a40(Buffer116a40* a_dst, void* a_unused, void** const* a_src);  // compared: 0x116a40
