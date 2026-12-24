// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template and one class name from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureDialogueExecState, BGSProcedureTreeSimultaneousExecState, BGSProcedureTreeRandomExecState, BGSProcedureTreeOneChildExecState, IProcedureTreeExecState, BGSTypedItem: EXE_RTTI STANDIN; named by the type descriptors of the creators and of the classes' virtual tables
// BGSTopicSubtypeUnion: from skyrim/ai/BGSPackageDataTopic_454980.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// _allocator, a_allocator, a_functor, a_count, functor, Allocator, unk04, unk08, unk0C, unk10, unk18, unk28, kFirstCapacity, ChildExecEntry, Item, Base, a_size: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/BGSPackageDataTopic_454980.h"

// The shared empty reference handle.
extern const std::uint32_t g_invalidHandle219e55c;

// The interface of the procedure tree's execution states.
class IProcedureTreeExecState
{
public:
    // Sets up nothing of its own.
    IProcedureTreeExecState() {}
    virtual ~IProcedureTreeExecState();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(IProcedureTreeExecState) == 0x8, "IProcedureTreeExecState size");

// The layer between a state class and its base, one instance per class.
template <class Item, class Base>
class BGSTypedItem : public Base
{
public:
    // Adds nothing to the base.
    BGSTypedItem() {}
    ~BGSTypedItem() override;
};

class BGSProcedureDialogueExecState : public BGSTypedItem<BGSProcedureDialogueExecState, IProcedureTreeExecState>
{
public:
    // Starts with two empty handles, an empty topic and both plain fields clear.
    BGSProcedureDialogueExecState() :
        unk08(0),
        unk0C(g_invalidHandle219e55c),
        unk10(g_invalidHandle219e55c),
        unk28(0)
    {
    }

    std::uint32_t        unk08;  // 08
    std::uint32_t        unk0C;  // 0C
    std::uint32_t        unk10;  // 10
    BGSTopicSubtypeUnion unk18;  // 18
    std::uint8_t         unk28;  // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(BGSProcedureDialogueExecState, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(BGSProcedureDialogueExecState) == 0x30, "the allocation size the creator requests");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(offsetof(BSTArrayHeapAllocator, _capacity) == 0x08, "_capacity offset");
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // Allocates or frees storage for an array.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;           // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) = 0;                              // 01
        virtual void Deallocate() = 0;                                                      // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Presumably reserves room for the elements through the functor.
    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t _size;  // 00
};

// Works on the storage of one array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override;
    void Deallocate() override;
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* _allocator;  // 08
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Starts empty with room for a_capacity elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// One running child of a simultaneous branch.
struct ChildExecEntry
{
    std::uint64_t            unk00;  // 00
    IProcedureTreeExecState* unk08;  // 08
};
static_assert(offsetof(ChildExecEntry, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(ChildExecEntry) == 0x10, "ChildExecEntry size");

class BGSProcedureTreeSimultaneousExecState : public BGSTypedItem<BGSProcedureTreeSimultaneousExecState, IProcedureTreeExecState>
{
public:
    // Starts without children.
    BGSProcedureTreeSimultaneousExecState() {}

    BSTArray<ChildExecEntry> unk08;  // 08
};
static_assert(offsetof(BGSProcedureTreeSimultaneousExecState, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(BGSProcedureTreeSimultaneousExecState) == 0x20, "the allocation size the creator requests");

// The state of a branch that runs one child at a time.
class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    // Starts without a child.
    BGSProcedureTreeOneChildExecState() : unk08(nullptr) {}

    IProcedureTreeExecState* unk08;  // 08
};
static_assert(offsetof(BGSProcedureTreeOneChildExecState, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x10, "BGSProcedureTreeOneChildExecState size");

class BGSProcedureTreeRandomExecState : public BGSTypedItem<BGSProcedureTreeRandomExecState, BGSProcedureTreeOneChildExecState>
{
public:
    // The number of elements the array first has room for.
    static constexpr std::uint32_t kFirstCapacity = 4;

    // Starts with the plain field clear and room for a few elements.
    BGSProcedureTreeRandomExecState() :
        unk10(0),
        unk18(kFirstCapacity)
    {
    }

    std::uint32_t           unk10;  // 10
    BSTArray<std::uint32_t> unk18;  // 18
};
static_assert(offsetof(BGSProcedureTreeRandomExecState, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BGSProcedureTreeRandomExecState, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(BGSProcedureTreeRandomExecState) == 0x30, "the allocation size the creator requests");
