// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MissileProjectile_7f5210, Projectile_7f5210, TESObjectREFR_7f5210, BSHandleRefObject_7f5210, AnimationEventSink_7f5210, IAnimationGraphManagerHolder_7f5210: EXE_RTTI; the classes and bases the image names, with a suffix; other bases may be left out
// TESObjectREFR_7f5210::Predestroy: CRASHLOGGER_PDB(59818@2026.10.24); name of the callee
// TESObjectREFR_7f5210::Get3D2, BGSProjectile_7f5210::PinsLimbs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the second after the flag kPinsLimbs
// BGSProjectile_7f5210: STANDIN GUESS(low); a view of the class with that name
// Projectile_7f5210::baseObject, FixedStrings_7f5210, FixedStrings_7f5210::GetSingleton, BGSProjectile_7f5210::flagsAndTypes: GUESS(low)
// TESObjectREFR_7f5210::unk08, BSHandleRefObject_7f5210::unk08, Projectile_7f5210::unk48, BGSProjectile_7f5210::unk00, FixedStrings_7f5210::unk000, FixedStrings_7f5210::unk1F8, MissileProjectile_7f5210::unk1E4: GUESS(low)
// MissileProjectile_7f5210::impactResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject.h"

// The shared table of node names.
struct FixedStrings_7f5210
{
    static FixedStrings_7f5210* GetSingleton();  // external: 0x1544f0

    std::uint8_t  unk000[0x1F8];  // 000
    BSFixedString unk1F8;         // 1F8
};
static_assert(offsetof(FixedStrings_7f5210, unk1F8) == 0x1F8, "FixedStrings_7f5210::unk1F8 offset");

class BGSProjectile_7f5210
{
public:
    bool PinsLimbs() const { return ((flagsAndTypes >> 8) & 1) != 0; }

    std::uint8_t  unk00[0x80];    // 00
    std::uint32_t flagsAndTypes;  // 80; the flags are the low half
};
static_assert(offsetof(BGSProjectile_7f5210, flagsAndTypes) == 0x80, "BGSProjectile_7f5210::flagsAndTypes offset");

class TESObjectREFR_7f5210
{
public:
    virtual ~TESObjectREFR_7f5210() = default;
    void        Predestroy();    // external: 0x2dd930
    NiAVObject* Get3D2() const;  // external: 0x2ebce0

    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject_7f5210
{
public:
    virtual ~BSHandleRefObject_7f5210() = default;

    std::uint8_t unk08[0x08];  // 08
};

class AnimationEventSink_7f5210
{
public:
    virtual ~AnimationEventSink_7f5210() = default;
};

class IAnimationGraphManagerHolder_7f5210
{
public:
    virtual ~IAnimationGraphManagerHolder_7f5210() = default;
};

class Projectile_7f5210 : public TESObjectREFR_7f5210, public BSHandleRefObject_7f5210, public AnimationEventSink_7f5210, public IAnimationGraphManagerHolder_7f5210
{
public:
    ~Projectile_7f5210() override;  // external: 0x7f8e30

    BGSProjectile_7f5210* baseObject;    // 40
    std::uint8_t          unk48[0x198];  // 48
};
static_assert(offsetof(Projectile_7f5210, baseObject) == 0x40, "Projectile_7f5210::baseObject offset");
static_assert(sizeof(Projectile_7f5210) == 0x1E0, "Projectile_7f5210 size");

class MissileProjectile_7f5210 : public Projectile_7f5210
{
public:
    ~MissileProjectile_7f5210() override;  // its deleting form is compared: 0x7f5210

    std::int32_t impactResult;  // 1E0
    bool         unk1E4;        // 1E4
};
static_assert(sizeof(MissileProjectile_7f5210) == 0x1E8, "the size the deleting destructor frees");
