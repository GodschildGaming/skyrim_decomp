// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6cf0 Ownerab6cf0::Functionab6cf0
// CI hash: 0xab6cf0 ?Functionab6cf0@Ownerab6cf0@@QEAAHM@Z
// Adapted bodies: none.
#include "Ownerab6cf0_ab6cf0.h"

// guess: has Calleeab6d40 build the inverse in a second matrix and copies it over this one when the
// callee returns 0; otherwise this matrix is left unchanged. Returns the callee's result.
std::int32_t Ownerab6cf0::Functionab6cf0(float a_epsilon)
{
    Ownerab6cf0 result;
    const std::int32_t status = result.Calleeab6d40(*this, a_epsilon);
    if (status == kSuccess) {
        *this = result;
    }
    return status;
}
