// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x253f40.
// SPDX-License-Identifier: CC0-1.0
// 0x3b6910 Obj3b6910::Function3b6910
// CI hash: 0x3b6910 ?Function3b6910@Obj3b6910@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x253f40 (unmapped/support/Obj253f40)
#include "Obj3b6910.h"
#include <intrin.h>

// Reverses the byte order of both words in place.
void Obj3b6910::Function3b6910()
{
    unk00 = _byteswap_ulong(unk00);  // byte order conversion of file data
    unk04 = _byteswap_ulong(unk04);  // byte order conversion of file data
}
