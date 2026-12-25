// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc10c60 Axisc10c60::Find
// CI hash: 0xc10c60 ?Find@Axisc10c60@@QEBAPEBUEndPointc10c60@@PEBU2@0G@Z
// Adapted bodies: none.
#include "Axisc10c60.h"

// Finds the first end point at or after a_begin whose value is not below a_value. The points are in rising
// order. The range is halved while it is long and then searched point by point.
// NOTE: original quirk: the last search has no test for the end of the range.
const EndPointc10c60* Axisc10c60::Find(const EndPointc10c60* a_begin, const EndPointc10c60* a_end, std::uint16_t a_value) const
{
    while (a_end - a_begin > kLinearCount) {
        const EndPointc10c60* const middle = a_begin + ((a_end - a_begin) >> 1);
        if (middle->value < a_value) {
            a_begin = middle;
        } else {
            a_end = middle;
        }
    }
    while (a_begin->value < a_value) {
        ++a_begin;
    }
    return a_begin;
}
