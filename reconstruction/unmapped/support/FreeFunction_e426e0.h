// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione426e0, Obje426e0, first00, second08, HelperE42610, a_obj, a_arg: GUESS(low)
#pragma once

#include <cstddef>

struct Obje426e0
{
    void* first00;
    void* second08;
};

static_assert(offsetof(Obje426e0, first00) == 0x0, "first00 offset");
static_assert(offsetof(Obje426e0, second08) == 0x8, "second08 offset");

void HelperE42610(void* a_first, void* a_second, void* a_arg);

void Functione426e0(const Obje426e0* a_obj, void* a_arg);  // compared: 0xe426e0
