// Source exposure: mixed (the executable's RTTI; the pinned image listing; sibling source through reconstruction/unmapped/support/AlarmPackage_7b8740.h).
// Code origin: the destructor and the list loop adapted from the merged twin unmapped/support/AlarmPackage_7b8740.cpp; the constructor from the pinned image listing, its list insertion shaped like the sibling source cited below
// Adapted bodies: AlarmList::AddHead, shaped like BSSimpleList<T>::AddHead in fnv_decomp; AlarmList::RemoveAll and AlarmPackage::~AlarmPackage, from the merged reconstruction/unmapped/support/AlarmPackage_7b8740.h and .cpp, which shapes the loop like BSSimpleList<T>::RemoveAll in the sibling sources cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// AlarmPackage, TESPackage: EXE_RTTI
// AlarmList::AddHead, AlarmList::RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AlarmPackage::AlarmPackage, AlarmPackage::~AlarmPackage, AlarmPackage::crimes, AlarmPackage::flagF0, TESPackage::TESPackage, TESPackage::~TESPackage, TESPackage::unk08, AlarmList, AlarmList::AlarmList, AlarmList::~AlarmList, AlarmList::DestroyFn, AlarmList::item, AlarmList::next, a_crime, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    TESPackage();           // callee at 0x496ca0
    virtual ~TESPackage();  // callee at 0x496dd0

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// A list whose first node is part of its owner.
struct AlarmList
{
    using DestroyFn = void (*)(AlarmList*, void*);

    AlarmList() : item(nullptr), next(nullptr) {}
    ~AlarmList();  // callee at 0x17b7e0

    explicit AlarmList(void* a_item) : item(a_item), next(nullptr) {}

    // Puts an item in front of the others; a null item is left out.
    void AddHead(void* a_item)
    {
        if (a_item == nullptr) {
            return;
        }
        if (item != nullptr) {
            AlarmList* const node = new AlarmList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    // Frees every node after the first and clears the first one's item.
    void RemoveAll(DestroyFn a_delete, void* a_data)
    {
        while (next != nullptr) {
            AlarmList* const after = next->next;
            next->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    void*      item;  // 00
    AlarmList* next;  // 08
};
static_assert(sizeof(AlarmList) == 0x10, "AlarmList size");

// The merged AlarmPackage_7b8740.h declares neither the constructor nor the byte at 0xF0.
class AlarmPackage : public TESPackage
{
public:
    explicit AlarmPackage(void* a_crime);  // compared: 0x7b7e70
    ~AlarmPackage() override;              // compared: 0x7b7ee0

    AlarmList    crimes;  // E0
    std::uint8_t flagF0;  // F0
};
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage::crimes offset");
static_assert(offsetof(AlarmPackage, flagF0) == 0xF0, "AlarmPackage::flagF0 offset");
static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage size");
