// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione1a250, BufferHolderE1a250, OwnerE1a250, bytes00, unk00, holder50, count58, baseOffset5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BufferHolderE1a250 {
    const std::uint8_t* bytes00;
};
static_assert(offsetof(BufferHolderE1a250, bytes00) == 0x00, "BufferHolderE1a250::bytes00 offset");

struct OwnerE1a250 {
    std::uint8_t unk00[0x50];
    BufferHolderE1a250* holder50;
    std::uint32_t count58;
    std::uint32_t baseOffset5C;
};
static_assert(offsetof(OwnerE1a250, holder50) == 0x50, "OwnerE1a250::holder50 offset");
static_assert(offsetof(OwnerE1a250, count58) == 0x58, "OwnerE1a250::count58 offset");
static_assert(offsetof(OwnerE1a250, baseOffset5C) == 0x5C, "OwnerE1a250::baseOffset5C offset");

std::uint32_t Functione1a250(const OwnerE1a250* a_self, std::uint32_t a_index);  // compared: 0xe1a250
