// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1612f70 Function1612f70
// Adapted bodies: none.
#include "FreeFunction_1612f70.h"

// Change the selection and record its coordinates in a four-column grid.
void Function1612f70(Grid1612f70* grid, int index)
{
    const int previous = grid->selected;
    if (index == previous)
        return;
    const unsigned long long count = grid->last - grid->first;
    if (static_cast<unsigned long long>(index) >= count)
        return;

    if (previous >= 0 && static_cast<unsigned long long>(previous) < count) {
        auto* item = grid->first[previous];
        item->table->selectItem(item, false);
    }

    grid->selected = index;
    notify1612f70(3, event1612f70);
    const int current = grid->selected;
    if (current >= 0 && static_cast<unsigned long long>(current) <
            static_cast<unsigned long long>(grid->last - grid->first)) {
        auto* item = grid->first[current];
        item->table->selectItem(item, true);
    }
    grid->row = index / 4;
    grid->column = index % 4;
}
