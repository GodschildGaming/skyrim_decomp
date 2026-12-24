// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b8e0 Function125b8e0
// CI hash: 0x125b8e0 ?Function125b8e0@@YAXPEAXIIPEBDPEAUText125b8e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_125b8e0.h"

// Build a prefixed string with an optional marker before the suffix.
void Function125b8e0(void*, unsigned kind, unsigned mode, const char* suffix, Text125b8e0* output)
{
    switch (kind) {
    case 0: assign125b8e0(output, first125b8e0, 0); break;
    case 1: assign125b8e0(output, second125b8e0, 0); break;
    case 2: assign125b8e0(output, third125b8e0, 0); break;
    default: assign125b8e0(output, fallback125b8e0, 0); break;
    }

    append125b8e0(output, separator125b8e0);
    if (mode == 1) {
        append125b8e0(output, marker125b8e0);
        append125b8e0(output, separator125b8e0);
    }
    append125b8e0(output, suffix);
}
