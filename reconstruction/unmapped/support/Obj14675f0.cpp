// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14675f0 Obj14675f0::Function14675f0
// CI hash: 0x14675f0 ?Function14675f0@Obj14675f0@@QEBAGXZ
// 0x1467600 Obj14675f0::Function1467600
// CI hash: 0x1467600 ?Function1467600@Obj14675f0@@QEBA_KXZ
// Adapted bodies: none.
#include "Obj14675f0.h"

// Returns the 16-bit length behind the two header bytes.
std::uint16_t Obj14675f0::Function14675f0() const
{
    return ntohs(unk00->unk02);
}

// Returns the 64-bit length behind the two header bytes.
std::uint64_t Obj14675f0::Function1467600() const
{
    return Owner146e830::ReverseBytes(unk00->unk02_64);
}
