// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1613430 Function1613430
// Adapted bodies: none.
#include "FreeFunction_1613430.h"

// Process all entries with the selected entry deferred until last.
void Function1613430(List1613430* list)
{
    if (static_cast<int>(list->entries.size()) <= 0)
        return;

    for (int i = 0; static_cast<std::size_t>(i) < list->entries.size(); ++i) {
        if (i == list->selected)
            continue;
        list->entries[i]->process();
    }
    if (list->selected != -1)
        list->entries[list->selected]->process();
}
