// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeafd50 Functioneafd50
// Adapted bodies: none.
#include "FreeFunction_eafd50.h"

// Copies the first four bytes of a_bytes into an 8-byte return struct.
BytesEafd50 Functioneafd50(const std::uint8_t* a_bytes)
{
    BytesEafd50 out;
    out.b0 = a_bytes[0];
    out.b1 = a_bytes[1];
    out.b2 = a_bytes[2];
    out.b3 = a_bytes[3];
    return out;
}
