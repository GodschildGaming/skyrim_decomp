// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15979c0 Function15979c0
// Adapted bodies: none.
#include "FreeFunction_15979c0.h"

// Reverse the byte order of each of four consecutive words.
void Function15979c0(unsigned char* bytes)
{
    ReverseWord15979c0(bytes);
    ReverseWord15979c0(bytes + 4);
    ReverseWord15979c0(bytes + 8);
    ReverseWord15979c0(bytes + 12);
}
