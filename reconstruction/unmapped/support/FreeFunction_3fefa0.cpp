// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fefa0 Function3fefa0
// CI hash: 0x3fefa0 ?Function3fefa0@@YAPEAEPEAUKeyHolder3fefa0@@PEAEH@Z
// Adapted bodies: none.
#include "FreeFunction_3fefa0.h"

// guess: stores whether the callee's result for the key is zero into the byte at the output pointer, and returns that pointer.
std::uint8_t* Function3fefa0(KeyHolder3fefa0* a_self, std::uint8_t* a_out, std::int32_t a_key)
{
    const std::int32_t result = Calleeaa6960(a_self->lookup, a_key, 0);
    *a_out = result == 0;
    return a_out;
}