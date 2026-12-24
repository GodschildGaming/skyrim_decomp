// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe80b90 Functione80b90
// CI hash: 0xe80b90 ?Functione80b90@@YAXPEAPEAUPagese80b90@@I@Z
// Adapted bodies: none.
#include "FreeFunction_e80b90.h"

// Append the low two bytes in little-endian order.
void Functione80b90(Pagese80b90** stream, unsigned value)
{
    (*stream)->appende80b90(static_cast<unsigned char>(value));
    value >>= 8;
    (*stream)->appende80b90(static_cast<unsigned char>(value));
}
