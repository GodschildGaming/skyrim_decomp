// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling and the community layouts; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_6_f4.cpp:528
// BSReadWriteLock, BSWriteLockGuard: declared in bscore/BSReadWriteLock.h
// ScopedCtx_147420: declared in leaves/ScopedCtx_147420.h
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
// ActorProcess, ActorKnowledge: EXE_RTTI
// NiRefObject, NiRefObject::DeleteThis, NiPointer, HighProcessData, knowledgeArray, knowledgeLock, TESForm, formID, Actor, BSTTuple, first, second, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRefCount, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::CreateActorKnowledge, GetActorKnowledge: GUESS(low); after the cited sibling, which has the first in AIProcess
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess
// kMemoryContext70, KnowledgeEntry6ff550, KnowledgeArray6ff550, HeapFunctor6ff550, Compare, Insert, Items, refCount, ptr, unk000, unk00, unk10: GUESS(low) STANDIN
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Acquire, InsertUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: IncRefCount, DecRefCount, NiPointer, ~NiPointer, Acquire are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:34
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/BSReadWriteLock.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
};
static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");

class Actor : public TESForm
{
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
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
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// What one actor knows about another.
class ActorKnowledge : public NiRefObject
{
public:
    ActorKnowledge(Actor* a_owner, Actor* a_target);  // callee at 0x7c3b20

    static void* operator new(std::size_t a_size);               // callee at 0x10b9f0
    static void  operator delete(void* a_block, std::size_t a_size);  // sized delete at 0x15a743c

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) :
        ptr(a_object)
    {
        if (ptr)
        {
            ptr->IncRefCount();
        }
    }
    NiPointer(const NiPointer& a_other) :
        ptr(a_other.ptr)
    {
        ptr = Acquire(ptr);
    }
    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRefCount();
        }
    }

    // Adds a reference and passes the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object)
        {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

template <class K, class V>
struct BSTTuple
{
    BSTTuple(K a_first, const V& a_second) :
        first(a_first), second(a_second)
    {}

    // Tells which of the two comes later: above zero if it is the other one.
    std::int32_t Compare(const BSTTuple& a_other) const
    {
        if (a_other.first > first)
        {
            return 1;
        }
        if (first > a_other.first)
        {
            return -1;
        }
        return 0;
    }

    K first;   // 00
    V second;  // 08
};

using KnowledgeEntry6ff550 = BSTTuple<std::uint32_t, NiPointer<ActorKnowledge>>;
static_assert(sizeof(KnowledgeEntry6ff550) == 0x10, "KnowledgeEntry6ff550 size");

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    // Makes room for one item at the index; tells whether that worked.
    bool InsertUninitialized(const array_reserve::IAllocatorFunctor& a_functor, void* a_data, std::uint32_t a_capacity,
        std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};

using HeapFunctor6ff550 = array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>;

// The entries in the order of their form ids.
class KnowledgeArray6ff550 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    KnowledgeEntry6ff550* Items() { return static_cast<KnowledgeEntry6ff550*>(data); }

    // Puts a copy of the entry where it belongs, or in front of an entry with the same id.
    void Insert(const KnowledgeEntry6ff550& a_entry)
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        std::int32_t  low = 0;
        if (!size)
        {
            index = 0;
        }
        else
        {
            std::int32_t high = size - 1;
            while (low <= high && index == static_cast<std::uint32_t>(-1))
            {
                const std::uint32_t middle = low + ((high - low) >> 1);
                const std::int32_t  order = Items()[middle].Compare(a_entry);
                if (order < 0)
                {
                    high = middle - 1;
                }
                else if (order > 0)
                {
                    low = middle + 1;
                }
                else
                {
                    index = middle;
                }
            }
            if (index == static_cast<std::uint32_t>(-1))
            {
                index = low;
            }
        }
        if (index != static_cast<std::uint32_t>(-1))
        {
            if (InsertUninitialized(HeapFunctor6ff550(*this), data, capacity, index, sizeof(KnowledgeEntry6ff550)))
            {
                KnowledgeEntry6ff550* slot = &Items()[index];
                slot->first = a_entry.first;
                new (&slot->second) NiPointer<ActorKnowledge>(a_entry.second);
            }
        }
    }
};
static_assert(sizeof(KnowledgeArray6ff550) == 0x18, "KnowledgeArray6ff550 size");

class HighProcessData
{
public:
    ActorKnowledge* GetActorKnowledge(Actor* a_target);  // callee at 0x71e100

    std::uint8_t         unk000[0x220];   // 000
    KnowledgeArray6ff550 knowledgeArray;  // 220
    BSReadWriteLock      knowledgeLock;   // 238
};
static_assert(offsetof(HighProcessData, knowledgeArray) == 0x220, "knowledgeArray offset");
static_assert(offsetof(HighProcessData, knowledgeLock) == 0x238, "knowledgeLock offset");

class ActorProcess
{
public:
    // Finds what the owner knows about the target, or starts with a new entry.
    ActorKnowledge* CreateActorKnowledge(Actor* a_owner, Actor* a_target);

    // The memory context of the allocations made here.
    static constexpr std::uint32_t kMemoryContext70 = 0x70;

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "high offset");
