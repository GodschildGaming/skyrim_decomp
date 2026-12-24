// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a3490 Function4a3490
// Adapted bodies: none.
#include "FreeFunction_4a3490.h"

// Reset the payload to the appropriate default when the tag changes.
void Function4a3490(Variant4a3490* item, int type)
{
    if (type == item->tag)
        return;
    item->tag = static_cast<signed char>(type);
    switch (item->tag) {
    case 0:
        item->number = 0;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 12:
        item->wide = 0;
        break;
    case 1:
        item->wide = 0;
        item->extra = 0;
        break;
    case 8:
    case 9:
        item->number = ~0u;
        break;
    case 10:
        item->index = -1;
        break;
    case 11:
        item->small = -1;
        break;
    }
}
