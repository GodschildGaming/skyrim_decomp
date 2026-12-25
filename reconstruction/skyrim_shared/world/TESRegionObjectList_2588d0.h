// Source exposure: mixed (the executable's RTTI; sibling game-code declarations; community source; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::Remove (its RemoveHead step split off here), from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT); BSSimpleList::~BSSimpleList (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66), through the same header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// TESRegionObject, TESRegionObjectList: STANDIN EXE_RTTI; the class names come from the type descriptors of the image, only what the compared code uses is declared
// BSSimpleList: STANDIN SIBLING(fo4-private@1b765c70, author-permission)
// m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// bOwnsTESRegionObjectMemory, iCount: SIBLING(fo4-private@1b765c70, author-permission); the names the merged skyrim_shared/world/TESRegionObjectList_258d90.h uses
// TESRegionObjectList::Function2588d0: GUESS(low); placeholder name, the owner follows from the layout and from its place among the merged functions of the class
// IsEmpty, IsInList, RemoveHead, Remove, a_item, a_delete, a_data, a_object, node, previous, second: GUESS(low); our own names, no sibling body was opened for them
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose first node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // Frees the nodes after this one, as the merged list destructor does.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // One copy per element type: 0x2590e0 for region objects; the other units that use this template name theirs.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    // True when no node holds a value.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    bool IsInList(const T& a_item) const;
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data);
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

// True when some node holds the value.
template <class T>
inline bool BSSimpleList<T>::IsInList(const T& a_item) const
{
    for (const BSSimpleList* node = this; node; node = node->m_pkNext) {
        if (node->m_item == a_item) {
            return true;
        }
    }
    return false;
}

// Drops the first value: the node stored in place takes over the content of the second node, which is freed.
template <class T>
inline void BSSimpleList<T>::RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    BSSimpleList* const second = m_pkNext;
    if (second) {
        m_pkNext = second->m_pkNext;
        m_item = second->m_item;
        second->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(second, a_data);
        } else {
            delete second;
        }
    } else {
        m_item = nullptr;
    }
}

// Takes the first node that holds the value out of the list.
template <class T>
inline void BSSimpleList<T>::Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    if (!a_item || IsEmpty()) {
        return;
    }
    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    while (node) {
        if (node->m_item == a_item) {
            if (node == this) {
                RemoveHead(a_delete, a_data);
            } else {
                previous->m_pkNext = node->m_pkNext;
                node->m_pkNext = nullptr;
                if (a_delete) {
                    a_delete(node, a_data);
                } else {
                    delete node;
                }
            }
            return;
        }
        previous = node;
        node = node->m_pkNext;
    }
}

class TESRegionObject
{
public:
    virtual ~TESRegionObject();  // 00
};
static_assert(sizeof(BSSimpleList<TESRegionObject*>) == 0x10, "list node size");

class TESRegionObjectList : public BSSimpleList<TESRegionObject*>
{
public:
    virtual ~TESRegionObjectList();  // 00

    bool Function2588d0(TESRegionObject* a_object);  // compared: 0x2588d0

    bool          bOwnsTESRegionObjectMemory;  // 18
    std::uint32_t iCount;                      // 1C
};
static_assert(offsetof(TESRegionObjectList, m_item) == 0x8, "TESRegionObjectList first node offset");
static_assert(offsetof(TESRegionObjectList, bOwnsTESRegionObjectMemory) == 0x18, "bOwnsTESRegionObjectMemory offset");
static_assert(offsetof(TESRegionObjectList, iCount) == 0x1C, "iCount offset");
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");
