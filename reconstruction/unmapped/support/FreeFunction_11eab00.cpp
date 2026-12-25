// 0x11eab00 Function11eab00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_11eab00.h"

// Replaces owner->sub30 with a newly constructed copy of src and sets bit 5 of flags42 when src is non-null, or clears sub30 and bit 5 of flags42 when src is null.
// NOTE: original function does not check owner for null.
void Function11eab00(Owner_11eab00* owner, void* src) {
    delete owner->sub30;
    if (src != nullptr) {
        SubObj_11eab00* sub = new SubObj_11eab00();
        owner->sub30 = sub;
        CopySub_11eab00(sub, src);
        owner->flags42 |= 0x20u;
    } else {
        owner->sub30 = nullptr;
        owner->flags42 &= static_cast<std::uint8_t>(~0x20u);
    }
}
