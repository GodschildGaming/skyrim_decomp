// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintMotor, hkpLimitedForceConstraintMotor, hkpCallbackConstraintMotor: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintMotor::type, hkpCallbackConstraintMotor::callbackType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpLimitedForceConstraintMotor::minForce, hkpLimitedForceConstraintMotor::maxForce: CRASHLOGGER_PDB(59818@2026.10.24)
// Clone, callback, unk30, unk38, unk40: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintMotor : public hkReferencedObject
{
public:
    virtual hkpConstraintMotor* Clone() const = 0;

    std::uint8_t type;  // 10
};

class hkpLimitedForceConstraintMotor : public hkpConstraintMotor
{
public:
    float minForce;  // 18
    float maxForce;  // 1C
};

class hkpCallbackConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    hkpConstraintMotor* Clone() const override;

    void*         callback;      // 20
    std::uint32_t callbackType;  // 28
    std::uint64_t unk30;         // 30
    std::uint64_t unk38;         // 38
    std::uint64_t unk40;         // 40
};
