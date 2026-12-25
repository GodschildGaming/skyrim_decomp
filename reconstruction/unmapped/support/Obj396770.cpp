// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x396770 Obj396770::Function396770
// CI hash: 0x396770 ?Function396770@Obj396770@@QEAAXXZ
// Adapted bodies: none.
#include "Obj396770.h"
#include <cstdlib>

// Turns the byte order round.
void Obj396770::Function396770()
{
    // The eight bytes change places.
    unk00 = _byteswap_uint64(unk00);
}
