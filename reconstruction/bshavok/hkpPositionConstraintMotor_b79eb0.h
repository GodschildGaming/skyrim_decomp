// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintMotor, hkpPositionConstraintMotor: EXE_RTTI
// hkpPositionConstraintMotor::minForce, hkpPositionConstraintMotor::maxForce, hkpPositionConstraintMotor::tau, hkpPositionConstraintMotor::damping, hkpPositionConstraintMotor::proportionalRecoveryVelocity, hkpPositionConstraintMotor::constantRecoveryVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// m_type: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpConstraintMotor : public hkReferencedObject
{
public:
    hkpConstraintMotor() : m_type(0) {}
    ~hkpConstraintMotor() override;

    hkEnum8 m_type;  // 10
};

// hkpLimitedForceConstraintMotor, between the two in the image's type information, is left out.
class hkpPositionConstraintMotor : public hkpConstraintMotor
{
public:
    hkpPositionConstraintMotor();
    ~hkpPositionConstraintMotor() override;

    float        minForce;  // 18
    float        maxForce;  // 1C
    float        tau;  // 20
    float        damping;  // 24
    float        proportionalRecoveryVelocity;  // 28
    float        constantRecoveryVelocity;  // 2C
};
