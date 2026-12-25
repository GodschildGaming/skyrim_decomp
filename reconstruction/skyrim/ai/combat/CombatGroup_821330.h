// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: the search in FindTarget adapted from the merged twin unmapped/support/FreeFunction_819870.cpp; the rest original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatTarget, CombatTarget::targetHandle, CombatTarget::detectLevel, CombatTarget::stealthPoints, CombatTarget::unk8C, CombatTarget::attackedMember, CombatTarget::attackerCount, CombatTarget::flags: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatGroup.h and CombatTarget.h
// CombatTarget::Flags, CombatTarget::kTargetKnown, CombatTarget::kTargetLost, BSTArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorHandle, AITimeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::GetTarget, CombatGroup::FindTarget, CombatGroup::AddAttacker, CombatGroup::GetDetectLevel, CombatGroup::IsTargetLost, CombatGroup::GetTimeStamp8C, kNoDetectLevel, a_handle, a_actor: GUESS(low)
// Actor::CreateHandle687400, AITimeStamp::timeStamp, BSTArray::unk0C, BSTArray::unk14, CombatTarget::unk0C, CombatTarget::unk90, CombatTarget::IsLost, CombatTarget::GetDetectLevel: GUESS(low); 0x687400 returns the handle through its second argument
// BSPointerHandle, BSPointerHandle::_handle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class Actor
{
public:
    // Returns the handle that names this actor.
    ActorHandle CreateHandle687400();  // callee at 0x687400, declared only
};

// A point in the combat AI's time; the default one is before every other.
class AITimeStamp
{
public:
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// What a combat group knows about one actor it fights.
struct CombatTarget
{
    enum Flags : std::uint16_t
    {
        kTargetKnown = 1 << 0,
        kTargetLost = 1 << 1
    };

    // Tells whether the group lost the target.
    bool IsLost() const { return (flags & kTargetLost) != 0; }

    // Returns how well the target is detected; a positive level counts as none while the target has stealth points
    // left or is lost.
    std::int32_t GetDetectLevel() const
    {
        const std::int32_t level = detectLevel;
        if (level > 0 && (!(stealthPoints <= 0.0f) || IsLost())) {
            return 0;
        }
        return level;
    }

    ActorHandle   targetHandle;    // 00
    std::int32_t  detectLevel;     // 04
    float         stealthPoints;   // 08
    std::uint8_t  unk0C[0x80];     // 0C
    AITimeStamp   unk8C;           // 8C
    std::uint8_t  unk90[0x10];     // 90
    std::uint32_t attackedMember;  // A0
    std::uint16_t attackerCount;   // A4
    std::uint16_t flags;           // A6
};
static_assert(offsetof(CombatTarget, unk8C) == 0x8C, "CombatTarget::unk8C offset");
static_assert(offsetof(CombatTarget, attackerCount) == 0xA4, "CombatTarget::attackerCount offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class CombatGroup
{
public:
    static constexpr std::int32_t kNoDetectLevel = -1000;

    CombatTarget* GetTarget(Actor* a_actor);             // compared: 0x821330
    void          AddAttacker(Actor* a_actor);           // compared: 0x819800
    std::int32_t  GetDetectLevel(Actor* a_actor) const;  // compared: 0x81a600
    bool          IsTargetLost(Actor* a_actor) const;    // compared: 0x81a790
    AITimeStamp   GetTimeStamp8C(Actor* a_actor) const;  // compared: 0x81a8e0

    // Returns what the group knows about the actor the handle names, or nothing.
    CombatTarget* FindTarget(const ActorHandle& a_handle) const
    {
        CombatTarget* found = nullptr;
        for (std::uint32_t i = 0; i < targets.size; ++i) {
            CombatTarget& target = targets.data[i];
            if (target.targetHandle._handle == a_handle._handle) {
                found = &target;
                break;
            }
        }
        return found;
    }

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
