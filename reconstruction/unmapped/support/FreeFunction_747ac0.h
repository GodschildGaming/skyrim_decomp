// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function747ac0, Item747ac0, Dispatch8f8fa0, g_ctx31a5478: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item747ac0
{
    std::uint8_t unk00[0xF4];  // 0x00
    std::uint32_t flagsF4;     // 0xF4
};
static_assert(offsetof(Item747ac0, flagsF4) == 0xF4, "flagsF4 offset");

extern void* g_ctx31a5478;

void Dispatch8f8fa0(void* a_ctx, Item747ac0* a_item);  // 0x8f8fa0

void Function747ac0(void* a_unused, Item747ac0* a_item, bool a_mark);  // compared: 0x747ac0
