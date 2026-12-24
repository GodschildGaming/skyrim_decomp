// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0xb997a0 (reconstruction/unmapped/support/Objb997a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody_b99840: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class the PDB names for the functions around this one
// RigidBody_b99840: STANDIN GUESS(low); a view of the rigid body, whose merged declarations do not have this member
// RigidBody_b99840::position: GUESS(low); the translation of the motion state, with the motion at 0x150
// hkpCharacterRigidBody_b99840::Functionb99840, hkpCharacterRigidBody_b99840::character, hkpCharacterRigidBody_b99840::unk00, RigidBody_b99840::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

struct RigidBody_b99840
{
    std::uint8_t unk000[0x1A0];  // 000
    hkVector4    position;       // 1A0
};
static_assert(offsetof(RigidBody_b99840, position) == 0x1A0, "position offset");

class hkpCharacterRigidBody_b99840
{
public:
    const hkVector4& Functionb99840() const;

    std::uint8_t      unk00[0x20];  // 00
    RigidBody_b99840* character;    // 20
};
static_assert(offsetof(hkpCharacterRigidBody_b99840, character) == 0x20, "character offset");
