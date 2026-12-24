// Source exposure: mixed (CommonLibSSE-NG declarations; other repository units; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; controller access written as in reconstruction/skyrim_shared/actors/ActorMover_791c00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function791e60, ActorMover::Function791f50, MovementControllerNPC::Unk01, MovementControllerNPC::Unk02, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references: GUESS(low)
// Obj791e60, Obj791e60::AddReference, Obj791e60::Release, Obj791e60::references, Obj791e60::unk0C, Obj791e60::target, MovementPathQuery3350988, MovementPathQuery3350988::Query01, MovementInterfaceKey, g_movementInterfaceKey3350988, kTargetUnusable, a_out, object, key: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../pathfinding/Unlock11b6ae0.h"
#include "Actor_674b70.h"

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350988;

// Bit of the target's flag byte that makes it unusable.
constexpr std::uint8_t kTargetUnusable = 0x2;

// A counted object the movement interface hands out; it carries a target location.
class Obj791e60
{
public:
    virtual ~Obj791e60();  // 00

    // Takes one reference.
    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // volatile: updated with interlocked operations in this unit
    volatile long references;       // 08
    std::uint8_t unk0C[0x4C];       // 0C
    Path11b6ae0 target;             // 58
};
static_assert(offsetof(Obj791e60, target) == 0x58, "Obj791e60::target offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    // Holds another reference to the object.
    explicit BSTSmartPointer(T* object) :
        _ptr(object)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->Release() == 0) {
            delete object;
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

class MovementPathQuery3350988
{
public:
    virtual ~MovementPathQuery3350988();  // 00
    // Stores the current path object in the pointer and reports success.
    virtual bool Query01(BSTSmartPointer<Obj791e60>& a_out);  // 01
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk01();              // 01
    virtual void Unk02();              // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* key);  // 03

    // Takes one reference.
    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // volatile: updated with interlocked operations in this unit
    volatile long references;  // 08
};

class ActorMover
{
public:
    virtual ~ActorMover();

    bool Function791e60(NiPoint3& a_out);      // compared: 0x791e60
    bool Function791f50(Path11b6ae0& a_out);   // compared: 0x791f50

    Actor* actor;  // 08
};
