// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa785d0 Functiona785d0
// Adapted bodies: none.
#include "FreeFunction_a785d0.h"

// Return 1 if both records have equal entry counts, matching entries, and matching name fields; return 0 otherwise.
std::uint8_t Functiona785d0(const Record_a785d0* lhs, const Record_a785d0* rhs)
{
    if (lhs->count != rhs->count) {
        return 0;
    }

    for (std::uint32_t i = 0; i < lhs->count; ++i) {
        if (!(*lhs->entries[i] == *rhs->entries[i])) {
            return 0;
        }
    }

    return CompareName_a785d0(&lhs->firstName, rhs->firstName) &&
           CompareName_a785d0(&lhs->secondName, rhs->secondName);
}
