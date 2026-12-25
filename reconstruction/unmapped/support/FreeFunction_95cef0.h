// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95cef0, Manager_95cef0, gManager_21a05c8, Helper_116eb60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_95cef0
{
    std::uint8_t unk00[0xA8];
    std::uint8_t memberA8;
};
static_assert(offsetof(Manager_95cef0, memberA8) == 0xA8, "Manager_95cef0::memberA8 offset");

extern Manager_95cef0* gManager_21a05c8;

void Helper_116eb60(void* a_target, std::uint32_t a_id, std::uint32_t a_flags);
void Function95cef0();  // compared: 0x95cef0
