// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1072c60, Owner_1072c60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_1072c60
{
    std::uint8_t unk00[0x50];
    void* ptr50;
    void* ptr58;
    std::uint8_t unk60[0x08];
    void* ptr68;
    std::uint8_t unk70[0x08];
    void* ptr78;
    std::uint8_t unk80[0x2F6];
    std::uint8_t ready376;
};
static_assert(offsetof(Owner_1072c60, ptr50) == 0x50, "Owner_1072c60::ptr50 offset");
static_assert(offsetof(Owner_1072c60, ptr58) == 0x58, "Owner_1072c60::ptr58 offset");
static_assert(offsetof(Owner_1072c60, ptr68) == 0x68, "Owner_1072c60::ptr68 offset");
static_assert(offsetof(Owner_1072c60, ptr78) == 0x78, "Owner_1072c60::ptr78 offset");
static_assert(offsetof(Owner_1072c60, ready376) == 0x376, "Owner_1072c60::ready376 offset");

void Function1072c60(Owner_1072c60* a_owner);  // compared: 0x1072c60
