// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; RTTI and community names through the included headers).
// Code origin: stamped as a twin of 0x725be0 (reconstruction/unmapped/support/Obj725be0.cpp), on the classes of the merged hkRagdollConstraintCinfo_10b95d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b97e0 hkRagdollConstraintCinfo_10b97e0::GetTransformBTranslation
// CI hash: 0x10b97e0 ?GetTransformBTranslation@hkRagdollConstraintCinfo_10b97e0@@QEBAPEBT__m128@@XZ
// Adapted bodies: the compared body, from its twin 0x725be0 (reconstruction/unmapped/support/Obj725be0.cpp).
#include "hkRagdollConstraintCinfo_10b97e0.h"

// Returns the translation of the constraint's second transform, or the shared default vector when there is no data.
const __m128* hkRagdollConstraintCinfo_10b97e0::GetTransformBTranslation() const
{
    if (createdData) {
        return &static_cast<const hkpRagdollConstraintData_10b97e0*>(createdData)->transforms.transformB.translation;
    }
    return &gDefaultVector10588c0;
}
