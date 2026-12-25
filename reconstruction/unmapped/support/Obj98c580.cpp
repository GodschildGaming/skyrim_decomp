// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x98c580 Obj98c580::operator--
// CI hash: 0x98c580 ??FObj98c580@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj98c580.h"

// Steps back by one element of four bytes.
Obj98c580& Obj98c580::operator--()
{
    unk00 -= 4;
    return *this;
}
