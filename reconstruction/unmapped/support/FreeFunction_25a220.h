// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function25a220, Item_25a220, Node_25a220, List_25a220, CleanupNode_25b490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_25a220 {
    std::uint8_t unk00[0x08];
};
static_assert(sizeof(Item_25a220) == 0x08, "Item_25a220 size mismatch");

struct Node_25a220;
void CleanupNode_25b490(Node_25a220* node, void* arg2, std::uint32_t arg3);

struct Node_25a220 {
    Item_25a220* item;
    Node_25a220* next;

    // Releases node state before deallocation.
    ~Node_25a220()
    {
        CleanupNode_25b490(this, nullptr, 0);
    }
};
static_assert(sizeof(Node_25a220) == 0x10, "Node_25a220 size mismatch");
static_assert(offsetof(Node_25a220, item) == 0x00, "Node_25a220::item offset mismatch");
static_assert(offsetof(Node_25a220, next) == 0x08, "Node_25a220::next offset mismatch");

struct List_25a220 {
    Item_25a220* head;
    Node_25a220* next;
    std::uint8_t unk10[0x08];
    bool ownsItems;
    std::uint8_t unk19[0x03];
    float minX;
    float minY;
    float maxX;
    float maxY;
    std::uint8_t unk2C[0x04];
    std::uint32_t count;
};
static_assert(offsetof(List_25a220, head) == 0x00, "List_25a220::head offset mismatch");
static_assert(offsetof(List_25a220, next) == 0x08, "List_25a220::next offset mismatch");
static_assert(offsetof(List_25a220, ownsItems) == 0x18, "List_25a220::ownsItems offset mismatch");
static_assert(offsetof(List_25a220, minX) == 0x1C, "List_25a220::minX offset mismatch");
static_assert(offsetof(List_25a220, minY) == 0x20, "List_25a220::minY offset mismatch");
static_assert(offsetof(List_25a220, maxX) == 0x24, "List_25a220::maxX offset mismatch");
static_assert(offsetof(List_25a220, maxY) == 0x28, "List_25a220::maxY offset mismatch");
static_assert(offsetof(List_25a220, count) == 0x30, "List_25a220::count offset mismatch");

void Function25a220(List_25a220* self);
