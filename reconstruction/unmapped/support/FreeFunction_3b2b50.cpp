// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b2b50 Function3b2b50
// CI hash: 0x3b2b50 ?Function3b2b50@@YAXPEAUSettings_3b2b50@@HE@Z
// Adapted bodies: none.
#include "FreeFunction_3b2b50.h"

// Update an indexed setting or one of the three separate options.
void Function3b2b50(Settings_3b2b50* settings, int index, std::uint8_t value)
{
    if (index >= 6 && index <= 23) {
        settings->values[index] = value;
        return;
    }
    if (index >= 24 && index <= 26) {
        switch (index) {
        case 24:
            settings->first = value;
            break;
        case 25:
            settings->second = value;
            break;
        case 26:
            settings->third = value;
            break;
        }
    }
}
