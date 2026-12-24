// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1464fc0 Function1464fc0
// Adapted bodies: none.
#include "FreeFunction_1464fc0.h"

// Include the frame header for the selected payload length.
std::uint64_t Function1464fc0(std::uint64_t payload)
{
    int lengthClass = 0;
    if (payload > 125)
        lengthClass = payload > 65535 ? 2 : 1;

    switch (lengthClass) {
    case 0: return payload + 6;
    case 1: return payload + 8;
    case 2: return payload + 14;
    default: return 0;
    }
}
