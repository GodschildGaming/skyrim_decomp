// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1198ef0, Function11ab750, Obj1198ef0, flags150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1198ef0
{
    std::uint8_t unk00[0x150];
    std::uint8_t flags150;
};
static_assert(offsetof(Obj1198ef0, flags150) == 0x150, "Obj1198ef0::flags150 offset");

void Function11ab750(Obj1198ef0* a_obj);
void Function1198ef0(Obj1198ef0* a_obj);
