// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0xf6aed0 NiBlendAccumTransformInterpolator::IsEqual
// CI hash: 0xf6aed0 ?IsEqual@NiBlendAccumTransformInterpolator@@UEAA_NPEAVNiObject@@@Z
#include "NiBlendAccumTransformInterpolator_f6aed0.h"

// Compares the base interpolator, then the accumulated transform.
bool NiBlendAccumTransformInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiBlendInterpolator::IsEqual(a_object)) {
        return false;
    }
    const auto* other = static_cast<const NiBlendAccumTransformInterpolator*>(a_object);
    return m_kAccumulatedTransformValue == other->m_kAccumulatedTransformValue;
}
