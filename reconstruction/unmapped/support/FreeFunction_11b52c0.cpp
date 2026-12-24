// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b52c0 Function11b52c0
// Adapted bodies: none.
#include "FreeFunction_11b52c0.h"

// Prepare a local vector and forward its address with the caller's parameters.
void Function11b52c0(void* context, float x, float y, bool enabled, void* first, void* second, float scale)
{
    Vector11b52c0 vector{0.0f, 0.0f, 0.0f};
    prepare11b52c0(context, x, &vector);
    auto* current = &vector;
    apply11b52c0(context, &current, x, y, enabled, first, second, scale);
}
