// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function762540, Container762540, g_container762540, Fallback17EED0, a_kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Container762540
{
    std::uint8_t unk000[0x78];   // 000
    std::uint8_t field78;        // 078
    std::uint8_t unk079[0x17];   // 079
    std::uint8_t field90;        // 090
    std::uint8_t unk091[0x1BF];  // 091
    std::uint8_t field250;       // 250
};
static_assert(offsetof(Container762540, field78) == 0x78, "field78 offset");
static_assert(offsetof(Container762540, field90) == 0x90, "field90 offset");
static_assert(offsetof(Container762540, field250) == 0x250, "field250 offset");

extern Container762540* g_container762540;

void* Fallback17EED0();

void* Function762540(std::uint32_t a_kind);  // compared: 0x762540
