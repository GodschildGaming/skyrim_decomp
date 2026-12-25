// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0a2f0 hkbEventsFromRangeModifier::IsValid
// CI hash: 0xb0a2f0 ?IsValid@hkbEventsFromRangeModifier@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b0a2f0.h"

// The bounds have to grow from range to range.
bool hkbEventsFromRangeModifier::IsValid(hkStringPtr& a_error) const
{
    if (eventRanges) {
        const int numRanges = eventRanges->eventData._size;
        for (int i = 0; i < numRanges; i++) {
            if (i == 0) {
                if (lowerBound >= eventRanges->eventData._data[0].upperBound) {
                    a_error = g_firstRangeText;
                    return false;
                }
            } else if (eventRanges->eventData._data[i].upperBound <= eventRanges->eventData._data[i - 1].upperBound) {
                a_error = g_rangeOrderText;
                return false;
            }
        }
    }
    return true;
}
