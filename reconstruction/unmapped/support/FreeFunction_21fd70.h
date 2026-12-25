// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0x4e69c0 (reconstruction/unmapped/support/FreeFunction_4e69c0.h), with another item and block size; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function21fd70, Queue21fd70, Block21fd70, Block21fd70::items, Block21fd70::next, Item21fd70, Item21fd70::unk00, BlockList21fd70, BlockList21fd70::Append, BlockList21fd70::head, BlockList21fd70::tailLink, BlockSource21fd70, BlockSource21fd70::GetBlock_ce3e60, Queue21fd70::blocks, Queue21fd70::tail, Queue21fd70::freeBlocks, Queue21fd70::writePos, Queue21fd70::readPos, Queue21fd70::size, a_queue, a_block, a_size: GUESS(low) STANDIN;
// a queue stored in linked blocks of 16 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item21fd70
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Item21fd70) == 0x08, "Item21fd70 size");

struct Block21fd70
{
    Item21fd70   items[16];  // 00
    Block21fd70* next;       // 80
};
static_assert(offsetof(Block21fd70, next) == 0x80, "Block21fd70::next offset");

class BlockSource21fd70
{
public:
    void* GetBlock_ce3e60(std::size_t a_size);  // callee at 0xce3e60, declared only
};

// a singly linked list that remembers where its next block goes
struct BlockList21fd70
{
    void Append(Block21fd70* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block21fd70*  head;      // 00
    Block21fd70** tailLink;  // 08, where the next block is linked
};
static_assert(sizeof(BlockList21fd70) == 0x10, "BlockList21fd70 size");

struct Queue21fd70 : public BlockSource21fd70
{
    BlockList21fd70 blocks;      // 00
    Block21fd70*    tail;        // 10
    Block21fd70*    freeBlocks;  // 18, emptied blocks kept for reuse
    Item21fd70*     writePos;    // 20
    Item21fd70*     readPos;     // 28
    std::uint32_t   size;        // 30
};
static_assert(offsetof(Queue21fd70, tail) == 0x10, "Queue21fd70::tail offset");
static_assert(offsetof(Queue21fd70, size) == 0x30, "Queue21fd70::size offset");

Item21fd70* Function21fd70(Queue21fd70* a_queue);  // compared: 0x21fd70
