// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf22500 Functionf22500
// Adapted bodies: none.
#include "FreeFunction_f22500.h"

// Initialize missing resource state and prepare both entries before combining them.
void Functionf22500(float weight, Entryf22500* first, Entryf22500* second, bool, void* context)
{
    auto* left = first->resource;
    auto* right = second->resource;
    if (!left->state)
        Initializef22500(left);
    if (!right->state)
        Initializef22500(right);
    Preparef22500(left);
    Preparef22500(right);
    Combinef22500(weight, first, second, true, context);
}
