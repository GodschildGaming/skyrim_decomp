// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d6010 TESObjectREFR_1d6010::GetSelfDamageForHealthLoss
// CI hash: 0x1d6010 ?GetSelfDamageForHealthLoss@TESObjectREFR_1d6010@@SAIPEAV1@M@Z
// The recipe turns fast floating point on, as that of ClearDestruction at 0x1d61a0 beside it does.
// Adapted bodies: none
#include "TESObjectREFR_1d6010.h"

// Returns the self damage per second of the last destruction stage whose health percentage reaches the given amount.
std::uint32_t TESObjectREFR_1d6010::GetSelfDamageForHealthLoss(TESObjectREFR_1d6010* a_ref, float a_amount)
{
    if (a_ref && a_amount != 0.0f) {
        BGSDestructibleObjectForm_1d6010* form = TESBoundObject_1d6010::GetDestructibleForm(a_ref->baseObject);
        if (form && form->data) {
            const DestructibleObjectData_1d6010* data = form->data;
            const std::uint8_t percent = static_cast<std::uint8_t>(CeilToFloat(a_amount * 100.0f / form->sub_1401834A0(a_ref)));
            std::uint32_t selfDamage = 0;
            for (std::uint32_t i = 0; i < data->numStages; ++i) {
                const DestructibleObjectStage_1d6010* stage = data->stages[i];
                if (stage->healthPercentage < percent) {
                    break;
                }
                selfDamage = stage->selfDamagePerSecond;
            }
            return selfDamage;
        }
    }
    return 0;
}
