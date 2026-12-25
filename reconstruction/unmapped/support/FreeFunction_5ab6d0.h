// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ab6d0, Helper5F4EE0, Obj5ab6d0, g_manager5ab6d0, g_empty5ab6d0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj5ab6d0
{
    std::uint8_t unk00[0x18];  // 00
    const char* name18;        // 18
};
static_assert(offsetof(Obj5ab6d0, name18) == 0x18, "name18 offset");

extern void* g_manager5ab6d0;
extern const char g_empty5ab6d0[];

void Helper5F4EE0(void* a_manager, std::uint32_t a_code, const char* a_name, std::uint32_t a_flag);
void Function5ab6d0(const Obj5ab6d0* a_obj);  // compared: 0x5ab6d0
