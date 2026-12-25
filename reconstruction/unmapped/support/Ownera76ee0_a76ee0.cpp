// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xa76ee0 Ownera76ee0::Finda76ee0
// Adapted bodies: none.
// CI hash: 0xa76ee0 ?Finda76ee0@Ownera76ee0@@SAPEAUEntrya76ee0@@PEBDAEBUEntriesa76ee0@@@Z
#include "Ownera76ee0_a76ee0.h"

#include <cstring>

// Returns the first entry of the list whose name equals a_name, where an entry without a name counts as the empty
// text, or null when there is none.
Entrya76ee0* Ownera76ee0::Finda76ee0(const char* a_name, const Entriesa76ee0& a_entries)
{
    for (std::uint32_t i = 0; i < a_entries.count; ++i) {
        if (std::strcmp(a_entries[i]->GetName(), a_name) == 0) {
            return a_entries[i];
        }
    }
    return nullptr;
}
