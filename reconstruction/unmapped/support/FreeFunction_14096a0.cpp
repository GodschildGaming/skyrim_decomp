// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14096a0 Function14096a0
// Adapted bodies: none.
#include "FreeFunction_14096a0.h"

#include <new>

// Placement copy-constructs a Derived14096a0 at a_self from a_src.
Derived14096a0* Function14096a0(Derived14096a0* a_self, const Derived14096a0* a_src)
{
    return new (a_self) Derived14096a0(*a_src);
}
