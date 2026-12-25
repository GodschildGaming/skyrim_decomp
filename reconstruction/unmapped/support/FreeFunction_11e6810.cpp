// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11e6810 Function11e6810
// Adapted bodies: none.
#include "FreeFunction_11e6810.h"

// Looks up a_key in a_owner's scatter table and assigns the matched reference-counted object to a_outObj.
bool Function11e6810(const Owner_11e6810* a_owner, std::uint16_t a_key, RefPtr_11e6810& a_outObj)
{
    return a_owner->tableE8->GetAt(a_key, a_outObj);
}
