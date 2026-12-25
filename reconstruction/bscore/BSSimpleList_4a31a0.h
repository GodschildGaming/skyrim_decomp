// Source exposure: mixed (sibling source; 2013 linker map names; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, then checked against the pinned image listing.
// Adapted bodies: BSSimpleList_4a31a0::Remove and BSSimpleList_4a31a0::RemoveHead, from the sibling bodies cited below (CC0-1.0); the callback branch follows the image.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList_4a31a0: SYMBOLS(tesv-2013-map); the class BSSimpleList, with an address added
// BSSimpleList_4a31a0::RemoveAll: SYMBOLS(tesv-2013-map)
// BSSimpleList_4a31a0::Remove, BSSimpleList_4a31a0::RemoveHead: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted bodies
// BSSimpleList_4a31a0::m_item, BSSimpleList_4a31a0::m_pkNext, BSSimpleList_4a31a0::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// DestroyCallback, value, entry, destroy, context: GUESS(low)
// Unk4a31a0Item: GUESS(low) STANDIN; the element type is unknown, only that it is a pointer
#pragma once

struct Unk4a31a0Item;

// A singly linked list whose first node is the list object itself. A view of BSSimpleList, whose merged
// declarations have no Remove; the one in skyrim_shared/quest/TESQuestStage_3e1820.h takes no callback and no context.
template <class T>
class BSSimpleList_4a31a0
{
public:
    using DestroyCallback = void (*)(BSSimpleList_4a31a0* entry, void* context);

    ~BSSimpleList_4a31a0()
    {
        RemoveAll(nullptr, nullptr);
    }

    // Takes the first node that holds value out of the list, then hands it to destroy, or deletes it without one.
    void Remove(const T& value, DestroyCallback destroy, void* context);

    // The same for the first item of the list.
    void RemoveHead(DestroyCallback destroy, void* context);

    // Callees, one for each element type:
    // 0x4a32a0 for Unk4a31a0Item, merged as Function4a32a0 with a stand-in node type;
    // 0x17f550 for ActiveEffect, merged as ListNode17f550::RemoveAll with a stand-in node type;
    // 0x6eff50 for Unk71f190Item, merged as Function6eff50 with a stand-in node type.
    void RemoveAll(DestroyCallback destroy, void* context);

    bool IsEmpty() const
    {
        return !m_pkNext && !m_item;
    }

    T m_item;                // 00
    BSSimpleList_4a31a0* m_pkNext;  // 08
};

template <class T>
inline void BSSimpleList_4a31a0<T>::RemoveHead(DestroyCallback destroy, void* context)
{
    BSSimpleList_4a31a0* entry = m_pkNext;
    if (entry) {
        // The head is part of the owner, so the second node moves into it and is removed instead.
        m_pkNext = entry->m_pkNext;
        m_item = entry->m_item;
        entry->m_pkNext = nullptr;
        if (destroy) {
            destroy(entry, context);
        } else {
            delete entry;
        }
    } else {
        m_item = T();
    }
}

template <class T>
void BSSimpleList_4a31a0<T>::Remove(const T& value, DestroyCallback destroy, void* context)
{
    if (!value || IsEmpty()) {
        return;
    }
    BSSimpleList_4a31a0* entry = this;
    BSSimpleList_4a31a0* previous = this;
    while (entry && entry->m_item != value) {
        previous = entry;
        entry = entry->m_pkNext;
    }
    if (entry) {
        if (entry == this) {
            RemoveHead(destroy, context);
        } else {
            previous->m_pkNext = entry->m_pkNext;
            entry->m_pkNext = nullptr;
            if (destroy) {
                destroy(entry, context);
            } else {
                delete entry;
            }
        }
    }
}
