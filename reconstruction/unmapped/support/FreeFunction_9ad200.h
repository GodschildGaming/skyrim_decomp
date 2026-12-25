// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ad200, Function95f710, Obj9ad200, g_target9ad200, valueD8, valueDC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_target9ad200;

struct Obj9ad200
{
    std::uint8_t unk00[0xD8];
    float valueD8;
    float valueDC;
};
static_assert(offsetof(Obj9ad200, valueD8) == 0xD8, "Obj9ad200::valueD8 offset");
static_assert(offsetof(Obj9ad200, valueDC) == 0xDC, "Obj9ad200::valueDC offset");

void Function95f710(void* a_target, float a_v0, float a_v1);
void Function9ad200(const Obj9ad200* a_obj);
