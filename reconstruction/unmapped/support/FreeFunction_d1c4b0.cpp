// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1c4b0 Functiond1c4b0
// Adapted bodies: none
#include "FreeFunction_d1c4b0.h"

// Initializes a_out with a_ref (incrementing its masked refcount if non-null) and high-bit-tagged flags.
Slot_d1c4b0* Functiond1c4b0(Slot_d1c4b0* a_out, Ref_d1c4b0* a_ref, std::uint32_t a_flags)
{
    a_out->ref00 = a_ref;
    if (a_ref) {
        a_ref->refCount10 = (a_ref->refCount10 + 1u) & 0x8FFFFFFFu;
    }
    a_out->flags08 = a_flags | 0x80000000u;
    return a_out;
}
