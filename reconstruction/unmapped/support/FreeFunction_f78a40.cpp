// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf78a40 Functionf78a40
// Adapted bodies: none.
#include "FreeFunction_f78a40.h"

// Returns gDefault_f78a40 when a_flag is non-zero, otherwise returns a_params->value4c.
// NOTE: original dereferences a_params without a null check on the false branch.
float Functionf78a40(const Params_f78a40* a_params, std::uint16_t a_flag)
{
    if (a_flag != 0u) {
        return gDefault_f78a40;
    }
    return a_params->value4c;
}
