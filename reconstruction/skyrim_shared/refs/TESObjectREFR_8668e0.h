// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the reference view comes from the merged sibling TESObjectREFR_866880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character_8668e0::GetCharController, BoundBox_8668e0::center, BoundBox_8668e0::extents, CharacterController_8668e0::collisionBound, CharacterController_8668e0::bumperCollisionBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the callee at 0x675310 is GetCharController is a guess
// TESObjectREFR_8668e0, Character_8668e0, CharacterController_8668e0, BoundBox_8668e0: STANDIN GUESS(low); views of TESObjectREFR, Character, bhkCharacterController and BSBound
// TESObjectREFR_8668e0::GetUpperBoundHeight, CharacterController_8668e0::GetBoundCenter, CharacterController_8668e0::GetBoundExtents, CharacterController_8668e0::useBumperBound, CharacterController_8668e0::unk000, CharacterController_8668e0::unk180, BoundBox_8668e0::unk00, kCharacterFormType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_866880.h"

// The form type of a placed character.
constexpr std::uint8_t kCharacterFormType = 0x3E;

// The box a character controller keeps for its shape.
struct BoundBox_8668e0
{
    std::uint8_t        unk00[0x18];  // 00
    NiPoint3Stand866880 center;       // 18
    NiPoint3Stand866880 extents;      // 24
};
static_assert(sizeof(BoundBox_8668e0) == 0x30, "BoundBox_8668e0 size");

// The merged bhkCharacterController leaves these members unnamed.
class CharacterController_8668e0
{
public:
    const NiPoint3Stand866880& GetBoundCenter() const { return useBumperBound ? bumperCollisionBound.center : collisionBound.center; }
    const NiPoint3Stand866880& GetBoundExtents() const { return useBumperBound ? bumperCollisionBound.extents : collisionBound.extents; }

    std::uint8_t    unk000[0x120];         // 000
    BoundBox_8668e0 collisionBound;        // 120
    BoundBox_8668e0 bumperCollisionBound;  // 150
    std::uint8_t    unk180[0x1A0];         // 180
    bool            useBumperBound;        // 320
};
static_assert(offsetof(CharacterController_8668e0, collisionBound) == 0x120, "CharacterController_8668e0::collisionBound offset");
static_assert(offsetof(CharacterController_8668e0, bumperCollisionBound) == 0x150, "CharacterController_8668e0::bumperCollisionBound offset");
static_assert(offsetof(CharacterController_8668e0, useBumperBound) == 0x320, "CharacterController_8668e0::useBumperBound offset");

// The merged Character lacks this member.
class Character_8668e0 : public Character
{
public:
    CharacterController_8668e0* GetCharController() const;  // external: 0x675310
};

// The merged TESObjectREFR lacks this function.
class TESObjectREFR_8668e0
{
public:
    static float GetUpperBoundHeight(TESObjectREFR* a_ref);  // compared: 0x8668e0
};
