// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xc01350 (unmapped/support/FreeFunction_c01350); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc01370 Functionc01370
// CI hash: 0xc01370 ?Functionc01370@@YAXPEBUDispatcherc01350@@PEAXH@Z
// Adapted bodies: the compared body, from its twin 0xc01350 (unmapped/support/FreeFunction_c01350).
#include "FreeFunction_c01370.h"

// Calls the stored callback with the context and the value when there is one.
void Functionc01370(const Dispatcherc01350* a_dispatcher, void* a_context, std::int32_t a_value)
{
    if (a_dispatcher->callback) {
        a_dispatcher->callback(a_context, a_value);
    }
}
