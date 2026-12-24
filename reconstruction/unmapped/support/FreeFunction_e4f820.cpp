// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa69260 (unmapped/support/FreeFunction_a69260), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4f820 Functione4f820
// CI hash: 0xe4f820 ?Functione4f820@@YA_NPEBUOwnere4f820@@H@Z
// Adapted bodies: the compared body, from its twin 0xa69260 (unmapped/support/FreeFunction_a69260)
#include "FreeFunction_e4f820.h"

// Takes the entry with this key out of the owner's list; false when the owner has no list or the list no such entry.
bool Functione4f820(const Ownere4f820* a_owner, std::int32_t a_key)
{
    if (a_owner->list) {
        return Functione76d50(a_owner->list, a_key);
    }
    return false;
}
