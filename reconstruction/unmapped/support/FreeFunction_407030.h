// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_407030, BufElem_407030, Item_407030, Node_407030, List_407030, Owner_407030, g_memState_407030, g_memMgr_407030, InitMem_cde810, FreeMem_cde6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_407030 {
    std::uint8_t unk00;
};

extern std::uint32_t g_memState_407030;
extern MemMgr_407030 g_memMgr_407030;

void InitMem_cde810(MemMgr_407030* mgr, std::uint32_t* state);
void FreeMem_cde6a0(MemMgr_407030* mgr, void* ptr, bool flag);

struct BufElem_407030 {
    std::uint8_t unk00;

    // Releases ptr through g_memMgr_407030 after initializing memory state if needed.
    static void operator delete(void* ptr)
    {
        if (g_memState_407030 != 2) {
            InitMem_cde810(&g_memMgr_407030, &g_memState_407030);
        }
        FreeMem_cde6a0(&g_memMgr_407030, ptr, false);
    }
};

struct Item_407030 {
    std::uint8_t unk00[0x08];
};
static_assert(sizeof(Item_407030) == 0x08, "Item_407030 size mismatch");

struct Node_407030 {
    Node_407030* next;
    Node_407030* prev;
    Item_407030* item;
};
static_assert(offsetof(Node_407030, next) == 0x00, "Node_407030::next offset mismatch");
static_assert(offsetof(Node_407030, prev) == 0x08, "Node_407030::prev offset mismatch");
static_assert(offsetof(Node_407030, item) == 0x10, "Node_407030::item offset mismatch");

struct List_407030 {
    Node_407030* head;
    Node_407030* tail;
    std::uint32_t size;

    ~List_407030();

    // Removes and frees the front node, returning its stored item.
    Item_407030* PopFront()
    {
        Node_407030* node = head;
        Node_407030* next = node->next;
        head = next;
        if (next != nullptr) {
            next->prev = nullptr;
        } else {
            tail = nullptr;
        }
        Item_407030* item = node->item;
        FreeNode(node);
        --size;
        return item;
    }

    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void FreeNode(Node_407030* node);
};
static_assert(offsetof(List_407030, head) == 0x08, "List_407030::head offset mismatch");
static_assert(offsetof(List_407030, tail) == 0x10, "List_407030::tail offset mismatch");
static_assert(offsetof(List_407030, size) == 0x18, "List_407030::size offset mismatch");

struct Owner_407030 {
    BufElem_407030* buf;
    std::uint32_t count;
    std::uint8_t unk0C[0x04];
    List_407030 list;

    ~Owner_407030();
};
static_assert(offsetof(Owner_407030, buf) == 0x00, "Owner_407030::buf offset mismatch");
static_assert(offsetof(Owner_407030, count) == 0x08, "Owner_407030::count offset mismatch");
static_assert(offsetof(Owner_407030, list) == 0x10, "Owner_407030::list offset mismatch");
