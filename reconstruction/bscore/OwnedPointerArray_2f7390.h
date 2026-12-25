// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OwnedPointerArray_2f7390: GUESS(low) STANDIN; a small array of owned pointers with room for one, reduced to what the function uses
// Item2f7390: GUESS(low) STANDIN; only its size is known
// OwnedPointerArray_2f7390::DeleteAll, OwnedPointerArray_2f7390::ForEach, a_visitor, OwnedPointerArray_2f7390::Free, OwnedPointerArray_2f7390::GetData, OwnedPointerArray_2f7390::capacity, OwnedPointerArray_2f7390::unk04, OwnedPointerArray_2f7390::heap, OwnedPointerArray_2f7390::local, OwnedPointerArray_2f7390::size, OwnedPointerArray_2f7390::unk14, Item2f7390::unk00, a_free: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What the array owns; an object without a destructor of its own.
struct Item2f7390
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Item2f7390) == 0x10, "Item2f7390 size");

template <class T>
class OwnedPointerArray_2f7390
{
public:
    void DeleteAll(bool a_free);

    // Calls a_visitor for the elements in order until it returns false.
    template <class Visitor>
    void ForEach(Visitor a_visitor)
    {
        if (size) {
            T**       it = GetData();
            T** const end = GetData() + size;
            for (; it != end; ++it) {
                if (!a_visitor(*it)) {
                    break;
                }
            }
        }
    }

    // Gives the heap block back.
    void Free();  // callee at 0xce2900

    // Returns the elements, which stay in the object while the capacity is negative.
    T** GetData() { return capacity < 0 ? &local : heap; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        T** heap;
        T*  local;
    };                    // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(OwnedPointerArray_2f7390<Item2f7390>) == 0x18, "OwnedPointerArray_2f7390 size");
