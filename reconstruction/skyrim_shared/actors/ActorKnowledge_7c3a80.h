// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the member names follow the accepted ActorKnowledge units of this repository (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, DetectionState, DetectionListener: EXE_RTTI
// owner, target, factionFightReaction, shouldAttackTargetTimeStamp, detectionState, listeners, flags, detectionQueuedTimeStamp, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::ActorKnowledge, references, pointee, g_refObjectCount331c620, kDefaultFightReaction: GUESS(low)
// data, capacity, size, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
// volatile: updated with interlocked operations
extern volatile long g_refObjectCount331c620;

// The fight reaction a new record starts with.
constexpr std::uint32_t kDefaultFightReaction = 4;

// The engine's reference-counted base object.
class NiRefObject
{
public:
    // Counts the new object.
    NiRefObject() : references(0)
    {
        _InterlockedIncrement(&g_refObjectCount331c620);  // counts live objects across threads
    }
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: updated with interlocked operations
    volatile long references;  // 08
};

class DetectionState : public NiRefObject
{
};

class DetectionListener;

// An owning pointer to a reference-counted object.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : pointee(nullptr) {}

    ~NiPointer();

    T* pointee;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

// An engine array on the heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// What one actor knows about another.
class ActorKnowledge : public NiRefObject
{
public:
    ActorKnowledge();

    std::uint32_t                          owner;                        // 10
    std::uint32_t                          target;                       // 14
    std::uint32_t                          factionFightReaction;         // 18
    float                                  shouldAttackTargetTimeStamp;  // 1C
    NiPointer<DetectionState>              detectionState;               // 20
    BSTArray<NiPointer<DetectionListener>> listeners;                    // 28
    std::uint32_t                          flags;                        // 40
    float                                  detectionQueuedTimeStamp;     // 44
};
static_assert(sizeof(ActorKnowledge) == 0x48, "actor knowledge size");
