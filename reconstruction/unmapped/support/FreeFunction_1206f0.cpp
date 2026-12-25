// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1206f0 Function1206f0
// Adapted bodies: none.
#include "FreeFunction_1206f0.h"

// Stores the four byte parameters into byte03, byte02, byte01, and byte00 and returns a_self.
Color1206f0* Function1206f0(Color1206f0* a_self, std::uint8_t a_b2, std::uint8_t a_b1, std::uint8_t a_b0, std::uint8_t a_b3)
{
    a_self->byte03 = a_b3;
    a_self->byte02 = a_b2;
    a_self->byte01 = a_b1;
    a_self->byte00 = a_b0;
    return a_self;
}
