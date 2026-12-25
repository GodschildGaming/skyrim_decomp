// Source exposure: mixed (the pinned image listing; through LoadTaskData_d827e0.h, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlotOwnerdf1ac0, SlotOwnerdf1ac0::ReleaseSlot, SlotOwnerdf1ac0::unk00, SlotOwnerdf1ac0::freeSlots, SlotOwnerdf1ac0::lock, a_user: GUESS(low) STANDIN
// ListNodedf1ac0, ListNodedf1ac0::next, ListNodedf1ac0::prev, SlotListdf1ac0, SlotListdf1ac0::PushFront, SlotListdf1ac0::root, a_node: GUESS(low) STANDIN
// Slotdf1ac0, Slotdf1ac0::user, SlotUserdf1ac0, SlotUserdf1ac0::unk00, SlotUserdf1ac0::unk20, SlotUserdf1ac0::slot: GUESS(low) STANDIN
// GLock, GLock::Locker: declared in thirdparty/scaleform/LoadTaskData_d827e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "LoadTaskData_d827e0.h"

struct ListNodedf1ac0
{
    ListNodedf1ac0* next;  // 00
    ListNodedf1ac0* prev;  // 08
};

// A ring of nodes that starts and ends at the root.
struct SlotListdf1ac0
{
    void PushFront(ListNodedf1ac0* a_node)
    {
        a_node->next = root.next;
        a_node->prev = &root;
        root.next->prev = a_node;
        root.next = a_node;
    }

    ListNodedf1ac0 root;  // 00
};

struct SlotUserdf1ac0;

struct Slotdf1ac0 : ListNodedf1ac0
{
    SlotUserdf1ac0* user;  // 10
};
static_assert(offsetof(Slotdf1ac0, user) == 0x10, "user offset");

// Something that may hold one slot.
struct SlotUserdf1ac0
{
    std::uint64_t unk00[4];  // 00
    std::uint64_t unk20;     // 20
    Slotdf1ac0*   slot;      // 28
};
static_assert(offsetof(SlotUserdf1ac0, slot) == 0x28, "slot offset");

// A partial view of the owner of the slots.
class SlotOwnerdf1ac0
{
public:
    void ReleaseSlot(SlotUserdf1ac0* a_user);

    std::uint64_t  unk00[21];  // 00
    SlotListdf1ac0 freeSlots;  // A8
    GLock          lock;       // B8
};
static_assert(offsetof(SlotOwnerdf1ac0, lock) == 0xB8, "lock offset");
