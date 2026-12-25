// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd2b540 Functiond2b540
#include "FreeFunction_d2b540.h"

// Checks whether a non-negative index falls within the span described by the last active entry.
bool Functiond2b540(const Objd2b540* a_obj, std::int32_t a_val)
{
    if (a_val < 0) {
        return false;
    }
// NOTE: original dereferences a_obj, entries148, and header00 without null checks.
    std::size_t count = a_obj->count150;
    if (count == 0) {
        return false;
    }
    const Entryd2b540* last = &a_obj->entries148[count - 1];
    const Headerd2b540* hdr = last->header00;
    std::uint32_t start = ((static_cast<std::uint32_t>(hdr->startHi) << 8) | hdr->startLo) + last->base08;
    if (static_cast<std::uint32_t>(a_val) < start) {
        return false;
    }
    std::uint32_t lenHi = hdr->lenHi;
    std::uint32_t end = ((lenHi << 8) | hdr->lenLo) + start;
    if (static_cast<std::uint32_t>(a_val) >= end) {
        return false;
    }
    return true;
}
