// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf790b0 Functionf790b0
// Adapted bodies: none.
#include "FreeFunction_f790b0.h"

// Returns gDefault_f790b0 when a_flag is non-zero, otherwise returns a_params->value3c.
// NOTE: original function does not check a_params for null on the false branch.
float Functionf790b0(const Params_f790b0* a_params, std::uint16_t a_flag)
{
    if (a_flag != 0u) {
        return gDefault_f790b0;
    }
    return a_params->value3c;
}
