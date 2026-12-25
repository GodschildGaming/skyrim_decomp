// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f710, Functiond40be0, Objd3f710, g_vtabled3f710, vtable00, child20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_vtabled3f710[];

struct Objd3f710
{
    void** vtable00;
    std::uint8_t unk08[0x18];
    void* child20;
};
static_assert(offsetof(Objd3f710, vtable00) == 0x00, "Objd3f710::vtable00 offset");
static_assert(offsetof(Objd3f710, child20) == 0x20, "Objd3f710::child20 offset");

void Functiond40be0(void* a_child, std::uint32_t a_flags);
void Functiond3f710(Objd3f710* a_obj);
