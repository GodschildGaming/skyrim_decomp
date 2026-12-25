// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ada20, Function9e1160, Obj9ada20, g_target9ada20, ptr08, id10, data18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_target9ada20;

struct Obj9ada20
{
    std::uint8_t unk00[0x08];
    void* ptr08;
    std::uint32_t id10;
    std::uint8_t unk14[0x04];
    std::uint8_t data18[0x08];
};
static_assert(offsetof(Obj9ada20, ptr08) == 0x08, "Obj9ada20::ptr08 offset");
static_assert(offsetof(Obj9ada20, id10) == 0x10, "Obj9ada20::id10 offset");
static_assert(offsetof(Obj9ada20, data18) == 0x18, "Obj9ada20::data18 offset");

void Function9e1160(void* a_target, void* a_ptr, std::uint32_t a_id, void* a_data);
void Function9ada20(Obj9ada20* a_obj);
