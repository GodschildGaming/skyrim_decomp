// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfee600 Functionfee600
// Adapted bodies: none
#include "FreeFunction_fee600.h"

// Pushes current30198 onto stack301A8 and replaces current30198 with a_value.
void Functionfee600(Objfee600* a_obj, std::uint32_t a_value)
{
    // NOTE: original binary does not bounds-check depth301D0 against stack301A8.
    a_obj->stack301A8[a_obj->depth301D0++] = a_obj->current30198;
    a_obj->current30198 = a_value;
}
