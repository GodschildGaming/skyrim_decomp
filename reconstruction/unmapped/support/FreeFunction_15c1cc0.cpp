// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c1cc0 Function15c1cc0
// Adapted bodies: none.
#include "FreeFunction_15c1cc0.h"

// Build a temporary item list and deliver it to the registered callback.
void Function15c1cc0(unsigned event, void* item)
{
    Items15c1cc0 items;
    populate15c1cc0(&items, 0, &item);
    if (notify15c1cc0)
        notify15c1cc0(event, &items);
}
