// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FormList_24acc0::InsertAt.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x24acc0 FormList_24acc0::InsertAt
// CI hash: 0x24acc0 ?InsertAt@FormList_24acc0@@QEAAXIPEAUForm_24acc0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1075
// Adapted bodies: FormList_24acc0::InsertAt.
#include "FormList_24acc0.h"

// Past the end the form is simply stored; inside the list the later forms move up.
void FormList_24acc0::InsertAt(std::uint32_t a_index, Form_24acc0* a_form)
{
    Compact();
    if (a_index > size) {
        if (a_index >= maxSize) {
            SetCapacity(a_index + growBy);
        }
        SetAt(a_index, a_form);
    } else {
        const std::uint32_t newSize = size + 1;
        if (maxSize < newSize) {
            SetCapacity(newSize + growBy);
        }
        std::memmove(&base[a_index + 1], &base[a_index], (size - a_index) * sizeof(Form_24acc0*));
        ++size;
        usedSize = size;
        base[a_index] = a_form;
    }
}
