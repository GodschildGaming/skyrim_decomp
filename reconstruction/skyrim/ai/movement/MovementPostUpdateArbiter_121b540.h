// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling source f3_decomp, cited for a resemblance only; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations and the constructor are written from the pinned image listing and the image's run-time type information, and MovementArbiter follows the merged skyrim/ai/movement/MovementArbiter.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPostUpdateArbiter, IMovementQueryDeltas: EXE_RTTI STANDIN; partial views, only the destructor slots are declared
// MovementPostUpdateArbiter::MovementPostUpdateArbiter: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementArbiter, movementState, IMovementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the destructor slot is declared
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the destructor is declared
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the copies are declared
// PostUpdateDeltas, InterfaceRegistry, registry, g_zeroPoint331c458, a_source, a_size: GUESS(low) STANDIN; the registry has the name the merged unmapped/support/MovementTweenerArbiter_1232e90.h gives this kind of member
// deltas, unk00, unk0C, unk10, unk1C, unk28, unk34, PostUpdateDeltas::PostUpdateDeltas, PostUpdateDeltas::Clear: GUESS(low)
// MemoryManager, BSTDerivedCreator: from bscore/MemoryManager.h and bssystem/BSTDerivedCreator.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class IMovementState;
class InterfaceRegistry;

class NiPoint3
{
public:
    // Copies the coordinates one by one.
    NiPoint3(const NiPoint3& a_source) :
        x(a_source.x),
        y(a_source.y),
        z(a_source.z)
    {
    }

    // Copies the coordinates one by one.
    NiPoint3& operator=(const NiPoint3& a_source)
    {
        x = a_source.x;
        y = a_source.y;
        z = a_source.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// The origin point.
extern const NiPoint3 g_zeroPoint331c458;

// The base of the movement arbiters, which the creators build by name.
class MovementArbiter
{
public:
    // Movement arbiters come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementArbiter();           // callee at 0x12207f0
    virtual ~MovementArbiter();  // 00; callee at 0x1220890

    std::uint32_t   refCount;       // 08
    IMovementState* movementState;  // 10
};
static_assert(offsetof(MovementArbiter, refCount) == 0x08, "MovementArbiter::refCount offset");
static_assert(offsetof(MovementArbiter, movementState) == 0x10, "MovementArbiter::movementState offset");
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

struct IMovementInterface
{
    // Sets up nothing of its own.
    IMovementInterface() {}
    virtual ~IMovementInterface();  // 00; callee at 0x1215fa0
};

class IMovementQueryDeltas : public IMovementInterface
{
public:
    // Sets up nothing of its own.
    IMovementQueryDeltas() {}
    ~IMovementQueryDeltas() override;  // not reconstructed here
};
static_assert(sizeof(IMovementQueryDeltas) == 0x08, "IMovementQueryDeltas size");

// guess: the movement the arbiter works out after an update; the merged reader at 0x121bd00 reads the same members.
struct PostUpdateDeltas
{
    // Sets every point to the origin and both numbers to zero, then clears the first three members again.
    PostUpdateDeltas() :
        unk00(g_zeroPoint331c458),
        unk0C(0.0f),
        unk10(g_zeroPoint331c458),
        unk1C(g_zeroPoint331c458),
        unk28(g_zeroPoint331c458),
        unk34(0.0f)
    {
        Clear();
    }

    // Clears the first three members.
    void Clear()
    {
        unk00 = g_zeroPoint331c458;
        unk0C = 0.0f;
        unk10 = g_zeroPoint331c458;
    }

    NiPoint3 unk00;  // 00
    float    unk0C;  // 0C
    NiPoint3 unk10;  // 10
    NiPoint3 unk1C;  // 1C
    NiPoint3 unk28;  // 28
    float    unk34;  // 34
};
static_assert(offsetof(PostUpdateDeltas, unk0C) == 0x0C, "PostUpdateDeltas::unk0C offset");
static_assert(offsetof(PostUpdateDeltas, unk10) == 0x10, "PostUpdateDeltas::unk10 offset");
static_assert(offsetof(PostUpdateDeltas, unk1C) == 0x1C, "PostUpdateDeltas::unk1C offset");
static_assert(offsetof(PostUpdateDeltas, unk28) == 0x28, "PostUpdateDeltas::unk28 offset");
static_assert(offsetof(PostUpdateDeltas, unk34) == 0x34, "PostUpdateDeltas::unk34 offset");
static_assert(sizeof(PostUpdateDeltas) == 0x38, "PostUpdateDeltas size");

class MovementPostUpdateArbiter : public MovementArbiter, public IMovementQueryDeltas
{
public:
    // Starts with cleared deltas and no registry.
    MovementPostUpdateArbiter();            // compared: 0x121b7a0
    ~MovementPostUpdateArbiter() override;  // callee at 0x121b8d0

    PostUpdateDeltas   deltas;    // 20
    InterfaceRegistry* registry;  // 58
};
static_assert(offsetof(MovementPostUpdateArbiter, deltas) == 0x20, "MovementPostUpdateArbiter::deltas offset");
static_assert(offsetof(MovementPostUpdateArbiter, registry) == 0x58, "MovementPostUpdateArbiter::registry offset");
static_assert(sizeof(MovementPostUpdateArbiter) == 0x60, "the allocation size the creator requests");
