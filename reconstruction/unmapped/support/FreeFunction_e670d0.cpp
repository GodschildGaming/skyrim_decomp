// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe670d0 Functione670d0
// Adapted bodies: none
#include "FreeFunction_e670d0.h"

// Returns value99 when it exceeds 0x0E, or 0 otherwise.
std::uint8_t Functione670d0(const Obj_e670d0* a_obj)
{
    const std::uint8_t value = a_obj->value99;
    return (value > 0x0Eu) ? value : 0u;
}
