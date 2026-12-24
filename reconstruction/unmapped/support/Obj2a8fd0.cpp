// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x24fe60 (unmapped/support/Obj24fe60); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// 0x2a8fd0 Obj2a8fd0::Function2a8fd0
// CI hash: 0x2a8fd0 ?Function2a8fd0@Obj2a8fd0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x24fe60 (unmapped/support/Obj24fe60.cpp).
#include "Obj2a8fd0.h"

// Reverses the byte order of the value in place.
void Obj2a8fd0::Function2a8fd0()
{
    // the bytes are reversed with the byte-swap intrinsic, guess: the stored value is in the other byte order
    value = _byteswap_ulong(value);
}
