// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources, the CrashLogger PDB names and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf97f30 (reconstruction/gamebryo/nianimation/NiFloatInterpController_f97f30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97c20 NiPoint3InterpController::CreatePoseInterpolator
// 0xf97cd0 NiPoint3InterpController::SynchronizePoseInterpolator
// Adapted bodies: the compared bodies, from their twins 0xf97f30 and 0xf97fb0 (reconstruction/gamebryo/nianimation/NiFloatInterpController_f97f30.cpp)
// CI hash: 0xf97c20 ?CreatePoseInterpolator@NiPoint3InterpController@@UEAAPEAVNiInterpolator@@G@Z
// CI hash: 0xf97cd0 ?SynchronizePoseInterpolator@NiPoint3InterpController@@UEAAXPEAVNiInterpolator@@G@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPoint3InterpController_f97c20.h"

// Makes an interpolator that holds the target's present value.
NiInterpolator* NiPoint3InterpController::CreatePoseInterpolator(std::uint16_t)
{
    NiPoint3 value;
    GetTargetPoint3Value(value);
    return new NiPoint3Interpolator(value);
}

// True when the type is NiPoint3Interpolator or derives from it.
inline bool IsPoint3Interpolator(const NiRTTI* a_type)
{
    for (; a_type; a_type = a_type->baseRTTI) {
        if (a_type == &g_point3InterpolatorType331ef10) {
            return true;
        }
    }
    return false;
}

// The object as a point interpolator, or null when it is something else.
inline NiPoint3Interpolator* ToPoint3Interpolator(NiInterpolator* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsPoint3Interpolator(a_object->GetRTTI()) ? static_cast<NiPoint3Interpolator*>(a_object) : nullptr;
}

// Sets the interpolator to the target's present value.
void NiPoint3InterpController::SynchronizePoseInterpolator(NiInterpolator* a_interpolator, std::uint16_t)
{
    NiPoint3Interpolator* interpolator = ToPoint3Interpolator(a_interpolator);
    NiPoint3 value;
    GetTargetPoint3Value(value);
    // NOTE: original calls this with a null pointer too when the object has another type.
    interpolator->SetPoseValue(value);
}
