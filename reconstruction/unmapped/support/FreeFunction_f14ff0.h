// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf14ff0, Functionf14890, Obj_f14ff0, ptr30, id7C, a_obj, a_ctx, a_id, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f14ff0
{
    std::uint8_t unk00[0x30];
    void* ptr30;
    std::uint8_t unk38[0x44];
    std::uint16_t id7C;
};
static_assert(offsetof(Obj_f14ff0, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(Obj_f14ff0, id7C) == 0x7C, "id7C offset");

void Functionf14890(void* a_ctx, std::uint32_t a_id, void* a_ptr);
void Functionf14ff0(const Obj_f14ff0* a_obj, void* a_ctx);  // compared: 0xf14ff0
