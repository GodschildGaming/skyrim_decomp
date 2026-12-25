// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde5270, ObjDe5270, g_vtable1a3af00, g_vtable1a3af48, FinishDdd750: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjDe5270
{
    const void* vtable00;      // 0x00
    std::uint8_t unk08[0x18];  // 0x08
    const void* vtable20;      // 0x20
};
static_assert(offsetof(ObjDe5270, vtable20) == 0x20, "vtable20 offset");

extern const void* const g_vtable1a3af00;
extern const void* const g_vtable1a3af48;

void FinishDdd750(ObjDe5270* a_obj);  // 0xddd750

void Functionde5270(ObjDe5270* a_obj);  // compared: 0xde5270
