// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:992
// AllocBitSet2: CRASHLOGGER_PDB(59818@2026.10.24); the class named with the accepted neighbour 0x11a6590
// Alloc, AllocBin, HeapSegment, TreeNode, shortSize, longSize, minAlignShift, dataSize, pData, bitset, bin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PullBest, Push, GetBlocks, SetBlocks, ClearSymbol, TreeNodeTail, segment, kLongRun, kMinNodeBytes: GUESS(low) STANDIN
// unk00, unk08, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One block of memory that the heap hands out in pieces.
struct HeapSegment
{
    std::uint8_t unk00[0x30];  // 00
    std::size_t dataSize;      // 30
    std::uint8_t* pData;       // 38
    std::uint32_t bitset[1];   // 40; as many words as the segment needs
};
static_assert(offsetof(HeapSegment, bitset) == 0x40, "HeapSegment::bitset offset");

// Runs of this many blocks and more keep their length in the long field.
constexpr std::size_t kLongRun = 0x41;

// The length of a free run once more, in the last bytes of the run.
struct TreeNodeTail
{
    std::size_t longSize;     // 00
    std::uint32_t unk08;      // 08
    std::uint32_t shortSize;  // 0C
};
static_assert(sizeof(TreeNodeTail) == 0x10, "TreeNodeTail size");

// The header of a free run, kept in the run itself.
struct TreeNode
{
    // The length of the run in blocks.
    std::size_t GetBlocks() const
    {
        std::size_t blocks = shortSize;
        if (blocks >= kLongRun) {
            blocks = longSize;
        }
        return blocks;
    }

    // Stores the length of the run at both of its ends; the shift turns blocks into bytes.
    void SetBlocks(std::size_t a_blocks, std::size_t a_shift)
    {
        TreeNodeTail* tail = reinterpret_cast<TreeNodeTail*>(reinterpret_cast<std::uint8_t*>(this) + (a_blocks << a_shift)) - 1;
        if (a_blocks < kLongRun) {
            tail->shortSize = static_cast<std::uint32_t>(a_blocks);
            shortSize = static_cast<std::uint32_t>(a_blocks);
        } else {
            tail->shortSize = kLongRun;
            shortSize = kLongRun;
            tail->longSize = a_blocks;
            longSize = a_blocks;
        }
    }

    std::uint8_t unk00[0x10];  // 00
    HeapSegment* segment;      // 10
    std::uint32_t shortSize;   // 18
    std::uint32_t unk1C;       // 1C
    std::size_t longSize;      // 20
};
static_assert(sizeof(TreeNode) == 0x28, "TreeNode size");

// The free runs, ordered by length.
class AllocBin
{
public:
    TreeNode* PullBest(std::size_t a_blocks);  // callee at 0x1191ad0
    void Push(TreeNode* a_node);               // callee at 0x11920a0
};

// Hands out runs of blocks and marks them in the bit set of their segment.
class AllocBitSet2
{
public:
    std::uint8_t* Alloc(std::size_t a_size, HeapSegment** a_segment);

private:
    // Clears one symbol of two bits, which marks an end of a free run.
    static void ClearSymbol(std::uint32_t* a_words, std::size_t a_index)
    {
        a_words[a_index >> 4] &= ~(3u << (a_index * 2 & 0x1E));
    }

    // A remainder below this size stays with the allocation.
    static constexpr std::size_t kMinNodeBytes = 0x20;

    std::size_t minAlignShift;  // 00
    std::uint64_t unk08;        // 08
    AllocBin bin;               // 10
};
