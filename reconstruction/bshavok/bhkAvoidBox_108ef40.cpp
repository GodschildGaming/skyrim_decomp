// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, community declarations, CrashLogger PDB names and the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108ef40 bhkAvoidBox::SetOffsetDoubled
// Adapted bodies: none
#include "bhkAvoidBox_108ef40.h"

// Does nothing when the setting stays the same; otherwise stores it and multiplies the offset by two or by one half.
void bhkAvoidBox::SetOffsetDoubled(bool a_doubled)
{
    if (a_doubled != offsetDoubled) {
        offsetDoubled = a_doubled;
        if (a_doubled) {
            boxOffset.Mul(2.0f);
        } else {
            boxOffset.Mul(0.5f);
        }
    }
}
