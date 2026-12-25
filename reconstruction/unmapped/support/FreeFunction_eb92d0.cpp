// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb92d0 Functioneb92d0
// Adapted bodies: none
#include "FreeFunction_eb92d0.h"

// Deletes buf210 and buf218 and nulls both fields when bit 0x04 of flags208 is clear, and clears bit 0x10 of flags208.
void Functioneb92d0(Self_eb92d0* a_self)
{
    // NOTE: original function does not check a_self for null.
    if ((a_self->flags208 & 0x04u) == 0u) {
        delete a_self->buf210;
        delete a_self->buf218;
        a_self->buf210 = nullptr;
        a_self->buf218 = nullptr;
    }
    a_self->flags208 &= static_cast<std::uint8_t>(~0x10u);
}
