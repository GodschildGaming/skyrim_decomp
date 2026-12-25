// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x302000 Function302000
// Adapted bodies: none
#include "FreeFunction_302000.h"

// Forwards item to Helper302000 on sub70 when item is null or has kind1A equal to 0x1F or 0x3A.
void Function302000(Host302000* host, const Item302000* item)
{
    if (item == nullptr || item->kind1A == 0x1Fu || item->kind1A == 0x3Au)
    {
        Helper302000(&host->sub70, item);
    }
}
