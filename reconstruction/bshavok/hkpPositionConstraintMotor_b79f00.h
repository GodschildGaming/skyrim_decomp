// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPositionConstraintMotor, hkpLimitedForceConstraintMotor, hkpConstraintMotor, minForce, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// clone, m_type, a_other, block: GUESS(low)
// Adapted bodies: hkpPositionConstraintMotor::clone, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/position/hkppositionconstraintmotor.cpp:48 (PositionConstraintMotor::Clone)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpConstraintMotor : public hkReferencedObjectInlineView
{
public:
    // A copy starts with its own reference count.
    hkpConstraintMotor(const hkpConstraintMotor& a_other) : hkReferencedObjectInlineView(), m_type(a_other.m_type) {}

    virtual hkpConstraintMotor* clone() const = 0;

    std::uint8_t m_type;  // 10
};

class hkpLimitedForceConstraintMotor : public hkpConstraintMotor
{
public:
    float minForce;  // 18
    float maxForce;  // 1C
};

class hkpPositionConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    hkpConstraintMotor* clone() const override;

    float tau;                           // 20
    float damping;                       // 24
    float proportionalRecoveryVelocity;  // 28
    float constantRecoveryVelocity;      // 2C
};
static_assert(sizeof(hkpPositionConstraintMotor) == 0x30, "hkpPositionConstraintMotor size");
