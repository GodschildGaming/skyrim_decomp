// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24); the object behind the global at 0x31df418 that the only caller passes to both
// TESObjectREFR: EXE_RTTI
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSAnimationGraphManager, BSTSmartPointer, BSTEventSink, BSAnimationGraphEvent, BSIntrusiveRefCounted, BSFixedString, a_eventName, a_out, _refCount, DecRef, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function54a2a0, Function54a420, Function54a560, Function54a860, BSAnimationGraphManager::Function54baf0, BSAnimationGraphManager::Function54bcd0, BSAnimationGraphManager::Function54b7b0, BSAnimationGraphManager::Function54b580, UpdateGraphsRef54a860, ReferenceBase54a2a0, GraphMap54a2a0, GraphArray54a420, AddGraphs54a2a0, AddGraphsRef54a2a0, RemoveGraphs54a420, RemoveGraphsRef54a420, g_lock32047d8: STANDIN GUESS(low)
// graphMap, graphArray, refr, visitor, visitorRef, a_visitor, a_refr, a_manager, manager, held, lock, unk00, unk08: GUESS(low)
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there; BSSpinLockGuard: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
#pragma once

#include "../../bscore/BSSpinLockGuard_54a2a0.h"

#include <cstddef>
#include <cstdint>

class BSFixedString;
class BSAnimationGraphEvent;
class BSAnimationGraphManager;

// A reference count that is changed atomically.
class BSIntrusiveRefCounted
{
public:
    // Drops one reference and returns the number left.
    std::uint32_t DecRef() const
    {
        // Atomic, as the owners live on several threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    mutable long _refCount;  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Owns one reference to a T.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Drops the reference and deletes the object with the last one.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

    // The held object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The hash map at 0x10 of the raycast store, here only passed on by address.
struct GraphMap54a2a0
{
    std::uint64_t unk00[6];  // 00
};

// The array at 0x40 of the raycast store, here only passed on by address.
struct GraphArray54a420
{
    std::uint64_t unk00[3];  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                    // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;   // 02
};

// The primary base of a reference, declared for its size only.
class ReferenceBase54a2a0
{
public:
    virtual ~ReferenceBase54a2a0();  // 00

    std::uint64_t unk08[6];  // 08
};

class TESObjectREFR : public ReferenceBase54a2a0, public IAnimationGraphManagerHolder
{
};
static_assert(sizeof(ReferenceBase54a2a0) == 0x38, "the graph manager holder base is at 0x38");

// What 0x54baf0 needs for each graph: the map to fill and the reference the graphs belong to.
struct AddGraphs54a2a0
{
    GraphMap54a2a0& graphMap;  // 00
    TESObjectREFR*  refr;      // 08
};

struct AddGraphsRef54a2a0
{
    AddGraphs54a2a0& visitor;  // 00
};

// What 0x54bcd0 and 0x54b7b0 need for each graph: the map and the array to update.
struct RemoveGraphs54a420
{
    GraphMap54a2a0&   graphMap;    // 00
    GraphArray54a420& graphArray;  // 08
};

struct RemoveGraphsRef54a420
{
    RemoveGraphs54a420& visitor;  // 00
};

// Defined in BGSFootIkRaycastInterfaceDB_54a560.h, whose functions use it.
struct UpdateGraphsRef54a860;

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    // A guess: adds the graphs of this manager to the map.
    void Function54baf0(const AddGraphsRef54a2a0& a_visitor);
    // A guess: takes the graphs of this manager out of the map.
    void Function54bcd0(const RemoveGraphsRef54a420& a_visitor);
    // Guesses: 0x54b7b0 drops the raycasts of the graphs, 0x54b580 adds them again.
    void Function54b7b0(const RemoveGraphsRef54a420& a_visitor);
    void Function54b580(const UpdateGraphsRef54a860& a_visitor);
};

// The lock the raycast store is changed under.
extern BSSpinLock g_lock32047d8;

class BGSFootIkRaycastInterfaceDB
{
public:
    // The merged caller TESObjectREFR_2fd630 declares the first two as free functions with unidentified types.
    void Function54a2a0(TESObjectREFR* a_refr);                                      // compared: 0x54a2a0
    void Function54a420(const BSTSmartPointer<BSAnimationGraphManager>& a_manager);  // compared: 0x54a420
    void Function54a560(TESObjectREFR* a_refr);                                      // compared: 0x54a560
    void Function54a860(TESObjectREFR* a_refr);                                      // compared: 0x54a860

    std::uint64_t    unk00[2];    // 00
    GraphMap54a2a0   graphMap;    // 10
    GraphArray54a420 graphArray;  // 40
};
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, graphMap) == 0x10, "graphMap offset");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, graphArray) == 0x40, "graphArray offset");
