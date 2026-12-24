// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// Function4ea4a0, QueueNode4ea4a0, QueueList4ea4a0, ListQueue4ea4a0, IsEmpty, RemoveHead, a_queue, link, next, head, lists, unk00: GUESS(low); the owner class is not known
// QueueNode4ea4a0, ListQueue4ea4a0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of one list. Only its two list fields are known.
struct QueueNode4ea4a0
{
    std::uint8_t unk00[0x50];  // 00
    QueueNode4ea4a0** link;    // 50; the pointer that points at this entry
    QueueNode4ea4a0* next;     // 58
};
static_assert(offsetof(QueueNode4ea4a0, link) == 0x50, "QueueNode4ea4a0::link offset");
static_assert(offsetof(QueueNode4ea4a0, next) == 0x58, "QueueNode4ea4a0::next offset");

// A list whose entries know the pointer that leads to them.
struct QueueList4ea4a0
{
    bool IsEmpty() const { return head == nullptr; }

    // Unlinks the first entry and returns it; the list must not be empty.
    QueueNode4ea4a0* RemoveHead()
    {
        QueueNode4ea4a0* node = head;
        QueueNode4ea4a0* rest;
        if (node->next) {
            node->next->link = &head;
            rest = head->next;
        } else {
            rest = nullptr;
        }
        head = rest;
        node->link = nullptr;
        node->next = nullptr;
        return node;
    }

    QueueNode4ea4a0* head;  // 00
};

struct ListQueue4ea4a0
{
    std::uint64_t unk00;           // 00
    QueueList4ea4a0 lists[20];     // 08
};
static_assert(offsetof(ListQueue4ea4a0, lists) == 0x8, "ListQueue4ea4a0::lists offset");

// Takes the first entry out of the first list that has one, or returns null.
QueueNode4ea4a0* Function4ea4a0(ListQueue4ea4a0* a_queue);  // compared: 0x4ea4a0
