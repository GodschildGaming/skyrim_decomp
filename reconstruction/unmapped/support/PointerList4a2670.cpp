// Source exposure: mixed (community declarations, partly through the included shared header; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/interface/BGSMessage_323e90.h (0x323e90), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a2670 PointerList4a2670::Append
// CI hash: 0x4a2670 ?Append@PointerList4a2670@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x323e90 (reconstruction/skyrim/interface/BGSMessage_323e90.h), without the node callback
#include "PointerList4a2670.h"

// Adds an item at the end, using the last node itself while that is still empty.
void PointerList4a2670::Append(void* a_item)
{
    if (a_item) {
        Node* tail = &head;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new Node(a_item, nullptr);
        } else {
            tail->item = a_item;
        }
    }
}
