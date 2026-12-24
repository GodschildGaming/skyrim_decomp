// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; names and one body from the sibling fo4-private, through a solved unit).
// Code origin: original reconstruction from the pinned image listing; the array append, one point constructor and two point operations are adapted (see below); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_3aa130.h; the file itself was not used)
// Adapted bodies: BSTArray::Add and the allocator functor follow the solved unit bscore/BSTArray_3aa130.h, which adapted Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the NiPoint3 component constructor, NiPoint3::operator- and NiPoint3::SqrLength from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:33 and :134 (MIT); the default and copy constructors of NiPoint3 have the bodies of those in the solved units bshavok/bhkLiquidAction_10bf080.h and skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// Pathing: STANDIN EXE_RTTI
// ActorCollector4db970, Function4db970, a_handle, center, ActorCollector4db970::unk0C, nodes, skippedActor, extraRadius, extraReach: GUESS(low); a small object whose layout the listing shows
// BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24)
// point1, point2, BSPathingAvoidNode::radius, cost: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// nodeType, a_point, a_nodeRadius, a_cost: GUESS(low); nodeType as in the solved unit BSPathingAvoidNode_11fe7f0.h
// NiPoint3, x, y, z, TESForm, TESObjectREFR, Actor, ActorState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, IMovementState folded into ActorState
// NiPoint3::operator-, NiPoint3::SqrLength, a_x, a_y, a_z, a_rhs, ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04, ActorState::Unk_07, ActorState::Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// position, unk08, unk30, unk60, actorState, ActorState::Unk_00, ActorState::Unk_05, ActorState::Unk_06, ActorState::Unk_09: GUESS(low); slot 9 returns a float here, unlike the community declaration
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: STANDIN GUESS(low); as in skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member names are those of bscore/BSTArray_3aa130.h, not of the community
// BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pBuffer, iAllocSize, iSize, pAllocator: GUESS(low); the names are those of bscore/BSTArray_3aa130.h, which labels them the same way and names bsshader/ShadowSceneNode.h as their source
// a_allocator, a_allocSize, a_itemSize, a_itemCount, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The unit is filed under Pathing; the listing does not show whose member the function is.
class Pathing
{
};

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Gives the squared length.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

class ActorState
{
public:
    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void  Unk_03();
    virtual void  Unk_04();
    virtual void  Unk_05();
    virtual void  Unk_06();
    virtual void  Unk_07();
    virtual void  Unk_08();
    virtual float Unk_09();  // 09
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk60[0x60];  // 60
    ActorState   actorState;   // C0
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Looks an object up by its handle; false when there is none.
    // noinline: own body at 0x18ff80
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class BSPathingAvoidNode
{
public:
    // Makes a node around one point.
    BSPathingAvoidNode(const NiPoint3& a_point, float a_nodeRadius, float a_cost) :
        point1(a_point), radius(a_nodeRadius), cost(a_cost), nodeType(0)
    {
    }

    NiPoint3      point1;    // 00
    NiPoint3      point2;    // 0C
    float         radius;    // 18
    float         cost;      // 1C
    std::uint32_t nodeType;  // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    // Nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_itemCount, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Appends an element built from the arguments; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const NiPoint3& a_point, float a_nodeRadius, float a_cost)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(A::QBuffer()) + index) T(a_point, a_nodeRadius, a_cost);
        }
        return index;
    }
};

// guess: gathers the actors near a point as nodes to avoid.
class ActorCollector4db970
{
public:
    bool Function4db970(const BSPointerHandle<Actor>& a_handle);  // compared: 0x4db970

    NiPoint3                                             center;        // 00
    std::uint32_t                                        unk0C;         // 0C
    BSTArray<BSPathingAvoidNode, BSTArrayHeapAllocator>* nodes;         // 10
    const Actor*                                         skippedActor;  // 18
    float                                                extraRadius;   // 20
    float                                                extraReach;    // 24
};
static_assert(sizeof(ActorCollector4db970) == 0x28, "ActorCollector4db970 size");
