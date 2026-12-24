// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectArray_ee57a0, RemoveFromArray_ee57a0, g_objectArray_ee57a0, GetSize, GetAt, RemoveAt: GUESS(low)
// data, capacity, size, used, growBy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of ObjectArray_ee57a0: a pointer array with 16-bit counts behind a virtual table.
class ObjectArray_ee57a0
{
public:
    virtual void Unk00();

    // The number of slots in use, holes included.
    std::uint32_t GetSize() const
    {
        return size;
    }

    // The pointer held in one slot.
    void* GetAt(std::uint32_t a_index) const
    {
        return data[a_index];
    }

    // Empties one slot, and shortens the array when it was the last one.
    void* RemoveAt(std::uint32_t a_index)
    {
        if (a_index >= size) {
            return nullptr;
        }
        void* element = data[a_index];
        data[a_index] = nullptr;
        if (element != nullptr) {
            --used;
        }
        if (a_index == static_cast<std::uint16_t>(size - 1)) {
            --size;
        }
        return element;
    }

    void**        data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t size;      // 12
    std::uint16_t used;      // 14
    std::uint16_t growBy;    // 16
};
static_assert(sizeof(ObjectArray_ee57a0) == 0x18, "ObjectArray_ee57a0 size");

extern ObjectArray_ee57a0* g_objectArray_ee57a0;

void RemoveFromArray_ee57a0(void* a_object);
