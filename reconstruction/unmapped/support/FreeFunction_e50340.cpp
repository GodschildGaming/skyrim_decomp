// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe50340 Functione50340
// Adapted bodies: none
#include "FreeFunction_e50340.h"

// Forwards parent->child and fallback when child is non-null, otherwise returns fallback.
void* Functione50340(Parente50340* parent, void* fallback)
{
    // NOTE: original function does not check parent for null.
    void* child = parent->child;
    if (child != nullptr) {
        return ForwardChilde50340(child, fallback);
    }
    return fallback;
}
