// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function4e66b0, QueueNode4e66b0, QueueList4e66b0, ListQueue4e66b0, IsEmpty, RemoveHead, a_queue, link, next, head, lists, unk00: GUESS(low); the owner class is not known
// QueueNode4e66b0, ListQueue4e66b0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of one list. Only its two list fields are known.
struct QueueNode4e66b0
{
    std::uint8_t unk00[0x48];  // 00
    QueueNode4e66b0** link;    // 48; the pointer that points at this entry
    QueueNode4e66b0* next;     // 50
};
static_assert(offsetof(QueueNode4e66b0, link) == 0x48, "QueueNode4e66b0::link offset");
static_assert(offsetof(QueueNode4e66b0, next) == 0x50, "QueueNode4e66b0::next offset");

// A list whose entries know the pointer that leads to them.
struct QueueList4e66b0
{
    bool IsEmpty() const { return head == nullptr; }

    // Unlinks the first entry and returns it; the list must not be empty.
    QueueNode4e66b0* RemoveHead()
    {
        QueueNode4e66b0* node = head;
        QueueNode4e66b0* rest;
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

    QueueNode4e66b0* head;  // 00
};

struct ListQueue4e66b0
{
    std::uint64_t unk00;           // 00
    QueueList4e66b0 lists[20];     // 08
};
static_assert(offsetof(ListQueue4e66b0, lists) == 0x8, "ListQueue4e66b0::lists offset");

// Takes the first entry out of the first list that has one, or returns null.
QueueNode4e66b0* Function4e66b0(ListQueue4e66b0* a_queue);  // compared: 0x4e66b0
