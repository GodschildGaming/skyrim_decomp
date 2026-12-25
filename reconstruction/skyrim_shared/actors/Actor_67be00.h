// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7c920.cpp:1
// ScopedCtx_147420: declared in leaves/ScopedCtx_147420.h
// Actor, TESObjectREFR, parentCell, movementController, TESWorldSpace, TESObjectCELL, MovementControllerAI, MovementControllerNPC, BSIntrusiveRefCounted, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, data, capacity, BSTArrayBase, size, BSTArray, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateLowMovement, MovementHandlerOutputDataLargeDelta, EventsA, MovementControllerAI::UpdateLargeDelta, MovementControllerNPC::GetControlsDriven, spMessagesA, WarpToMessagesA, IncRef, DecRef, Acquire, Release, GetPtr, pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ProcessLists, ProcessLists::QueueLowMovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// g_processLists219e570: GUESS(low); the name the merged units use
// uiRefCount, MovementMessage, OptWarpToMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMovementContext, g_epsilon17ed698: GUESS(low) STANDIN
// Unk01 to Unk0E, unk000, unknown010, unk068, unk0C, unk04: GUESS(low) STANDIN
// Adapted bodies: IncRef, DecRef, Acquire, Release, BSTSmartPointer, ~BSTSmartPointer are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427338a0.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162
// CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT): Release
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412fc050.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:278
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../leaves/ScopedCtx_147420.h"

class Actor;
class TESObjectCELL;
class TESWorldSpace;
struct MovementMessage;
struct OptWarpToMessage;

class BSFixedString;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // callee at 0x1c6510
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef()
    {
        // the count is shared across threads
        return _InterlockedIncrement(&uiRefCount);
    }
    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&uiRefCount);
    }

    long uiRefCount;  // 00
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr)
        {
            a_ptr->IncRef();
        }
        return a_ptr;
    }
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0)
        {
            delete a_ptr;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_other) :
        pPtr(a_other.pPtr)
    {
        RefManager<T>::Acquire(a_other.pPtr);
    }
    ~BSTSmartPointer() { RefManager<T>::Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

    T* pPtr;  // 00
};

// What a controller reports back after a large step.
struct MovementHandlerOutputDataLargeDelta
{
    BSTArray<BSFixedString> EventsA;  // 00
};

class MovementControllerAI
{
public:
    virtual ~MovementControllerAI();                                                                 // 00
    virtual void Unk01();                                                                            // 01
    virtual void Unk02();                                                                            // 02
    virtual void Unk03();                                                                            // 03
    virtual void Unk04();                                                                            // 04
    virtual void Unk05();                                                                            // 05
    virtual void Unk06();                                                                            // 06
    virtual void Unk07();                                                                            // 07
    virtual void UpdateLargeDelta(float a_delta, MovementHandlerOutputDataLargeDelta& a_returned);  // 08
    virtual void Unk09();                                                                            // 09
};

class MovementControllerNPC : public MovementControllerAI, public BSIntrusiveRefCounted
{
public:
    virtual void Unk0A();              // 0A
    virtual void Unk0B();              // 0B
    virtual void Unk0C();              // 0C
    virtual void Unk0D();              // 0D
    virtual void Unk0E();              // 0E
    virtual bool GetControlsDriven();  // 0F

    std::uint8_t                               unknown010[0x148];    // 010
    BSTArray<BSTSmartPointer<MovementMessage>> spMessagesA;      // 158
    BSTArray<OptWarpToMessage>                 WarpToMessagesA;  // 170
};
static_assert(offsetof(MovementControllerNPC, spMessagesA) == 0x158, "spMessagesA offset");
static_assert(offsetof(MovementControllerNPC, WarpToMessagesA) == 0x170, "WarpToMessagesA offset");

class ProcessLists
{
public:
    void QueueLowMovementMessage(Actor& a_actor);  // callee at 0x77baa0
};

class TESObjectREFR
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00

    std::uint8_t   unk000[0x60];  // 000
    TESObjectCELL* parentCell;    // 060
};

class Actor : public TESObjectREFR
{
public:
    // Moves an actor that is processed at the lowest level by one large step.
    void UpdateLowMovement(float a_delta);

    // The memory context of the allocations made here.
    static constexpr std::uint32_t kMovementContext = 0x50;

    std::uint8_t                           unk068[0xE8];        // 068
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Actor, movementController) == 0x150, "movementController offset");

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// The smallest amount that counts as different from zero.
extern const float g_epsilon17ed698;  // data at 0x17ed698
