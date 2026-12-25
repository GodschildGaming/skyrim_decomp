// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names, looked up and not used; the pinned image listing).
// Code origin: written from the pinned image listing; the class shape with its own operator delete follows the merged thirdparty/scaleform/GFxMovieDataDef_d7d130.h, and the release steps are those of the merged complete destructor in unmapped/support/FreeFunction_e254e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje25990, Basee25450: GUESS(low) STANDIN; the image has no type information for the class; the CrashLogger name of the function belongs to a movement class and does not fit an object of the Scaleform heap, so it is not used
// BlockNode, BlockList, BlockList::~BlockList, first, last, count, next, node, following: GUESS(low) STANDIN
// ItemArraye25070, ItemArraye25150, data, size, unk10: GUESS(low) STANDIN; the merged units at 0xe25070 and 0xe25150 write the two destructors as a method and a free function
// blocks, items88, itemsA0, unk08, unkB8, a_block: GUESS(low)
// GMemoryHeap, g_globalHeap3275ae0 and the sized operator delete: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextImpl_d7d810.h"

// One block of a list; the first word links to the next one.
struct BlockNode
{
    BlockNode* next;  // 00
};

// A list of blocks of the Scaleform heap.
struct BlockList
{
    // Gives every block back to the heap and leaves the list empty.
    ~BlockList()
    {
        BlockNode* node = first;
        while (node) {
            BlockNode* const following = node->next;
            g_globalHeap3275ae0->Free(node);
            node = following;
        }
        first = nullptr;
        last = nullptr;
        count = 0;
    }

    BlockNode*    first;  // 00
    BlockNode*    last;   // 08
    std::uint16_t count;  // 10
};
static_assert(offsetof(BlockList, count) == 0x10, "BlockList::count offset");
static_assert(sizeof(BlockList) == 0x18, "BlockList size");

// An array of 0x38-byte elements.
struct ItemArraye25070
{
    ~ItemArraye25070();  // callee at 0xe25070

    void*         data;   // 00
    std::uint64_t size;   // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ItemArraye25070) == 0x18, "ItemArraye25070 size");

// An array of 0x20-byte elements.
struct ItemArraye25150
{
    ~ItemArraye25150();  // callee at 0xe25150

    void*         data;   // 00
    std::uint64_t size;   // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ItemArraye25150) == 0x18, "ItemArraye25150 size");

class Basee25450
{
public:
    // Objects of this family go back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    virtual ~Basee25450();  // 00; callee at 0xe25450

    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(Basee25450) == 0x70, "Basee25450 size");

class Obje25990 : public Basee25450
{
public:
    // Releases the two arrays and the blocks, then the base.
    ~Obje25990() override;  // compared: 0xe25990, the scalar deleting destructor

    BlockList       blocks;       // 70
    ItemArraye25070 items88;      // 88
    ItemArraye25150 itemsA0;      // A0
    std::uint8_t    unkB8[0x18];  // B8
};
static_assert(offsetof(Obje25990, blocks) == 0x70, "Obje25990::blocks offset");
static_assert(offsetof(Obje25990, items88) == 0x88, "Obje25990::items88 offset");
static_assert(offsetof(Obje25990, itemsA0) == 0xA0, "Obje25990::itemsA0 offset");
static_assert(sizeof(Obje25990) == 0xD0, "the size the deleting destructor passes");
