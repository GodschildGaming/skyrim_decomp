// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf6a060 Functionf6a060
// Adapted bodies: none
#include "FreeFunction_f6a060.h"

#include <new>

// Constructs a Self_f6a060 in place at a_self with default transforms, sentinel floats, and default matrix, then returns a_self.
Self_f6a060* Functionf6a060(Self_f6a060* a_self)
{
    // NOTE: original function does not check a_self for null.
    return new (a_self) Self_f6a060();
}
