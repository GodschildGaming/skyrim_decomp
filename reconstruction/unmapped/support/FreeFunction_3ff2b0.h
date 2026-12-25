// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ff2b0, Sub_3ff2b0, Obj_3ff2b0, g_val3ff2b0, Functionaa6bb0, Functionaa6a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_3ff2b0
{
    std::uint8_t unk00;
};

struct Obj_3ff2b0
{
    std::uint8_t unk00[0x20];  // 00
    Sub_3ff2b0 sub20;          // 20
};
static_assert(offsetof(Obj_3ff2b0, sub20) == 0x20, "Obj_3ff2b0::sub20 offset");

extern const char g_val3ff2b0[];

void Functionaa6bb0(Sub_3ff2b0* a_sub, std::int64_t a_index);
void Functionaa6a60(Sub_3ff2b0* a_sub, const char* a_name, std::int64_t a_index, std::int32_t a_mode);

void Function3ff2b0(Obj_3ff2b0* a_obj, std::int32_t a_index, bool a_flag);  // compared: 0x3ff2b0
