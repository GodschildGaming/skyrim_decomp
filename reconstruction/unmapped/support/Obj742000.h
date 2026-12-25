// Source exposure: mixed (the pinned image listing; the merged twin, which draws on CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj742000, Obj742000::Function742000, ListNode742000, ListNode742000::RemoveAll, item, next, g_list3244cc0, a_item, a_delete, a_data, second, current, previous: GUESS(low) STANDIN; the owner class is not identified
#pragma once

// A node of a singly linked list; the first node is part of the owner. The merged PlayerCharacter_741d80.h, which walks this list, has no destructor for its nodes.
struct ListNode742000
{
    ~ListNode742000() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(ListNode742000*, void*), void* a_data);  // callee at 0x17f6b0

    void*           item;  // 00
    ListNode742000* next;  // 08
};
static_assert(sizeof(ListNode742000) == 0x10, "ListNode742000 size");

extern ListNode742000 g_list3244cc0;

class Obj742000
{
public:
    void Function742000(void* a_item);
};
