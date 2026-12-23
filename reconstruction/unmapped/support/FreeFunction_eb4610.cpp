// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb4610 Functioneb4610
// Adapted bodies: none.
#include "FreeFunction_eb4610.h"

// Set the mode and retain a private copy of an optional name.
void Functioneb4610(unsigned char mode, const char* name)
{
    modeeb4610 = mode;
    if (name) {
        const size_t length = std::strlen(name);
        if (stateeb4610 != 2) {
            initializeeb4610(allocatoreb4610, &stateeb4610);
        }
        nameeb4610 = allocateeb4610(allocatoreb4610, length + 1, 0, false);
        strcpy_s(nameeb4610, length + 1, name);
    }
}
