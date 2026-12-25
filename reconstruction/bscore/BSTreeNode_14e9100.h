// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreeNode_14e9100: STANDIN EXE_RTTI; the merged BSTreeNode classes do not declare a constructor
// BSLeafAnimNode_14e9100: STANDIN GUESS(low); the class whose constructor and destructor the function reaches
// BSTArrayAllocatorFunctor_14e9100, IAllocatorFunctor_14e9100: STANDIN EXE_RTTI; BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> and BSTArrayBase::IAllocatorFunctor there
// BSTArrayBase_14e9100::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator_14e9100, BSTArrayBase_14e9100, BSTArray_14e9100: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ones have no constructors
// ReserveFirst, allocator, a_allocator, a_functor, a_size, a_reserve, entries, capacity, size, kInitialCapacity: GUESS(low)
// unk008, unk109, unk10A, unk170, unk174, unk178, unk17C, unk180, unk188, unk1A0, unk0C, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayHeapAllocator_14e9100
{
    BSTArrayHeapAllocator_14e9100();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator_14e9100();  // callee at 0xce0f30

    void*         entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator_14e9100) == 0x10, "BSTArrayHeapAllocator_14e9100 size");

// Lets the untyped array base ask its allocator for storage.
class IAllocatorFunctor_14e9100
{
public:
    virtual ~IAllocatorFunctor_14e9100() {}
};

class BSTArrayAllocatorFunctor_14e9100 : public IAllocatorFunctor_14e9100
{
public:
    explicit BSTArrayAllocatorFunctor_14e9100(BSTArrayHeapAllocator_14e9100* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor_14e9100() override {}  // unwind callee at 0x10fd00

    BSTArrayHeapAllocator_14e9100* allocator;  // 08
};
static_assert(sizeof(BSTArrayAllocatorFunctor_14e9100) == 0x10, "BSTArrayAllocatorFunctor_14e9100 size");

struct BSTArrayBase_14e9100
{
    BSTArrayBase_14e9100();   // callee at 0xce0970
    ~BSTArrayBase_14e9100();  // callee at 0xce0ca0

    void InitialReserve(IAllocatorFunctor_14e9100& a_functor, std::uint32_t a_size, std::uint32_t a_reserve);  // callee at 0xce09f0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase_14e9100) == 0x8, "BSTArrayBase_14e9100 size");

template <class T>
class BSTArray_14e9100 : public BSTArrayHeapAllocator_14e9100, public BSTArrayBase_14e9100
{
public:
    // Starts empty, with room for a_reserve elements.
    explicit BSTArray_14e9100(std::uint32_t a_reserve)
    {
        ReserveFirst(a_reserve);
    }
    ~BSTArray_14e9100();  // callee at 0x2f7db0

    void ReserveFirst(std::uint32_t a_reserve)
    {
        BSTArrayAllocatorFunctor_14e9100 functor(this);
        InitialReserve(functor, 0, a_reserve);
    }
};
static_assert(sizeof(BSTArray_14e9100<void*>) == 0x18, "BSTArray_14e9100 size");

class BSLeafAnimNode_14e9100
{
public:
    BSLeafAnimNode_14e9100();           // callee at 0x14e88f0
    virtual ~BSLeafAnimNode_14e9100();  // callee at 0x14e89b0

    std::uint8_t unk008[0x101];  // 008
    std::uint8_t unk109;         // 109
    std::uint8_t unk10A[0x66];   // 10A
};
static_assert(sizeof(BSLeafAnimNode_14e9100) == 0x170, "BSLeafAnimNode_14e9100 size");

class BSTreeNode_14e9100 : public BSLeafAnimNode_14e9100
{
public:
    static constexpr std::uint32_t kInitialCapacity = 8;

    BSTreeNode_14e9100();  // compared: 0x14e9100
    ~BSTreeNode_14e9100() override;

    std::uint32_t           unk170;  // 170
    std::uint32_t           unk174;  // 174
    std::uint32_t           unk178;  // 178
    std::uint32_t           unk17C;  // 17C
    void*                   unk180;  // 180
    BSTArray_14e9100<void*> unk188;  // 188
    BSTArray_14e9100<void*> unk1A0;  // 1A0
};
static_assert(offsetof(BSTreeNode_14e9100, unk180) == 0x180, "BSTreeNode_14e9100::unk180 offset");
static_assert(offsetof(BSTreeNode_14e9100, unk1A0) == 0x1A0, "BSTreeNode_14e9100::unk1A0 offset");
