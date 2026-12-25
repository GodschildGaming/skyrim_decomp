// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25e6a0 Obj25e6a0::Obj25e6a0
// CI hash: 0x25e6a0 ??0Obj25e6a0@@QEAA@XZ
// 0x25e6c0 Obj25e6a0::Function25e6c0
// CI hash: 0x25e6c0 ?Function25e6c0@Obj25e6a0@@QEAAXXZ
// 0x25e6e0 Obj25e6a0::operator==
// CI hash: 0x25e6e0 ??8Obj25e6a0@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj25e6a0.h"
#include <cstdlib>

// Starts with 1.
Obj25e6a0::Obj25e6a0() :
    unk00(1)
{
}

// Turns the byte order round.
void Obj25e6a0::Function25e6c0()
{
    // The two bytes change places.
    unk00 = _byteswap_ushort(unk00);
}

// Compares two values.
bool Obj25e6a0::operator==(const Obj25e6a0& a_other) const
{
    return unk00 == a_other.unk00;
}
