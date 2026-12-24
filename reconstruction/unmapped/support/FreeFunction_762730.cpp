// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x762730 Function762730
// Adapted bodies: none.
#include "FreeFunction_762730.h"

// Query the binding for one of the three supported input codes.
bool Function762730(unsigned code)
{
    if (code < 0x105 || code > 0x107)
        return false;

    const void* binding;
    switch (code) {
    case 0x105:
        binding = g_bindings762730->first;
        break;
    case 0x106:
        binding = g_bindings762730->second;
        break;
    case 0x107:
        binding = g_bindings762730->third;
        break;
    default:
        binding = Default762730();
        break;
    }
    return Query762730(g_manager762730, binding);
}
