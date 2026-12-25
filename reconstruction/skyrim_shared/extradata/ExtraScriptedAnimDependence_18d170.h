// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:885
// ExtraScriptedAnimDependence, RemoveScriptedDependentManager, DependentManager, BSExtraData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPointerHandle, TESObjectREFR: declared in skyrim_shared/refs/TESObjectREFR_532c50.h
// BSTTuple: declared in bscore/BSTTuple_793f80.h
// BSTArray18d170, BSTArrayHeapAllocator18d170, BSTArrayBase18d170: GUESS(low) STANDIN; BSTArray and its bases with the members this unit needs
// operator==: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSize, GetItemIndex, RemoveFast, IsEmpty, MoveItems, operator[]: GUESS(low) STANDIN; named as in the cited sibling, on a class with a stand-in name
// dependentManagers, next, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// capacity, size, data: GUESS(low) STANDIN
// kNotFound, unk0C, unk04: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "bscore/BSTTuple_793f80.h"
#include "skyrim_shared/refs/TESObjectREFR_532c50.h"

class BSTArrayHeapAllocator18d170
{
protected:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase18d170
{
protected:
    // Moves a run of items inside the block.
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
                   std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray18d170 : public BSTArrayHeapAllocator18d170, public BSTArrayBase18d170
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t GetSize() const { return size; }
    bool IsEmpty() const { return size == 0; }
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(data)[a_index]; }

    // Index of the first item that equals a_item, or kNotFound.
    template <class K>
    std::uint32_t GetItemIndex(const K& a_item) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < GetSize() && index == kNotFound; ++i)
        {
            if (a_item == (*this)[i])
            {
                index = i;
            }
        }
        return index;
    }

    // Removes items by moving the last ones into the gap; the order is not kept.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count = 1)
    {
        const std::uint32_t tail = size - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        MoveItems(data, a_index, size - moved, moved, sizeof(T));
        size -= a_count;
    }
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                 // 00
    virtual std::uint32_t GetType() const;  // 01

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    // A manager that depends on this reference and its use count.
    using DependentManager = BSTTuple<BSPointerHandle<TESObjectREFR>, std::uint32_t>;

    bool RemoveScriptedDependentManager(BSPointerHandle<TESObjectREFR>& a_handle);

    BSTArray18d170<DependentManager> dependentManagers;  // 10
};
static_assert(sizeof(ExtraScriptedAnimDependence) == 0x28, "ExtraScriptedAnimDependence size");

// A handle equals the entry that holds it.
inline bool operator==(const BSPointerHandle<TESObjectREFR>& a_handle,
                       const ExtraScriptedAnimDependence::DependentManager& a_entry)
{
    return a_handle == a_entry.first;
}
