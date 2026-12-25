// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf3390, InnerDf3390, OwnerDf3390, FnForwardDf3390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InnerDf3390 {
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(InnerDf3390, ptr10) == 0x10, "");

struct OwnerDf3390 {
    std::uint8_t unk00[0x10];
    const InnerDf3390* inner10;
};
static_assert(offsetof(OwnerDf3390, inner10) == 0x10, "");

void FnForwardDf3390(void* a_ptr);

void Functiondf3390(const OwnerDf3390* a_owner);  // compared: 0xdf3390
