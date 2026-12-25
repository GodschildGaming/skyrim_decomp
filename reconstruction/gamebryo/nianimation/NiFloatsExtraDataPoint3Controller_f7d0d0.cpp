// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: the form of Update follows NiFloatsExtraDataController::Update (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c880.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Update, from NiFloatsExtraDataController::Update (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c880.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons of the time values have no unordered-result check.
// 0xf7d0d0 NiFloatsExtraDataPoint3Controller::Update
// CI hash: 0xf7d0d0 ?Update@NiFloatsExtraDataPoint3Controller@@UEAAXAEBUNiUpdateData@@@Z
#include "NiFloatsExtraDataPoint3Controller_f7d0d0.h"

// Evaluates the point interpolator and writes the three components to three consecutive values of the extra data.
void NiFloatsExtraDataPoint3Controller::Update(const NiUpdateData& a_update)
{
    if (ShouldSkipUpdate(a_update)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        NiPoint3 value;
        if (interpolator->Update3(scaledTime, target, value)) {
            if (NiFloatsExtraData* const floats = extraData) {
                floats->SetValue(floatsExtraDataIndex, value.x);
                floats->SetValue(floatsExtraDataIndex + 1, value.y);
                floats->SetValue(floatsExtraDataIndex + 2, value.z);
            }
        }
    }
}
