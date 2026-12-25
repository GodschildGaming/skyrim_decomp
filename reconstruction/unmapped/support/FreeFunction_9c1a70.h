// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9c1a70, RefBlock_9c1a70, Handle_9c1a70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefBlock_9c1a70 {
    std::uint8_t unk00[0x08];
    // volatile: required by _InterlockedIncrement parameter type.
    volatile long refCount08;
};
static_assert(offsetof(RefBlock_9c1a70, refCount08) == 0x08, "RefBlock_9c1a70::refCount08 offset");

struct Handle_9c1a70 {
    std::uint32_t value00;
    std::uint32_t unk04;
    RefBlock_9c1a70* block08;
};
static_assert(offsetof(Handle_9c1a70, value00) == 0x00, "Handle_9c1a70::value00 offset");
static_assert(offsetof(Handle_9c1a70, block08) == 0x08, "Handle_9c1a70::block08 offset");

Handle_9c1a70* Function9c1a70(
    Handle_9c1a70* a_handle,
    std::uint32_t a_value,
    RefBlock_9c1a70* a_block);
