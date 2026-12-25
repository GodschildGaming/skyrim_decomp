// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h, for MovementControllerNPC::Release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function7918b0, Request3350988, Request3350988::Release, Request3350988::references, MovementStateQuery3350988::Query01, MovementStateQuery3350988::Query03, MovementStateQuery3350988::Query04, a_request, a_outFlag, object: GUESS(low)
// ActorMover::Function791b50, Actor::CurrentMovementController, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementStateQuery3350988, MovementStateQuery3350988::Query0D, MovementInterfaceKey, g_movementInterfaceKey3350988, controller, UnkNN, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350988;

template <class T>
class BSTSmartPointer;

// The reference-counted object that Query01 stores.
class Request3350988
{
public:
    virtual ~Request3350988();  // 00

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

class MovementStateQuery3350988
{
public:
    virtual ~MovementStateQuery3350988();  // 00
    // Stores a counted object in the argument.
    virtual bool Query01(BSTSmartPointer<Request3350988>& a_request);  // 01
    virtual void Unk02();  // 02
    virtual std::int32_t Query03(const BSTSmartPointer<Request3350988>& a_request);  // 03
    virtual std::int32_t Query04(const BSTSmartPointer<Request3350988>& a_request);  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual bool Query0D();  // 0D
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk01();              // 01
    virtual void Unk02();              // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* key);  // 03

    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& other) :
        _ptr(other._ptr)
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

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& CurrentMovementController() const;
};

class ActorMover
{
public:
    virtual ~ActorMover();

    bool Function791b50();  // compared: 0x791b50

    // Asks the controller two questions about its current request; returns the first answer and stores the second if a_outFlag
    // is given. Both are true without a controller or interface, and false when a_request is not the current request.
    bool Function7918b0(const BSTSmartPointer<Request3350988>& a_request, bool* a_outFlag);  // compared: 0x7918b0

    // 08
    Actor* actor;
};
