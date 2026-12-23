// Source exposure: mixed (the pinned image listing; the included header of 0x116ede0 draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116ccd0 Owner116ccd0::Function116ccd0
// Adapted bodies: none.
// CI hash: 0x116ccd0 ?Function116ccd0@Owner116ccd0@@UEAA_NPEAPEAVUIMessage@@@Z
#include "Owner116ccd0_116ccd0.h"

// Takes the oldest message pointer out of the queue into a_out and returns true; returns false
// and leaves a_out alone when the queue is empty.
bool Owner116ccd0::Function116ccd0(UIMessage** a_out)
{
    bool result = count != 0;
    if (count != 0) {
        *a_out = items[head];
        head = (head + 1) % kQueueCapacity;
        count = count - 1;
    } else {
        result = false;
    }
    return result;
}
