// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6adbd0 Function6adbd0
// Adapted bodies: none.
#include "FreeFunction_6adbd0.h"

// Scale both outputs only when both reads succeed.
bool Function6adbd0(Context6adbd0* context, float* first, float* second)
{
    auto* keys = GetKeys6adbd0();
    if (!context->reader.methods->read(&context->reader, &keys->first, first))
        return false;

    keys = GetKeys6adbd0();
    if (!context->reader.methods->read(&context->reader, &keys->second, second))
        return false;

    constexpr float radiansPerDegree = 0.017453292f;
    *first *= radiansPerDegree;
    *second *= radiansPerDegree;
    return true;
}
