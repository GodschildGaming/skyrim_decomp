// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7b0e0 Functiona7b0e0
// Adapted bodies: none
#include "FreeFunction_a7b0e0.h"

// Stores a_ptr and packs (a_high << 2) | (a_low & 3) into packed08, returning a_self.
EntryA7b0e0* Functiona7b0e0(EntryA7b0e0* a_self, void* a_ptr, std::uint32_t a_high, std::uint32_t a_low)
{
    a_self->ptr00 = a_ptr;
    a_self->packed08 = (a_high << 2u) | (a_low & 3u);
    return a_self;
}
