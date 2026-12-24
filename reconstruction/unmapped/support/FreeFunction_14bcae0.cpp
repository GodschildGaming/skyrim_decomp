// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14bcae0 Function14bcae0
// Adapted bodies: none.
#include "FreeFunction_14bcae0.h"
#include <utility>

// Exchange both entries of the two pointer pairs.
void Function14bcae0(Slots_14bcae0* slots)
{
    std::swap(slots->second[0], slots->first[0]);
    std::swap(slots->second[1], slots->first[1]);
}
