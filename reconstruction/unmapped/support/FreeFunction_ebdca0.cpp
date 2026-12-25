// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebdca0 Functionebdca0
// Adapted bodies: none
#include "FreeFunction_ebdca0.h"

// Resets id08 to 0xFFFFFFFF and clears the remaining fields of StateEbdca0.
void Functionebdca0(StateEbdca0* a_self)
{
    a_self->id08 = 0xFFFFFFFFu;
    a_self->q00 = 0u;
    a_self->d0C = 0u;
    a_self->d10 = 0u;
    a_self->d14 = 0u;
    a_self->w18 = 0u;
}
