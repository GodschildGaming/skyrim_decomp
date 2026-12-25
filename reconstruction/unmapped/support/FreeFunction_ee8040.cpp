// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xee8040 Functionee8040
// Adapted bodies: none
#include "FreeFunction_ee8040.h"

// Writes countF8 - 1 followed by the id00 of each item from index 1 through countF8 - 1 to stream2A0.
void Functionee8040(Self_ee8040* a_self)
{
    // NOTE: original function does not check a_self, stream2A0, or array item pointers for null.
    a_self->stream2A0->WriteU32(a_self->countF8 - 1u);
    for (std::uint32_t i = 1u; i < a_self->countF8; ++i) {
        Item_ee8040** const items = a_self->capD0 < 0 ? a_self->inlineD8 : a_self->dataD8;
        a_self->stream2A0->WriteU32(items[i]->id00);
    }
}
