// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x737dd0 TESObjectREFR::RemoveFromGlobalList
// Adapted bodies: none.

#include "TESObjectREFR_737dd0.h"

// Removes this object reference from the global singly linked list, freeing the unlinked node if needed.
void TESObjectREFR::RemoveFromGlobalList()
{
    if (!this) {
        return;
    }

    RefListNode_737dd0* headNext = g_refList_737dd0.head.next;
    if (!headNext && !g_refList_737dd0.head.item) {
        return;
    }

    RefListNode_737dd0* cur = &g_refList_737dd0.head;
    RefListNode_737dd0* prev = &g_refList_737dd0.head;

    do {
        if (cur->item == this) {
            break;
        }
        prev = cur;
        cur = cur->next;
    } while (cur);

    if (!cur) {
        return;
    }

    if (cur == &g_refList_737dd0.head) {
        if (headNext) {
            g_refList_737dd0.head.next = headNext->next;
            g_refList_737dd0.head.item = headNext->item;
            headNext->next = nullptr;
            delete headNext;
        } else {
            g_refList_737dd0.head.item = nullptr;
        }
    } else {
        prev->next = cur->next;
        cur->next = nullptr;
        delete cur;
    }
}
