// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb79f00 hkpPositionConstraintMotor::clone
// CI hash: 0xb79f00 ?clone@hkpPositionConstraintMotor@@UEBAPEAVhkpConstraintMotor@@XZ
// Adapted bodies: hkpPositionConstraintMotor::clone, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/position/hkppositionconstraintmotor.cpp:48 (PositionConstraintMotor::Clone)
#include "hkpPositionConstraintMotor_b79f00.h"

#include <new>

// Makes a copy of this motor in a block from the thread's memory router.
hkpConstraintMotor* hkpPositionConstraintMotor::clone() const
{
    void* block = AllocateBlock(sizeof(hkpPositionConstraintMotor));
    return ::new (block) hkpPositionConstraintMotor(*this);
}
