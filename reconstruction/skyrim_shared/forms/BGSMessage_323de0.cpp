// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: from the pinned image listing; the source is copied from the twin BGSMessage_323d00 of the open pull request #3859 (same contributor) and changed where the listing differs; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x323de0 BGSMessage::Function323de0
// CI hash: 0x323de0 ?Function323de0@BGSMessage@@QEAAXXZ
// Adapted bodies: the compared body, from BGSMessage_323d00.cpp of the open pull request #3859
#include "BGSMessage_323de0.h"

// Tells whether a list head holds neither an item nor a next node.
inline bool ListIsEmpty(const Obj3246a0& a_list)
{
    return !a_list.next && !a_list.item;
}

// Removes the first item of a list and returns it: moves the second node into the list head and deletes that node,
// or clears the item when there is no second node.
inline void* ListPopFront(Obj3246a0& a_list)
{
    void* const first = a_list.item;
    Obj3246a0* const second = a_list.next;
    if (second) {
        a_list.next = second->next;
        a_list.item = second->item;
        second->next = nullptr;
        delete second;
    } else {
        a_list.item = nullptr;
    }
    return first;
}

// Empties the menu button list, deleting each button with its text and conditions.
void BGSMessage::Function323de0()
{
    while (!ListIsEmpty(menuButtons)) {
        MESSAGEBOX_BUTTON* const button = static_cast<MESSAGEBOX_BUTTON*>(ListPopFront(menuButtons));
        if (button) {
            delete button;
        }
    }
}
