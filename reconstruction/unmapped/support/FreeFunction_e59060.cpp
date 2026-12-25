// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe59060 Functione59060
// Adapted bodies: none
#include "FreeFunction_e59060.h"

// Scales each entry's val10 field by a_scale and returns a_self.
ListE59060* Functione59060(ListE59060* a_self, std::uint32_t a_scale)
{
    for (std::uint64_t i = 0; i < a_self->count18; ++i) {
        a_self->data10[i].val10 *= a_scale;
    }
    return a_self;
}
