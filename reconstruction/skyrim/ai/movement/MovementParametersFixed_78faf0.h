// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementParametersFixed, IMovementParameters: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table, partial views that declare only the destructor slot
// BSIntrusiveRefCounted, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// speed10, speed14, speed18, speed1C, speed20, actorHandle: GUESS(low); named as in the merged unit of the class's getters
// kUnsetSpeed, unk0C, a_size: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

// The reference count of a shared object.
struct BSIntrusiveRefCounted
{
    // Starts without holders.
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// The interface the movement system reads an actor's speeds through.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    IMovementParameters() {}
    virtual ~IMovementParameters();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(IMovementParameters, _refCount) == 0x08, "IMovementParameters::_refCount offset");
static_assert(offsetof(IMovementParameters, unk0C) == 0x0C, "IMovementParameters::unk0C offset");
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

// Fixed speeds for one actor.
class MovementParametersFixed : public IMovementParameters
{
public:
    // The value of a speed that has not been set.
    static constexpr float kUnsetSpeed = -1.0f;

    // Starts with every speed unset and no actor.
    MovementParametersFixed() :
        speed10(kUnsetSpeed),
        speed14(kUnsetSpeed),
        speed18(kUnsetSpeed),
        speed1C(kUnsetSpeed),
        speed20(kUnsetSpeed),
        actorHandle(0)
    {
    }

    float         speed10;      // 10
    float         speed14;      // 14
    float         speed18;      // 18
    float         speed1C;      // 1C
    float         speed20;      // 20
    std::uint32_t actorHandle;  // 24
};
static_assert(offsetof(MovementParametersFixed, speed10) == 0x10, "MovementParametersFixed::speed10 offset");
static_assert(offsetof(MovementParametersFixed, speed14) == 0x14, "MovementParametersFixed::speed14 offset");
static_assert(offsetof(MovementParametersFixed, speed18) == 0x18, "MovementParametersFixed::speed18 offset");
static_assert(offsetof(MovementParametersFixed, speed1C) == 0x1C, "MovementParametersFixed::speed1C offset");
static_assert(offsetof(MovementParametersFixed, speed20) == 0x20, "MovementParametersFixed::speed20 offset");
static_assert(offsetof(MovementParametersFixed, actorHandle) == 0x24, "MovementParametersFixed::actorHandle offset");
static_assert(sizeof(MovementParametersFixed) == 0x28, "the allocation size the creator requests");
