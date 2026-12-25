// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxMotion_b69320, hkpMotion_b69320: STANDIN EXE_RTTI; hkpBoxMotion and hkpMotion, whose merged declarations have no constructor
// type, inertiaAndMassInv: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTypeBox, unk011, a_position, a_rotation, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"
#include "hkVector4.h"

class hkpMotion_b69320 : public hkReferencedObject
{
public:
    // guess: the last parameter's meaning is not known; this caller passes false.
    hkpMotion_b69320(const hkVector4& a_position, const hkVector4& a_rotation, bool a_flag);  // callee at 0xb4f3d0, declared only
    ~hkpMotion_b69320() override;

    std::uint8_t type;               // 010
    std::uint8_t unk011[0xBF];       // 011; the motion state, not used here
    hkVector4    inertiaAndMassInv;  // 0D0
};
static_assert(offsetof(hkpMotion_b69320, inertiaAndMassInv) == 0xD0, "hkpMotion inertiaAndMassInv offset");

// The motion of a body with a box-shaped inertia.
class hkpBoxMotion_b69320 : public hkpMotion_b69320
{
public:
    static constexpr std::uint8_t kTypeBox = 3;

    hkpBoxMotion_b69320(const hkVector4& a_position, const hkVector4& a_rotation);  // compared: 0xb69320
};
