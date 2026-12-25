// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FormListMap_3b8f90::RemoveForm, FormListMap_3b8f90, FormListMap_3b8f90::GetList, LargeFormArray_3b8f90, LargeFormArray_3b8f90::GetAt, SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ListedForm_3b8f90, table, forms, capacity, size, usedSize, growBy, a_index, a_form: GUESS(low); lists of forms that are found by form
#pragma once

#include <cstdint>


struct ListedForm_3b8f90;

// An array of forms that counts its places in use.
struct LargeFormArray_3b8f90
{
    ListedForm_3b8f90* GetAt(std::uint32_t a_index) const;  // callee at 0x24aee0

    // Stores a form and keeps the size and the number of places in use up to date.
    void SetAt(std::uint32_t a_index, ListedForm_3b8f90* a_form)
    {
        if (a_index >= size) {
            size = a_index + 1;
            if (a_form) {
                ++usedSize;
            }
        } else if (a_form) {
            if (!forms[a_index]) {
                ++usedSize;
            }
        } else if (forms[a_index]) {
            --usedSize;
        }
        forms[a_index] = a_form;
    }

    void*               table;     // 00
    ListedForm_3b8f90** forms;     // 08
    std::uint32_t       capacity;  // 10
    std::uint32_t       size;      // 14
    std::uint32_t       usedSize;  // 18
    std::uint32_t       growBy;    // 1C
};

// No data members: partial view of FormListMap_3b8f90.
struct FormListMap_3b8f90
{
    LargeFormArray_3b8f90* GetList(ListedForm_3b8f90* a_form);  // callee at 0x3b8da0

    // Clears every place that holds the form in its own list.
    void RemoveForm(ListedForm_3b8f90* a_form);
};
