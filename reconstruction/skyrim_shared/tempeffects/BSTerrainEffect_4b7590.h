// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; the public Fallout 3 sibling decompilation; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_f4.cpp:37
// BSTerrainEffect, SetFollowNode, hTarget, spFollowNode, NiAVObject, IncRefCount, DecRefCount, DeleteThis, refCount, MovementNodeFollowing, MovementControllerNPC, SetNodeFollowing, QueryInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ControllerPointer4b7590, Acquire4b7590, object, previous, count, a_other, FollowerKey4b7590, g_followerKey324fe98, a_object, a_node, a_key, kHighProcess, Unk01..Unk0F, unk000, unk0A0: GUESS(low) STANDIN
// Actor, TESObjectREFR, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in skyrim_shared/refs/HeldReference.h and skyrim_shared/refs/BSPointerHandleLookup.h
// Adapted bodies: IncRefCount, DecRefCount are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:30290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_4_f4.cpp:921
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../refs/HeldReference.h"

// A node of the scene, as far as its count of users goes.
class NiAVObject
{
public:
    virtual ~NiAVObject();      // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

struct FollowerKey4b7590;
extern const FollowerKey4b7590 g_followerKey324fe98;  // data at 0x324fe98

// The part of the movement code that keeps an actor on a node.
class MovementNodeFollowing
{
public:
    virtual ~MovementNodeFollowing();                                     // 00
    virtual void SetFollowNode(const NiPointer<NiAVObject>& a_node);  // 01
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                        // 00
    virtual void Unk01();                                                    // 01
    virtual void Unk02();                                                    // 02
    virtual MovementNodeFollowing* QueryInterface(const FollowerKey4b7590& a_key);  // 03
    virtual void Unk04();                                                    // 04
    virtual void Unk05();                                                    // 05
    virtual void Unk06();                                                    // 06
    virtual void Unk07();                                                    // 07
    virtual void Unk08();                                                    // 08
    virtual void Unk09();                                                    // 09
    virtual void Unk0A();                                                    // 0A
    virtual void Unk0B();                                                    // 0B
    virtual void Unk0C();                                                    // 0C
    virtual void Unk0D();                                                    // 0D
    virtual void Unk0E();                                                    // 0E
    virtual void Unk0F();                                                    // 0F
    virtual void SetNodeFollowing();                                         // 10

    long refCount;  // 08
};

// Adds one use to a counted object when there is one.
template <class T>
void Acquire4b7590(T* const& a_object)
{
    if (a_object) {
        // the count is shared across threads
        _InterlockedIncrement(&a_object->refCount);
    }
}

// Holds a movement controller for as long as it lives.
class ControllerPointer4b7590
{
public:
    ControllerPointer4b7590(const ControllerPointer4b7590& a_other)
    {
        object = a_other.object;
        Acquire4b7590(a_other.object);
    }

    ~ControllerPointer4b7590()
    {
        MovementControllerNPC* const previous = object;
        // the count is shared across threads
        if (previous && _InterlockedDecrement(&previous->refCount) == 0) {
            delete previous;
        }
    }

    MovementControllerNPC* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

private:
    MovementControllerNPC* object;  // 00
};

constexpr std::int32_t kHighProcess = 0;

class BSTerrainEffect
{
public:
    void SetFollowNode(NiAVObject* a_node);

    std::uint8_t                   unk000[0x9C];  // 00
    BSPointerHandle<TESObjectREFR> hTarget;       // 9C
    std::uint8_t                   unk0A0[0x10];  // A0
    NiPointer<NiAVObject>          spFollowNode;  // B0
};
static_assert(offsetof(BSTerrainEffect, hTarget) == 0x9C, "hTarget offset");
