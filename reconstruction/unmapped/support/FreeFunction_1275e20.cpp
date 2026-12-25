// 0x1275e20 Function1275e20
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1275e20.h"

// Maps an input mode selector in [2..5] onto the holder's mode field, defaulting to 1.
void Function1275e20(ModeHolder_1275e20* holder, std::uint64_t modeValue) {
    switch (modeValue) {
    case 2:
        holder->modeEC = 2;
        break;
    case 3:
        holder->modeEC = 3;
        break;
    case 4:
        holder->modeEC = 4;
        break;
    case 5:
        holder->modeEC = 5;
        break;
    default:
        holder->modeEC = 1;
        break;
    }
}
