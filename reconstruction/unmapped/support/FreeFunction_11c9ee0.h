// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// Function11c9ee0, QueueNode11c9ee0, QueueList11c9ee0, ListQueue11c9ee0, IsEmpty, RemoveHead, a_queue, link, next, head, lists, unk00: GUESS(low); the owner class is not known
// QueueNode11c9ee0, ListQueue11c9ee0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of one list. Only its two list fields are known.
struct QueueNode11c9ee0
{
    std::uint8_t unk00[0x28];  // 00
    QueueNode11c9ee0** link;    // 28; the pointer that points at this entry
    QueueNode11c9ee0* next;     // 30
};
static_assert(offsetof(QueueNode11c9ee0, link) == 0x28, "QueueNode11c9ee0::link offset");
static_assert(offsetof(QueueNode11c9ee0, next) == 0x30, "QueueNode11c9ee0::next offset");

// A list whose entries know the pointer that leads to them.
struct QueueList11c9ee0
{
    bool IsEmpty() const { return head == nullptr; }

    // Unlinks the first entry and returns it; the list must not be empty.
    QueueNode11c9ee0* RemoveHead()
    {
        QueueNode11c9ee0* node = head;
        QueueNode11c9ee0* rest;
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

    QueueNode11c9ee0* head;  // 00
};

struct ListQueue11c9ee0
{
    std::uint64_t unk00;           // 00
    QueueList11c9ee0 lists[20];     // 08
};
static_assert(offsetof(ListQueue11c9ee0, lists) == 0x8, "ListQueue11c9ee0::lists offset");

// Takes the first entry out of the first list that has one, or returns null.
QueueNode11c9ee0* Function11c9ee0(ListQueue11c9ee0* a_queue);  // compared: 0x11c9ee0
