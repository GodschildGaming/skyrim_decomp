// Source exposure: mixed (community declarations; sibling names through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_7ff170::sub_140750C20: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidable_7ff170::shape, hkpCollidable_7ff170::collisionFilterInfo, hkpCollidable_7ff170::GetCollisionLayer, hkpShape_7ff170::userData, kGround, kClutterLarge, TESObjectREFR_7ff170::formType, Actor_7ff170::race, TESRace_7ff170::bloodImpactMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_7ff170, Actor_7ff170, TESRace_7ff170, hkpCollidable_7ff170, hkpShape_7ff170: STANDIN GUESS(low); views of the classes with those names
// g_tes32303b8: GUESS(low); named as in bsmain/TES_1a2520.h
// TESObjectREFR_7ff170::AsActor, kActorFormType, a_position, a_collidable, a_shapeKey: GUESS(low)
// TESObjectREFR_7ff170::unk00, TESObjectREFR_7ff170::unk1B, TESRace_7ff170::unk000, hkpCollidable_7ff170::unk08, hkpShape_7ff170::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/TES.h"
#include "skyrim_shared/audio/BGSMaterialType_3220d0.h"
#include "unmapped/support/FreeFunction_1082f40.h"

// The loaded world.
extern TES* g_tes32303b8;  // external: 0x32303b8

// The form type of a placed actor.
constexpr std::uint8_t kActorFormType = 0x3E;

// The two collision layers this function tells apart.
constexpr std::uint32_t kGround = 0x11;
constexpr std::uint32_t kClutterLarge = 0x1D;

struct hkpShape_7ff170
{
    std::uint8_t unk00[0x10];  // 00
    BhkShape*    userData;     // 10
};
static_assert(offsetof(hkpShape_7ff170, userData) == 0x10, "hkpShape_7ff170::userData offset");

struct hkpCollidable_7ff170
{
    // The layer in the low seven bits of the filter word.
    std::uint32_t GetCollisionLayer() const { return collisionFilterInfo & 0x7F; }

    const hkpShape_7ff170* shape;                // 00
    std::uint8_t           unk08[0x24];          // 08
    std::uint32_t          collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable_7ff170, collisionFilterInfo) == 0x2C, "hkpCollidable_7ff170::collisionFilterInfo offset");

class TESRace_7ff170
{
public:
    std::uint8_t     unk000[0x2E8];        // 000
    BGSMaterialType* bloodImpactMaterial;  // 2E8
};
static_assert(offsetof(TESRace_7ff170, bloodImpactMaterial) == 0x2E8, "TESRace_7ff170::bloodImpactMaterial offset");

class Actor_7ff170;

// A view of TESObjectREFR up to the members an actor adds.
class TESObjectREFR_7ff170
{
public:
    // The reference and the collidable may be null.
    static BGSMaterialType* sub_140750C20(const TESObjectREFR_7ff170* a_ref, const NiPoint3& a_position, const hkpCollidable_7ff170* a_collidable, std::int32_t a_shapeKey);  // compared: 0x7ff170

    // This reference as an actor, or null when its form type is another one.
    const Actor_7ff170* AsActor() const;

    std::uint8_t unk00[0x1A];   // 00
    std::uint8_t formType;      // 1A
    std::uint8_t unk1B[0x1DD];  // 1B
};
static_assert(offsetof(TESObjectREFR_7ff170, formType) == 0x1A, "TESObjectREFR_7ff170::formType offset");

class Actor_7ff170 : public TESObjectREFR_7ff170
{
public:
    TESRace_7ff170* race;  // 1F8
};
static_assert(offsetof(Actor_7ff170, race) == 0x1F8, "Actor_7ff170::race offset");

inline const Actor_7ff170* TESObjectREFR_7ff170::AsActor() const
{
    return formType == kActorFormType ? static_cast<const Actor_7ff170*>(this) : nullptr;
}
