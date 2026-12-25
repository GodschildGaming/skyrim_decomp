// Source exposure: mixed (the pinned image listing; community declarations through the included NiPointer header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x733e40 Function733e40
// CI hash: 0x733e40 ?Function733e40@@YAXPEAUObj733e40@@@Z
// Adapted bodies: none
#include "FreeFunction_733e40.h"

// Deletes every node of the owner's list, releasing the references each holds.
void Function733e40(Obj733e40* owner)
{
    Node733e40* node = owner->head;
    while (node) {
        Node733e40* current = node;
        node = node->next;
        delete current;
    }
    owner->head = nullptr;
}
