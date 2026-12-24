// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x323d00 BGSMessage::ClearData
// Adapted bodies: none
#include "BGSMessage_323d00.h"

// Returns whether a list head holds neither an item nor a next node.
inline bool ListIsEmpty(const Obj3246a0& a_list)
{
    return !a_list.next && !a_list.item;
}

// Removes the first item of a list and returns it: moves the second node into the list head and deletes that node,
// or clears the item when there is no second node.
inline void* ListPopFront(Obj3246a0& a_list)
{
    void* const      first = a_list.item;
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

// Clears the icon, then empties the menu button list, deleting each button with its text and conditions.
void BGSMessage::ClearData()
{
    icon = nullptr;
    while (!ListIsEmpty(menuButtons)) {
        MESSAGEBOX_BUTTON* const button = static_cast<MESSAGEBOX_BUTTON*>(ListPopFront(menuButtons));
        if (button) {
            delete button;
        }
    }
}
