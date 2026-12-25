// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a2b70 BSSimpleList<ListItem4a2b70*>::Remove
// CI hash: 0x4a2b70 ?Remove@?$BSSimpleList@PEAUListItem4a2b70@@@@QEAAXPEAUListItem4a2b70@@@Z
// Adapted bodies: the compared body, from its look-alike 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp)
#include "BSSimpleList_4a2b70.h"

// Unlinks the first node that holds the item and deletes it. The first node of the list cannot be
// deleted: it takes over the content of the second one.
template <class T>
void BSSimpleList<T>::Remove(T a_item)
{
    if (!a_item) {
        return;
    }
    BSSimpleList* const headNext = next;
    if (!headNext && !item) {
        return;
    }
    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    while (node && node->item != a_item) {
        previous = node;
        node = node->next;
    }
    if (node) {
        if (node == this) {
            if (headNext) {
                next = headNext->next;
                item = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            } else {
                item = nullptr;
            }
        } else {
            previous->next = node->next;
            node->next = nullptr;
            delete node;
        }
    }
}

template void BSSimpleList<ListItem4a2b70*>::Remove(ListItem4a2b70* a_item);
