// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ShapeSet_f3d650::Include, ShapeSet_f3d650, Slots_f3d650: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, data, capacity, end, count, growBy, unk0E, unk08, Resize, Set, Add, a_size, a_index, a_value, element, i, total: GUESS(low); adds a shape once, reusing an empty slot
#pragma once

#include <cstdint>

// A slot array with its fill counts.
struct Slots_f3d650
{
    void Resize(std::uint32_t a_size);  // callee at 0xf3e360

    // Stores one slot and keeps the counts; the value is passed by reference because it is read again after a resize.
    void Set(std::uint32_t a_index, void* const& a_value)
    {
        if (a_index >= end) {
            end = static_cast<std::uint16_t>(a_index + 1);
            if (a_value) {
                ++count;
            }
        } else if (a_value) {
            if (!data[a_index]) {
                ++count;
            }
        } else if (data[a_index]) {
            --count;
        }
        data[a_index] = a_value;
    }

    // Takes an empty slot or grows; the value is passed by reference because the same slot feeds Set.
    std::uint32_t Add(void* const& a_value)
    {
        void* const element = a_value;
        if (!element) {
            return 0xffffffffu;
        }
        std::uint16_t i;
        for (i = 0; i < end; ++i) {
            if (!data[i]) {
                data[i] = element;
                ++count;
                return i;
            }
        }
        const std::uint32_t total = end;
        if (total >= capacity) {
            Resize(total + growBy);
        }
        Set(total, a_value);
        return total;
    }

    std::uint64_t unk00;     // 00
    void**        data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t end;       // 12
    std::uint16_t count;     // 14
    std::uint16_t growBy;    // 16
};

// Partial view of ShapeSet_f3d650: its slots.
struct ShapeSet_f3d650
{
    void Include(void* a_value);

    std::uint64_t unk00;  // 00
    Slots_f3d650  slots;  // 08
};
