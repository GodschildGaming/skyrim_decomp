// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x838770 Function838770
// Adapted bodies: none.
#include "FreeFunction_838770.h"

// Stop traversal after a qualifying event exceeds the threshold in squared magnitude.
bool Function838770(Filter838770* filter, const Event838770* event)
{
    if (event && (event->kind838770 - 3u <= 1u ||
                  (filter->includePair838770 && event->kind838770 == 2))) {
        auto source = event->source838770;
        if (source && source->count838770 > 0 &&
            source->methods838770->category838770(source) == 2) {
            auto details = inspect838770(source);
            if (details && details->parameter838770) {
                float value = measure838770(details->parameter838770, 0.0f);
                if (value * value > filter->threshold838770)
                    filter->found838770 = true;
            }
        }
    }
    return !filter->found838770;
}
