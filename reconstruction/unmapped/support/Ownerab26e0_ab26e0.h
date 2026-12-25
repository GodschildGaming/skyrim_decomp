// Source exposure: mixed (pinned image listing; the headers on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab26e0, Ownerab26e0::Ownerab26e0, Arrayab26e0, array, unk10, unk18, unk1C, a_other, kEmptyCapacity: GUESS(low) STANDIN
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// Objab32a0, Functionab32a0: from unmapped/support/Objab32a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "Objab32a0.h"

// The array of the class, with a constructor that leaves it empty.
struct Arrayab26e0 : public hkArray<void>
{
    static const std::uint32_t kEmptyCapacity = 0x80000000;

    // Empty, with only the not-owned bit set in the capacity.
    Arrayab26e0()
    {
        _capacityAndFlags = kEmptyCapacity;
        _data = nullptr;
        _size = 0;
    }
};

class Ownerab26e0
{
public:
    // The copy constructor, written out because the array is not copied member by member: it starts
    // empty and Functionab32a0, by a guess, fills it from the elements of a_other's array. unk10 is copied first and
    // also passed to that call; unk18 and unk1C are copied after it.
    Ownerab26e0(const Ownerab26e0& a_other);  // compared: 0xab26e0

    Arrayab26e0 array;    // 00
    void* unk10;          // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(Ownerab26e0, unk1C) == 0x1C, "unk1C offset");
