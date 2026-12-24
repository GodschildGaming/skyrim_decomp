// Source exposure: mixed (the pinned image listing; bshavok/hkVector4.h, CommonLibSSE-NG declarations; unmapped/support/Global20bce08.h, which draws on the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc66b30 Ownerc66b30::Functionc66b30
// Adapted bodies: none.
// CI hash: 0xc66b30 ?Functionc66b30@Ownerc66b30@@SAPEAXPEAXAEBUhkVector4@@1@Z
#include "Ownerc66b30_c66b30.h"

// guess: passes copies of both vectors, with the owner and the global heap allocator, to the callee and returns its result.
void* Ownerc66b30::Functionc66b30(void* a_owner, const hkVector4& a_first, const hkVector4& a_second)
{
    return Calleec66b60(a_owner, &Global20bce08::unk, a_first, a_second);
}
