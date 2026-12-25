// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h and bscore/BSTArray_4e9760.h and the pointer of the included Reference6b7650.h, which draw on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner7acf60, Entry7acf60: GUESS(low) STANDIN; a list of keys with a counted pointer each, whose meaning is not known
// key, value, FindKey, AppendEntry, ConstructEntries, Function7acf60, a_key, a_value, a_start, a_count, found, count, index, item, i: GUESS(low)
// List6b7650, kNoIndex6b7650: from unmapped/support/List6b7650.h, labelled there
// BSTArrayBase, AddUninitialized, iSize: from bscore/BSTArray_3aa130.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
// BSScrapArrayAllocator, BSTArrayAllocatorFunctor, QBuffer, QAllocSize: from bscore/BSTArray_4e9760.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "List6b7650.h"
#include "Reference6b7650.h"

// An entry of the list: a key, only compared and copied here, and a counted pointer.
struct Entry7acf60
{
    // Copies the key and the pointer.
    Entry7acf60(void* a_key, const Reference6b7650<CountedObject>& a_value) : key(a_key), value(a_value) {}

    void*                          key;    // 00
    Reference6b7650<CountedObject> value;  // 08
};
static_assert(sizeof(Entry7acf60) == 0x10, "Entry7acf60 size");

// A list of entries in scratch-heap storage.
class Owner7acf60 : public List6b7650<Entry7acf60, BSScrapArrayAllocator>
{
public:
    // Replaces the value of the entry with a_key, or appends an entry of a_key and a_value when the list has none.
    void Function7acf60(void* const& a_key, const Reference6b7650<CountedObject>& a_value);  // compared: 0x7acf60

private:
    // Returns the index of the first entry with a_key, or kNoIndex6b7650.
    std::uint32_t FindKey(void* const& a_key)
    {
        std::uint32_t       found = kNoIndex6b7650;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex6b7650; ++i) {
            if (a_key == (*this)[i].key) {
                found = i;
            }
        }
        return found;
    }

    // Appends an entry of a_key and a_value; does nothing when there is no room.
    void AppendEntry(void* a_key, Reference6b7650<CountedObject> a_value)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), this->QAllocSize(), sizeof(Entry7acf60));
        if (index != kNoIndex6b7650) {
            ConstructEntries(index, 1, a_key, a_value);
        }
    }

    // Makes a_count entries of a_key and a_value, starting at a_start.
    void ConstructEntries(std::uint32_t a_start, std::uint32_t a_count, void* a_key, Reference6b7650<CountedObject> a_value)
    {
        Entry7acf60* item = static_cast<Entry7acf60*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) Entry7acf60(a_key, a_value);
        }
    }
};
