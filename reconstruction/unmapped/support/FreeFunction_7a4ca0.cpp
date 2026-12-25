// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a4ca0 Function7a4ca0
// Adapted bodies: none.
#include "FreeFunction_7a4ca0.h"

// Clears the low 5 bits of flags0C, zeroes val00 and val08, and returns a_self.
Obj7a4ca0* Function7a4ca0(Obj7a4ca0* a_self)
{
    // NOTE: original function does not check a_self for null.
    a_self->flags0C &= static_cast<std::uint8_t>(~0x1Fu);
    a_self->val00 = 0u;
    a_self->val08 = 0u;
    return a_self;
}
