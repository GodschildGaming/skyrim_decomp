// Source exposure: mixed (the pinned image listing; CrashLogger names; the sibling-derived iterator of a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatEquipment823470, CombatInventoryItem823470, EquipmentItems823470: STANDIN GUESS(low); views of the set of items to equip together, of one item, and of the array of items
// CombatEquipment823470::items, CombatEquipment823470::slot: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem823470::slot: GUESS(low)
// EquipmentItems823470::RemoveRange: GUESS(low); named as in NiPointerArray_202aa0.h
// CombatEquipment823470::RemoveItemsInSlots, EquipmentItems823470::begin, EquipmentItems823470::end, EquipmentItems823470::Erase, a_item, a_first, a_removed, a_slotMask: GUESS(low)
// ItemIterator823470: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows ErasableArray202c90::Iterator in bscore/ErasableArray202c90.h, a copy constructor and an empty destructor of its own
// ItemIterator823470::place, a_place, a_other: GUESS(low)
// CombatInventoryItem823470::unk00, EquipmentItems823470::data, EquipmentItems823470::capacity, EquipmentItems823470::size, EquipmentItems823470::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventoryItem823470
{
public:
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t slot;         // 28; bit mask of the slots the item uses
};
static_assert(offsetof(CombatInventoryItem823470, slot) == 0x28, "slot offset");

// A place in an array of items.
class ItemIterator823470
{
public:
    explicit ItemIterator823470(CombatInventoryItem823470** a_place) : place(a_place) {}

    // A class with a copy constructor and a destructor of its own, like the iterator in bscore/ErasableArray202c90.h.
    ItemIterator823470(const ItemIterator823470& a_other) : place(a_other.place) {}
    ~ItemIterator823470() {}

    CombatInventoryItem823470* operator*() const { return *place; }

    // Goes on to the next item.
    ItemIterator823470& operator++()
    {
        ++place;
        return *this;
    }

    bool operator!=(ItemIterator823470 a_other) const { return place != a_other.place; }

    CombatInventoryItem823470** place;  // 00
};

class EquipmentItems823470
{
public:
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed);  // callee at 0x82c510

    // The first item, or null when the array is empty.
    ItemIterator823470 begin() const { return ItemIterator823470(size == 0 ? nullptr : data); }

    // One past the last item, or null when the array is empty.
    ItemIterator823470 end() const { return ItemIterator823470(size == 0 ? nullptr : data + size); }

    // Removes one item and moves the iterator to the item that followed it, or to null when none are left.
    void Erase(ItemIterator823470& a_item)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_item.place - data);
        RemoveRange(index, 1);
        a_item.place = size == 0 ? nullptr : data + index;
    }

    CombatInventoryItem823470** data;      // 00
    std::uint64_t               capacity;  // 08
    std::uint32_t               size;      // 10
    std::uint32_t               unk14;     // 14
};
static_assert(sizeof(EquipmentItems823470) == 0x18, "EquipmentItems823470 size");

class CombatEquipment823470
{
public:
    void RemoveItemsInSlots(std::uint32_t a_slotMask);

    EquipmentItems823470 items;  // 00
    std::uint32_t        slot;   // 18; bit mask of the slots the items use together
};
static_assert(offsetof(CombatEquipment823470, slot) == 0x18, "slot offset");
