// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations; sibling source through the merged TESObjectREFR_2f0da0.h; the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x2f0da0 (skyrim_shared/refs/TESObjectREFR_2f0da0.cpp); the angle wrap is this function's own
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, as the merged TESObjectREFR_2f0da0.h records; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f0e20 TESObjectREFR_2f0e20::SetRotationZ
// CI hash: 0x2f0e20 ?SetRotationZ@TESObjectREFR_2f0e20@@QEAAXM@Z
// The recipe is the one of the merged SetRotationX and SetRotationY at 0x2f0d20 and 0x2f0da0.
// Adapted bodies: the compared body, from its twin 0x2f0da0 (skyrim_shared/refs/TESObjectREFR_2f0da0.cpp)
#include "TESObjectREFR_2f0e20.h"

// Stores a new z rotation, wrapped to one turn for actors, and records the move change when the value differs.
void TESObjectREFR_2f0e20::SetRotationZ(float a_angleZ)
{
    if (a_angleZ != data.angle.z) {
        ResetStartingPosition2e7310();
        data.angle.z = a_angleZ;
        if (AsActor()) {
            data.angle.z = WrapAngle(data.angle.z);
        }
        if (!loadedData) {
            AddChange(2);
        } else if (!TestBit(loadedData->flags, kLoadedRefChangedBit)) {
            if (AddChange(2)) {
                loadedData->flags |= kLoadedRefChangedFlag;
            }
        }
    }
}
