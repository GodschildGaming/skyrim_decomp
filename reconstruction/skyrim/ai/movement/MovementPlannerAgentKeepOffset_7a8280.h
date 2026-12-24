// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentKeepOffset, MovementPlannerAgent, IMovementSetKeepOffsetFromActor: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructors and leave out their own bases
// NiPoint3, a_rhs, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk28, unk54, unk58, lock, targetHandle, targetOffset, targetAngle: GUESS(low)
// g_invalidHandle219e55c, g_zeroPoint331c458: GUESS(low); the empty reference handle and the point both vectors start from, named for their addresses
// MovementAgent, IMovementPlannerAgent: from MovementAgentPathFollowerVirtual_1229a60.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/MovementAgentPathFollowerVirtual_1229a60.h"

class NiPoint3
{
public:
    // Copies one coordinate at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const std::uint32_t g_invalidHandle219e55c;
extern const NiPoint3      g_zeroPoint331c458;

class MovementPlannerAgent : public MovementAgent, public IMovementPlannerAgent
{
public:
    MovementPlannerAgent();  // callee at 0x1226620
};
static_assert(sizeof(MovementPlannerAgent) == 0x20, "MovementPlannerAgent size");

struct IMovementSetKeepOffsetFromActor
{
    virtual ~IMovementSetKeepOffsetFromActor();  // 00; callee at 0x7a8d80
};

class MovementPlannerAgentKeepOffset : public MovementPlannerAgent, public IMovementSetKeepOffsetFromActor
{
public:
    // Starts with no target, both vectors at the shared start point and the other fields clear.
    MovementPlannerAgentKeepOffset() :
        unk28(nullptr),
        targetHandle(g_invalidHandle219e55c),
        targetOffset(g_zeroPoint331c458),
        targetAngle(g_zeroPoint331c458),
        unk54(0),
        unk58(0)
    {
    }

    void*           unk28;         // 28
    BSReadWriteLock lock;          // 30
    std::uint32_t   targetHandle;  // 38
    NiPoint3        targetOffset;  // 3C
    NiPoint3        targetAngle;   // 48
    std::uint32_t   unk54;         // 54
    std::uint32_t   unk58;         // 58
};
static_assert(offsetof(MovementPlannerAgentKeepOffset, unk28) == 0x28, "MovementPlannerAgentKeepOffset::unk28 offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, lock) == 0x30, "MovementPlannerAgentKeepOffset::lock offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetHandle) == 0x38, "MovementPlannerAgentKeepOffset::targetHandle offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetOffset) == 0x3C, "MovementPlannerAgentKeepOffset::targetOffset offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetAngle) == 0x48, "MovementPlannerAgentKeepOffset::targetAngle offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, unk54) == 0x54, "MovementPlannerAgentKeepOffset::unk54 offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, unk58) == 0x58, "MovementPlannerAgentKeepOffset::unk58 offset");
static_assert(sizeof(MovementPlannerAgentKeepOffset) == 0x60, "the allocation size the creator requests");
