// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe87250 Functione87250
// CI hash: 0xe87250 ?Functione87250@@YAXPEAXPEAUOute87250@@MMI@Z
// Adapted bodies: none
// Functione87250, Oute87250, x, y, z: GUESS(low) STANDIN
#include "FreeFunction_e87250.h"

// Truncates two floats to 16-bit signed integers and stores them with a 32-bit value into the output struct
void Functione87250(void*, Oute87250* a_out, float a_x, float a_y, std::uint32_t a_z)
{
    a_out->x = static_cast<std::int16_t>(a_x);
    a_out->y = static_cast<std::int16_t>(a_y);
    a_out->z = a_z;
}
