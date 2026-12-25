// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:8
// HeapBlock, GetSize, IsFree, uiHeader, pPrev, AbstractHeap, CleanEnd, RemoveBlockFromFreeList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// iPageSize, iInitialSize, iCurrentSize, iMemAllocated, pMemHeap, iNumBlocks, pBlockHead, pBlockTail, bAllowDecommits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CleanExtraPages, a_block, a_mem, a_currentSize, a_freeBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSizeMask, kFreeBit, kBlockAlignment, GetEnd, GetSpace, UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
#pragma once

#include <cstddef>
#include <cstdint>

// The header in front of every block of a heap.
class HeapBlock
{
public:
    static constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFF;
    static constexpr std::uint64_t kBlockAlignment = 16;
    static constexpr int           kFreeBit = 62;

    std::uint64_t GetSize() const { return uiHeader & kSizeMask; }
    bool          IsFree() const { return (uiHeader >> kFreeBit) & 1; }

    // The address behind the block's data.
    const char* GetEnd() const { return reinterpret_cast<const char*>(this + 1) + GetSize(); }

    // The room the header and the rounded data take.
    std::uint64_t GetSpace() const
    {
        return sizeof(*this) + ((GetSize() + kBlockAlignment - 1) & ~(kBlockAlignment - 1));
    }

    std::uint64_t uiHeader;     // 00, the size and the state bits
    HeapBlock*    pPrev;        // 08
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(sizeof(HeapBlock) == 0x20, "HeapBlock size");

// Partial view of a heap that keeps its blocks in one stretch of memory.
class AbstractHeap
{
public:
    virtual ~AbstractHeap();  // 00
    virtual void Unk01();     // 01
    virtual void Unk02();     // 02
    virtual void Unk03();     // 03
    virtual void Unk04();     // 04
    virtual void Unk05();     // 05
    virtual void Unk06();     // 06
    virtual void Unk07();     // 07
    virtual void Unk08();     // 08
    virtual void Unk09();     // 09
    virtual void Unk0A();     // 0A
    virtual void Unk0B();     // 0B
    virtual void Unk0C();     // 0C
    virtual void Unk0D();     // 0D
    virtual void Unk0E();     // 0E
    virtual void Unk0F();     // 0F
    virtual void Unk10();     // 10
    virtual void Unk11();     // 11
    virtual std::size_t CleanExtraPages(void* a_mem, std::size_t a_currentSize, std::size_t a_freeBytes);  // 12

    void CleanEnd();

private:
    void RemoveBlockFromFreeList(HeapBlock* a_block);  // callee at 0xced140

    std::uint8_t  unk08[0x38];      // 08
    std::uint32_t iPageSize;        // 40
    std::uint8_t  unk44[0xC];       // 44
    std::uint64_t iInitialSize;     // 50
    std::uint64_t iCurrentSize;     // 58
    std::uint8_t  unk60[8];         // 60
    std::uint64_t iMemAllocated;    // 68
    std::uint8_t  unk70[0x10];      // 70
    char*         pMemHeap;         // 80
    std::int32_t  iNumBlocks;       // 88
    HeapBlock*    pBlockHead;       // 90
    HeapBlock*    pBlockTail;       // 98
    std::uint8_t  unkA0[4];         // A0
    bool          bAllowDecommits;  // A4
};
static_assert(sizeof(AbstractHeap) == 0xA8, "the members up to the free lists");
