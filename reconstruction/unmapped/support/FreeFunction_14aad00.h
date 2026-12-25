// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14aad00, Obj_14aad00, buf00, self1000, cursor1008, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_14aad00
{
    std::uint8_t buf00[0x1000];
    std::uint8_t* self1000;
    std::uint8_t** cursor1008;
};
static_assert(offsetof(Obj_14aad00, self1000) == 0x1000, "self1000 offset");
static_assert(offsetof(Obj_14aad00, cursor1008) == 0x1008, "cursor1008 offset");

Obj_14aad00* Function14aad00(Obj_14aad00* a_obj);  // compared: 0x14aad00
