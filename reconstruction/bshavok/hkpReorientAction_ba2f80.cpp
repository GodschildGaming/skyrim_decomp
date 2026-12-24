// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2f80 hkpReorientAction::hkpReorientAction
// CI hash: 0xba2f80 ??0hkpReorientAction@@QEAA@XZ
// Adapted bodies: none.
#include "hkpReorientAction_ba2f80.h"

// Sets a new object to its starting values.
hkpReorientAction::hkpReorientAction() :
    hkpUnaryAction(nullptr, nullptr),
    unk60(0.0f),
    unk64(0.0f)
{
    unk40 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk50 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
}
