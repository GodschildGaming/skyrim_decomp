// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb79eb0 hkpPositionConstraintMotor::hkpPositionConstraintMotor
// CI hash: 0xb79eb0 ??0hkpPositionConstraintMotor@@QEAA@XZ
// Adapted bodies: none.
#include "hkpPositionConstraintMotor_b79eb0.h"

// Sets a new object to its starting values.
hkpPositionConstraintMotor::hkpPositionConstraintMotor()
{
    m_type = hkEnum8(1);
    minForce = -1000000.0f;
    maxForce = 1000000.0f;
    tau = 0.8f;
    damping = 1.0f;
    constantRecoveryVelocity = 1.0f;
    proportionalRecoveryVelocity = 2.0f;
}
