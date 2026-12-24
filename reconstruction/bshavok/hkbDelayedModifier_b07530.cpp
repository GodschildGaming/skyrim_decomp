// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07530 hkbDelayedModifier::hkbDelayedModifier
// CI hash: 0xb07530 ??0hkbDelayedModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbDelayedModifier_b07530.h"

// Copies another object.
hkbDelayedModifier::hkbDelayedModifier(const hkbDelayedModifier& a_rhs) :
    hkbModifierWrapper(a_rhs),
    unk58(a_rhs.unk58),
    unk5C(a_rhs.unk5C),
    unk60(0),
    unk64(0)
{
}
