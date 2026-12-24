// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe75840 Functione75840
// Adapted bodies: none.
#include "FreeFunction_e75840.h"

// Scale three integer components and forward them as floats.
void Functione75840(void* context, int first, int second, int third)
{
    Applye75840(context, static_cast<float>(first) / g_primaryScalee75840,
                 static_cast<float>(second) / g_secondaryScalee75840,
                 static_cast<float>(third) / g_secondaryScalee75840);
}
