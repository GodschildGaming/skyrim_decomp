// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Obj1619b30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// DataA1619b30, Callee15f2070: from unmapped/support/Obj1619b30.h, labelled there
// Owner16050d0, SelectPrevious, SelectNext, Select, unk00, items, selected, a_index, index: GUESS(low) STANDIN; only what the function uses is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj1619b30.h"

// guess: a list of interface elements, one of which is selected.
class Owner16050d0
{
public:
    // Selects the item before the selected one. The first item stays selected.
    void SelectPrevious();  // compared: 0x16050d0

    // Selects the item after the selected one. The last item stays selected.
    void SelectNext();  // compared: 0x1605060

    // Does nothing when the item at a_index is already selected. guess: otherwise switches the old item off, selects the
    // new one and switches it on.
    void Select(std::int32_t a_index)
    {
        if (a_index != selected) {
            Callee15f2070(items[selected], 0);
            selected = a_index;
            Callee15f2070(items[selected], 1);
        }
    }

    std::uint64_t unk00[21];           // 00, not touched by the function
    std::vector<DataA1619b30*> items;  // A8
    std::int32_t selected;             // C0
};
static_assert(offsetof(Owner16050d0, items) == 0xA8, "Owner16050d0::items offset");
static_assert(offsetof(Owner16050d0, selected) == 0xC0, "Owner16050d0::selected offset");
