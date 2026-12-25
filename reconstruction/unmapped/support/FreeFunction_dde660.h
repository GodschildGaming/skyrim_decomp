// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondde660, HelperDDD750, g_vtablePrimaryDde660, g_vtableSecondaryDde660, Objdde660, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objdde660
{
    const void* vtable00;      // 00
    std::uint8_t unk08[0x18];  // 08
    const void* vtable20;      // 20
};
static_assert(offsetof(Objdde660, vtable20) == 0x20, "vtable20 offset");

extern const void* const g_vtablePrimaryDde660;
extern const void* const g_vtableSecondaryDde660;
void HelperDDD750(Objdde660* a_obj);

void Functiondde660(Objdde660* a_obj);  // compared: 0xdde660
