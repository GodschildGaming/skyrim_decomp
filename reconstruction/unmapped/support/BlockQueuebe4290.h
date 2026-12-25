// Source exposure: mixed (the pinned image listing; the merged unit FreeFunction_11ca220, whose block list and allocation order this follows).
// Code origin: original reconstruction from the pinned image listing, shaped after the merged unit FreeFunction_11ca220.
// SPDX-License-Identifier: CC0-1.0
// BlockQueuebe4290, AllocatorBasece3f70, Blockbe4290, BlockListbe4290, Itembe4290, Item14ae8d0, PushBack, Append, Reset, SmallItemQueuebe4290, Allocate_ce3f70, kItemsPerBlock: GUESS(low) STANDIN; the owners and the item types are not identified
// items, next, head, tailLink, tail, freeBlocks, writePos, readPos, size, unk00, unk08, unk10, data, first, firstLink, Block, block, item, a_block, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The queue's memory source.
class AllocatorBasece3f70
{
public:
    void* Allocate_ce3f70(std::size_t a_size);  // callee at 0xce3f70, declared only

    std::uint64_t unk00;  // 00
};

template <class T, std::size_t kItemsPerBlock>
struct Blockbe4290
{
    T items[kItemsPerBlock];
    Blockbe4290* next;  // after the items
};

// A singly linked list that remembers where its next block goes.
template <class B>
struct BlockListbe4290
{
    void Append(B* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    B* head;       // 00
    B** tailLink;  // 08, where the next block is linked
};

// A queue that keeps its items in linked blocks.
template <class T, std::size_t kItemsPerBlock>
class BlockQueuebe4290 : public AllocatorBasece3f70
{
public:
    using Block = Blockbe4290<T, kItemsPerBlock>;

    // Reserves the next item at the back of the queue, adding a block when the last one is full.
    T* PushBack()
    {
        if (!tail || writePos == &tail->items[kItemsPerBlock]) {
            Block* block = freeBlocks;
            if (block) {
                freeBlocks = block->next;
            } else {
                block = static_cast<Block*>(Allocate_ce3f70(sizeof(Block)));
            }
            blocks.Append(block);
            tail = block;
            writePos = block->items;
            if (!readPos) {
                readPos = block->items;
            }
        }
        T* item = writePos;
        ++size;
        writePos = item + 1;
        item->Reset();
        return item;
    }

    BlockListbe4290<Block> blocks;  // 08
    Block* tail;                    // 18
    Block* freeBlocks;              // 20, emptied blocks kept for reuse
    T* writePos;                    // 28
    T* readPos;                     // 30
    std::uint32_t size;             // 38
};

struct Itembe4290
{
    void Reset() { unk00 = 0; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Itembe4290) == 0x18, "Itembe4290 size");

// A large buffer with its own list of what is in use.
struct Item14ae8d0
{
    void Reset()
    {
        first = this;
        firstLink = &first;
    }

    std::uint64_t data[512];  // 0000
    Item14ae8d0* first;       // 1000
    Item14ae8d0** firstLink;  // 1008
};
static_assert(offsetof(Item14ae8d0, first) == 0x1000, "Item14ae8d0::first offset");
using SmallItemQueuebe4290 = BlockQueuebe4290<Itembe4290, 32>;
static_assert(offsetof(SmallItemQueuebe4290, size) == 0x38, "BlockQueuebe4290::size offset");
