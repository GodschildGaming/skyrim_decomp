// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1dc180 Obj1dc180::Function1dc180
// CI hash: 0x1dc180 ?Function1dc180@Obj1dc180@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1dc180.h"
#include <cstdlib>

// Turns the byte order round.
void Obj1dc180::Function1dc180()
{
    // The eight bytes change places.
    unk00 = _byteswap_uint64(unk00);
}
