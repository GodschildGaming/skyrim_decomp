// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; declarations narrowed to the fields the body reads
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESObjectWEAP::weaponData, TESObjectWEAP::Data, TESObjectWEAP::RangedData, rangedData, speed, animationAttackMult, animationType, flags, unk04, numProjectiles, IsMelee, kAutomatic, ActorValueOwner, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_TYPE::kTwoHandAxe: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); held here as a constant of the class
// Function41ecd0, kNoType, gap00, gap08, gap19, gap0C, gap1C, owner, weapon, rate, g_defaultShotRate207b160, g_shotMult207b170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
};

class TESObjectWEAP
{
public:
    // Animation types that bound the melee range.
    static constexpr std::int8_t kNoType = -1;
    static constexpr std::int8_t kTwoHandAxe = 6;
    // Weapon flag of a weapon that keeps firing while the attack is held.
    static constexpr std::uint8_t kAutomatic = 2;

    struct RangedData
    {
        std::uint8_t gap00[0x4];
        float        unk04;           // 04
        std::uint8_t gap08[0x10];
        std::uint8_t numProjectiles;  // 18
        std::uint8_t gap19[0x3];
    };

    struct Data
    {
        RangedData*  rangedData;     // 00
        float        speed;          // 08
        std::uint8_t gap0C[0xC];
        float        animationAttackMult;     // 18
        std::uint8_t gap1C[0x19];
        std::int8_t  animationType;  // 35
        std::uint8_t flags;          // 36
    };

    // Whether the animation type is one of the melee ones.
    bool IsMelee() const
    {
        const std::int32_t type = weaponData.animationType;
        return type >= kNoType && type <= kTwoHandAxe;
    }

    std::uint8_t gap00[0x168];
    Data         weaponData;  // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData.animationType) == 0x19D, "animationType offset");

extern float        g_defaultShotRate207b160;  // fire rate of a weapon without ranged data
extern std::uint8_t g_shotMult207b170;         // projectile count of a weapon without ranged data

// Weighs a weapon's attack speed by the number of projectiles one shot releases.
float Function41ecd0(ActorValueOwner* owner, const TESObjectWEAP* weapon);
