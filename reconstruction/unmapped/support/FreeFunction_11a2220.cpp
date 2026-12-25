// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a2220 Function11a2220
// Adapted bodies: none
#include "FreeFunction_11a2220.h"

// Writes the item's data48 address to outData and returns 0x200 when arguments and flag permit.
std::uint32_t Function11a2220(const void* ctx, Item11a2220* item, void** outData)
{
    if (ctx && item && (item->flags08 & 0x200u) != 0 && outData)
    {
        *outData = &item->data48;
        return 0x200u;
    }
    return 0u;
}
