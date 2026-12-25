// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159aef0, Helper10D710, g_empty159aef0, Obj159aef0, a_obj, a_strPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj159aef0
{
    std::uint8_t unk00[0x120];  // 00
    std::uint8_t member120;     // 120
};
static_assert(offsetof(Obj159aef0, member120) == 0x120, "member120 offset");

extern const char g_empty159aef0[];
void Helper10D710(void* a_member, const char* a_str, std::uint32_t a_flags);

void Function159aef0(Obj159aef0* a_obj, const char* const* a_strPtr);  // compared: 0x159aef0
