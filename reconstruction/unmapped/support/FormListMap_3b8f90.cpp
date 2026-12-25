// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FormListMap_3b8f90::RemoveForm.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b8f90 FormListMap_3b8f90::RemoveForm
// CI hash: 0x3b8f90 ?RemoveForm@FormListMap_3b8f90@@QEAAXPEAUListedForm_3b8f90@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_a_o2.cpp:906
// Adapted bodies: FormListMap_3b8f90::RemoveForm.
#include "FormListMap_3b8f90.h"

// The list keeps its size; only the places are cleared.
void FormListMap_3b8f90::RemoveForm(ListedForm_3b8f90* a_form)
{
    if (a_form) {
        LargeFormArray_3b8f90* const list = GetList(a_form);
        if (list) {
            const std::uint32_t count = list->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (list->GetAt(i) == a_form) {
                    list->SetAt(i, nullptr);
                }
            }
        }
    }
}
