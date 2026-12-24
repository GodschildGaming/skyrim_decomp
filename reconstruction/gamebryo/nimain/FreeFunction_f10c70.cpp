// Source exposure: mixed (CrashLogger PDB types; sibling names in NiColorExtraData_f10bb0.h; the pinned image listing).
// Code origin: adapted from the matched twin 0xfe54d0 (gamebryo/nimain/BSMultiBoundSphere_fe54d0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf10c70 Functionf10c70
// CI hash: 0xf10c70 ?Functionf10c70@@YAXPEAVNiColorExtraData@@AEBUNiColor@@@Z
// Adapted bodies: the compared body, from its twin 0xfe54d0 (gamebryo/nimain/BSMultiBoundSphere_fe54d0)
#include "FreeFunction_f10c70.h"

// Takes over the red, green and blue parts of a color and leaves the alpha part as it is.
void Functionf10c70(NiColorExtraData* a_data, const NiColor& a_color)
{
    a_data->value.red = a_color.r;
    a_data->value.green = a_color.g;
    a_data->value.blue = a_color.b;
}
