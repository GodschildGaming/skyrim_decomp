// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144f90 Function144f90
// Adapted bodies: none
#include "FreeFunction_144f90.h"

// Writes default unit and negative-unit floating-point constants with zeroed gaps into a_out.
// NOTE: original dereferences a_out without a null check.
void Function144f90(Params_144f90* a_out)
{
    a_out->value00 = 1.0f;
    a_out->zero04 = 0u;
    a_out->value08 = 1.0f;
    a_out->zero0C = 0u;
    a_out->value10 = 1.0f;
    a_out->value14 = -1.0f;
}
