// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xf28540, same change.
// SPDX-License-Identifier: CC0-1.0
// 0xf28730 Functionf28730
// CI hash: 0xf28730 ?Functionf28730@@YA_NPEAURangesf28730@@@Z
// Adapted bodies: the compared body, from its twin 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.cpp).
#include "FreeFunction_f28730.h"

// guess: tests whether two spans overlap now or after the step stored at 24C; false means they stay apart.
bool Functionf28730(Rangesf28730* a_ranges)
{
    a_ranges->unkB8 = a_ranges->unkB4 - a_ranges->unkB0;
    a_ranges->unkDC = a_ranges->unkD8 - a_ranges->unkD4;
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
    float shifted = a_ranges->unkB8 - a_ranges->unk1D0;
    float smallest = shifted < a_ranges->unkB8 ? shifted : a_ranges->unkB8;
    float largest = shifted > a_ranges->unkB8 ? shifted : a_ranges->unkB8;
    if (smallest > upper) {
        if (a_ranges->unkDC * a_ranges->unk24C + smallest > upper) {
            return false;
        }
        return true;
    }
    if (largest >= lower || a_ranges->unkDC * a_ranges->unk24C + largest >= lower) {
        return true;
    }
    return false;
}
