// Source exposure: mixed (the pinned image listing; names from the included bscore/BSTSmartPointer.h, bscore/Unlockce0980.h and skyrim_shared/forms/TESObjectARMO_27e540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Find and Erase adapted from repository unit 0xfdacc0 (gamebryo/nimain/BSPortalGraph_fdacc0); the rest original, from the pinned image listing.
// Ownerf20030, Referencef20030, Listf20030, g_list331dc98, kNotFound, Functionf20030, Functionf20100, Find, Erase, object, a_other, a_value, a_index, a_count, found, count, i, remaining, moved: GUESS(low) STANDIN; only what the two functions use is declared, and that both belong to one class is a guess
// BSTSmartPointer, CountedObject, ptr, refCount: from bscore/BSTSmartPointer.h, labelled there
// Unlockce0980, Functionce0980: from bscore/Unlockce0980.h, labelled there
// BSTArray, push_back, operator[], size, data, _size: from skyrim_shared/forms/TESObjectARMO_27e540.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/Unlockce0980.h"
#include "../../skyrim_shared/forms/TESObjectARMO_27e540.h"

// A counted reference that can be copied: the included pointer gives its reference back but does not count a copy.
class Referencef20030 : public BSTSmartPointer<CountedObject>
{
public:
    // Refers to the same object as a_other and adds a reference to it, if there is one.
    Referencef20030(const Referencef20030& a_other) : BSTSmartPointer<CountedObject>(a_other)
    {
        if (a_other.ptr) {
            // Interlocked, as the step that gives a reference back is.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }
};
static_assert(sizeof(Referencef20030) == 0x8, "Referencef20030 size");

// An engine array of counted references, with the search and the removal the included array does not declare.
class Listf20030 : public BSTArray<Referencef20030>
{
public:
    // The search result that means no element.
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the index of the first reference to the object a_value refers to, or kNotFound.
    std::uint32_t Find(const Referencef20030& a_value)
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = size();
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i].ptr == a_value.ptr) {
                found = i;
            }
        }
        return found;
    }

    // Destroys a_count references from a_index on and fills the gap with references from the end of the list.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t remaining = size() - a_index - a_count;
        const std::uint32_t moved = remaining < a_count ? remaining : a_count;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            (*this)[a_index + i].~Referencef20030();
        }
        Unlockce0980::Functionce0980(&_size, data(), a_index, size() - moved, moved, sizeof(Referencef20030));
        _size -= a_count;
    }
};
static_assert(sizeof(Listf20030) == 0x18, "Listf20030 size");
static_assert(offsetof(Listf20030, _size) == 0x10, "Listf20030::_size offset");

// Not yet defined in this repository.
extern Listf20030 g_list331dc98;

// An object whose first member is a counted reference to another object.
class Ownerf20030
{
public:
    // Adds a reference to the held object to the global list, unless there is no object or the list already
    // holds one. The reference is copied into the slot whose index the array's add step returns, and nowhere when
    // that step returns none; guess: that is when the list cannot grow.
    void Functionf20030();  // compared: 0xf20030

    // Removes the first reference to the held object from the global list; the last reference of the list takes
    // its place. Without an object, or without a reference to it in the list, nothing changes.
    void Functionf20100();  // compared: 0xf20100

    Referencef20030 object;  // 00
};
