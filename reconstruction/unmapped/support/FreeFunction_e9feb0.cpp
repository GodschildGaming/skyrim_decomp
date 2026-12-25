// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9feb0 Functione9feb0
// Adapted bodies: none
#include "FreeFunction_e9feb0.h"

// Walk next00 and other08 from a_start until reaching sentinel48; return false if other08 hits it first.
bool Functione9feb0(const OwnerE9feb0* a_owner, const NodeE9feb0* a_start)
{
    const NodeE9feb0* sentinel = &a_owner->sentinel48;
    const NodeE9feb0* cur = a_start;
    for (const NodeE9feb0* other = a_start; cur != sentinel; other = other->other08) {
        if (other == sentinel) {
            return false;
        }
        cur = cur->next00;
    }
    return true;
}
