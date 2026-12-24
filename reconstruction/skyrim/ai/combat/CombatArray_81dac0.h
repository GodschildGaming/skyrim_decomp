// Source exposure: mixed (the pinned image listing; repo declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatArray, CombatArrayStorage, CombatArraySize, Free, RemoveElements, data, capacity, unk0C, size, unk04, elements, clear, erase, g_currentTime324430c, a_data, a_first, a_last, a_count, a_stride, a_index: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The global clock the combat time stamps and timers are measured against.
extern const float g_currentTime324430c;

// The storage half of an engine array.
struct CombatArrayStorage
{
    void Free();  // compared callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The count half of an engine array.
struct CombatArraySize
{
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);  // compared callee: 0xce0980

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The parts of an engine array that the combat code uses.
template <class T>
struct CombatArray : public CombatArrayStorage, public CombatArraySize
{
    // The element block.
    T* elements() const { return static_cast<T*>(data); }

    // Releases the storage, if any, and forgets the elements.
    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    // Removes one element by moving the last one, if it is another, into its place.
    void erase(std::uint32_t a_index)
    {
        const std::uint32_t after = size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        RemoveElements(data, a_index, size - moved, moved, sizeof(T));
        --size;
    }
};
