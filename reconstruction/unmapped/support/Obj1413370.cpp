// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1413370 Obj1413370::Function1413370
// Adapted bodies: none
#include "Obj1413370.h"

// Reports whether the object it refers to is still alive.
bool Obj1413370::Function1413370() const
{
    return !target.expired();
}
