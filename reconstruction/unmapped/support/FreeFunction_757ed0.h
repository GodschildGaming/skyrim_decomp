// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function757ed0, Functiona66fd0, Obj_757ed0, g_mgr757ed0, countA18, a_obj, a_mgr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_757ed0
{
    std::uint8_t unk00[0xA18];
    std::int32_t countA18;
};
static_assert(offsetof(Obj_757ed0, countA18) == 0xA18, "countA18 offset");

extern void* g_mgr757ed0;

void Functiona66fd0(void* a_mgr);
void Function757ed0(Obj_757ed0* a_obj);  // compared: 0x757ed0
