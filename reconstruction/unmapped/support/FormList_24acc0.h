// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FormList_24acc0::InsertAt, FormList_24acc0, Form_24acc0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// base, maxSize, size, usedSize, growBy, Compact, SetCapacity, SetAt, a_index, a_form, a_capacity, newSize: GUESS(low); inserts a form into a growable list
#pragma once

#include <cstdint>
#include <cstring>

// No data members: partial view of Form_24acc0.
struct Form_24acc0;

// A growable list of forms.
class FormList_24acc0
{
public:
    virtual ~FormList_24acc0();  // 00

    void InsertAt(std::uint32_t a_index, Form_24acc0* a_form);
    void Compact();                               // callee at 0x24af00
    void SetCapacity(std::uint32_t a_capacity);  // callee at 0x24afc0

    // Stores a form in a slot, growing the list when needed.
    void SetAt(std::uint32_t a_index, Form_24acc0* a_form)
    {
        if (a_index >= size) {
            size = a_index + 1;
            if (a_form) {
                ++usedSize;
            }
        } else if (a_form) {
            if (!base[a_index]) {
                ++usedSize;
            }
        } else if (base[a_index]) {
            --usedSize;
        }
        base[a_index] = a_form;
    }

    Form_24acc0** base;      // 08
    std::uint32_t maxSize;   // 10
    std::uint32_t size;      // 14
    std::uint32_t usedSize;  // 18
    std::uint32_t growBy;    // 1C
};
