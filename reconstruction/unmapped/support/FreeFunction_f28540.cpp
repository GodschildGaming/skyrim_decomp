// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf28540 Functionf28540
// CI hash: 0xf28540 ?Functionf28540@@YA_NPEAURangesf28540@@@Z
// Adapted bodies: none.
#include "FreeFunction_f28540.h"

// guess: tests whether two spans overlap now or after the step stored at 24C; false means they stay apart.
bool Functionf28540(Rangesf28540* a_ranges)
{
    a_ranges->unkAC = a_ranges->unkA8 - a_ranges->unkA4;
    a_ranges->unkD0 = a_ranges->unkCC - a_ranges->unkC8;
    float limit = a_ranges->unk134;
    float upper;
    float lower;
    if (limit >= 0.0f) {
        lower = 0.0f;
        upper = limit;
    } else {
        lower = limit;
        upper = 0.0f;
    }
    float shifted = a_ranges->unkAC - a_ranges->unk1CC;
    float smallest = shifted < a_ranges->unkAC ? shifted : a_ranges->unkAC;
    float largest = shifted > a_ranges->unkAC ? shifted : a_ranges->unkAC;
    if (smallest > upper) {
        if (a_ranges->unkD0 * a_ranges->unk24C + smallest > upper) {
            return false;
        }
        return true;
    }
    if (largest >= lower || a_ranges->unkD0 * a_ranges->unk24C + largest >= lower) {
        return true;
    }
    return false;
}
