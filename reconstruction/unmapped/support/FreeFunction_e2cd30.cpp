// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2cd30 Functione2cd30
// Adapted bodies: none.
#include "FreeFunction_e2cd30.h"

// Returns ((float)a_obj->value24 * g_scaleE2cd30) / (float)a_denom.
float Functione2cd30(const Obje2cd30* a_obj, std::int32_t a_denom)
{
    return (static_cast<float>(a_obj->value24) * g_scaleE2cd30) / static_cast<float>(a_denom);
}
