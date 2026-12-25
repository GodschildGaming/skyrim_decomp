// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f78e0 Function15f78e0
// Adapted bodies: none.
#include "FreeFunction_15f78e0.h"

// Select an entry directly or by name and refresh the panel on success.
void Function15f78e0(Panel15f78e0* panel, unsigned kind, Range15f78e0* range, unsigned status)
{
    if (status)
        return;

    if (kind == 7) {
        if (range->count15f78e0() > 0 && Select15f78e0(panel->manager, *range->first))
            Refresh15f78e0(panel);
    } else {
        Text15f78e0 text{nullptr, 0, 0};
        const char* name = (*range->first)->name;
        Set15f78e0(&text, name ? name : Fallback15f78e0, 0);
        auto* entry = Lookup15f78e0(&text);
        if (entry && Select15f78e0(panel->manager, entry))
            Refresh15f78e0(panel);
    }
    Notify15f78e0(61);
}
