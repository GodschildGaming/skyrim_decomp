// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentDirectControl, MovementPlannerAgent, IMovementPlannerAgent: EXE_RTTI STANDIN; partial views, the interface declares only its destructor and leaves out its own base
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DirectControlValue, w, unk20, unk30, unk40, lock, a_other, a_start: STANDIN GUESS(low)
// g_zeroPoint331c458: GUESS(low); the point both vectors take their start from, named for its address
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// MovementAgent, BSIntrusiveRefCounted: from MovementPathManagerAgentLoadedAreaMonitor_12273f0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

class NiPoint3
{
public:
    // Starts at zero.
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;

// A point and a fourth value, which starts at zero.
struct DirectControlValue
{
    // Clears all four values, then takes the start point.
    explicit DirectControlValue(const NiPoint3& a_start) :
        x(0.0f),
        y(0.0f),
        z(0.0f),
        w(0.0f)
    {
        x = a_start.x;
        y = a_start.y;
        z = a_start.z;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};
static_assert(sizeof(DirectControlValue) == 0x10, "DirectControlValue size");

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00; callee at 0x11d2850
};

class MovementPlannerAgent : public MovementAgent, public IMovementPlannerAgent
{
public:
    MovementPlannerAgent();            // callee at 0x1226620
    ~MovementPlannerAgent() override;  // callee at 0x1226660
};
static_assert(sizeof(MovementPlannerAgent) == 0x20, "MovementPlannerAgent size");

class MovementPlannerAgentDirectControl : public MovementPlannerAgent
{
public:
    // Starts with the pointer empty and both vectors at the shared start point.
    MovementPlannerAgentDirectControl() :
        unk20(nullptr),
        unk30(g_zeroPoint331c458),
        unk40(g_zeroPoint331c458)
    {
    }

    void*              unk20;  // 20
    BSReadWriteLock    lock;   // 28
    DirectControlValue unk30;  // 30
    NiPoint3           unk40;  // 40
};
static_assert(offsetof(MovementPlannerAgentDirectControl, unk20) == 0x20, "MovementPlannerAgentDirectControl::unk20 offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, lock) == 0x28, "MovementPlannerAgentDirectControl::lock offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, unk30) == 0x30, "MovementPlannerAgentDirectControl::unk30 offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, unk40) == 0x40, "MovementPlannerAgentDirectControl::unk40 offset");
static_assert(sizeof(MovementPlannerAgentDirectControl) == 0x50, "the allocation size the creator requests");
