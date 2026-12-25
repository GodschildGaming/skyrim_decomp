// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4df50, Functione52070, Obj_e4df50, sub180, a_obj, a_fallback, a_sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_e4df50
{
    std::uint8_t unk00[0x180];
    void* sub180;
};
static_assert(offsetof(Obj_e4df50, sub180) == 0x180, "sub180 offset");

void* Functione52070(void* a_sub, void* a_fallback);
void* Functione4df50(const Obj_e4df50* a_obj, void* a_fallback);  // compared: 0xe4df50
