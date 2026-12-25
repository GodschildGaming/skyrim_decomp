// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListItem4a2b70, BSSimpleList::item, BSSimpleList::next, BSSimpleList::RemoveAll, BSSimpleList::Remove, a_delete, a_data, a_item, headNext, node, previous: GUESS(low)
#pragma once

struct ListItem4a2b70;

// A singly linked list; the first node is the list itself, the others are on the heap.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x4a32a0
    void Remove(T a_item);

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ListItem4a2b70*>) == 0x10, "BSSimpleList size");
