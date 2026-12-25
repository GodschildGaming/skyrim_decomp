// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2b610 Functiond2b610
// Adapted bodies: none
#include "FreeFunction_d2b610.h"

// Checks whether a_index falls within the range covered by the last entry in entries148.
bool Functiond2b610(const Owner_d2b610* a_owner, std::int32_t a_index)
{
    if (a_index < 0 || a_owner->count150 == 0) {
        return false;
    }
    const Entry_d2b610& last = a_owner->entries148[a_owner->count150 - 1];
    const std::uint32_t idx = static_cast<std::uint32_t>(a_index);
    if (idx < last.base08) {
        return false;
    }
    const std::uint32_t span = (static_cast<std::uint32_t>(last.sub00->hi02) << 8) | last.sub00->lo01;
    if (idx < last.base08 + span) {
        return true;
    }
    return false;
}
