// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57f8e0, Helper591B20, g_singleton57f8e0, Obj57f8e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj57f8e0
{
    std::uint8_t unk00[0x50];  // 00
    void* sub50;               // 50
};
static_assert(offsetof(Obj57f8e0, sub50) == 0x50, "sub50 offset");

extern Obj57f8e0* g_singleton57f8e0;
void Helper591B20(void* a_sub);

void Function57f8e0();  // compared: 0x57f8e0
