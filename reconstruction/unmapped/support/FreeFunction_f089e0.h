// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf089e0, Functionf08a00, Obj_f089e0, CallbackFn_f089e0, g_dispatch_f089e0, ctx00, id0C, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f089e0
{
    void* ctx00;
    std::uint8_t unk08[0x04];
    std::uint32_t id0C;
};
static_assert(offsetof(Obj_f089e0, ctx00) == 0x00, "ctx00 offset");
static_assert(offsetof(Obj_f089e0, id0C) == 0x0C, "id0C offset");

void Functionf08a00();

using CallbackFn_f089e0 = void (*)(void*, std::uint32_t, std::uint32_t, void (*)());
extern CallbackFn_f089e0 g_dispatch_f089e0;

void Functionf089e0(const Obj_f089e0* a_obj);  // compared: 0xf089e0
