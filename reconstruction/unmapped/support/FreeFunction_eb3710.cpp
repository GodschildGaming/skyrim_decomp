// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb3710 Functioneb3710
// Adapted bodies: none
#include "FreeFunction_eb3710.h"

// Forwards arguments to Functioneb3600 with mask 0xFFFF.
void Functioneb3710(void* a_first, void* a_second, void* a_third)
{
    Functioneb3600(a_first, a_second, 0xFFFFu, a_third);
}
