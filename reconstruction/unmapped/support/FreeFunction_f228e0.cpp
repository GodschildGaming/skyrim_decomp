// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf228e0 Functionf228e0
// CI hash: 0xf228e0 ?Functionf228e0@@YAXMPEAUObject_f228e0@@0PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_f228e0.h"

// Initialize missing state and prepare both objects for joint processing.
void Functionf228e0(float time, Object_f228e0* first, Object_f228e0* second, void* context)
{
    auto* left = first->state;
    auto* right = second->state;
    if (!left->data)
        Init_f228e0(left);
    if (!right->data)
        Init_f228e0(right);
    Prepare_f228e0(left);
    Prepare_f228e0(right);
    Process_f228e0(time, first, second, context);
}
