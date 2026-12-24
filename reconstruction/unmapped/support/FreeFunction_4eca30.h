// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// Function4eca30, QueueNode4eca30, QueueList4eca30, ListQueue4eca30, IsEmpty, RemoveHead, a_queue, link, next, head, lists, unk00: GUESS(low); the owner class is not known
// QueueNode4eca30, ListQueue4eca30: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of one list. Only its two list fields are known.
struct QueueNode4eca30
{
    std::uint8_t unk00[0x40];  // 00
    QueueNode4eca30** link;    // 40; the pointer that points at this entry
    QueueNode4eca30* next;     // 48
};
static_assert(offsetof(QueueNode4eca30, link) == 0x40, "QueueNode4eca30::link offset");
static_assert(offsetof(QueueNode4eca30, next) == 0x48, "QueueNode4eca30::next offset");

// A list whose entries know the pointer that leads to them.
struct QueueList4eca30
{
    bool IsEmpty() const { return head == nullptr; }

    // Unlinks the first entry and returns it; the list must not be empty.
    QueueNode4eca30* RemoveHead()
    {
        QueueNode4eca30* node = head;
        QueueNode4eca30* rest;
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

    QueueNode4eca30* head;  // 00
};

struct ListQueue4eca30
{
    std::uint64_t unk00;           // 00
    QueueList4eca30 lists[20];     // 08
};
static_assert(offsetof(ListQueue4eca30, lists) == 0x8, "ListQueue4eca30::lists offset");

// Takes the first entry out of the first list that has one, or returns null.
QueueNode4eca30* Function4eca30(ListQueue4eca30* a_queue);  // compared: 0x4eca30
