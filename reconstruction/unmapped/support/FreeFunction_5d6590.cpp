// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d6590 Function5d6590
// Adapted bodies: none
#include "FreeFunction_5d6590.h"

// Resolves a_pair->first via Helper1e1fd0 when non-null and type1A != 0x29, then passes any non-null result to Helper150b80; always returns 1.
// NOTE: dereferences a_pair without a null check.
std::uint32_t Function5d6590(void* a_unused, const Pair5d6590* a_pair)
{
    (void)a_unused;
    First5d6590* first = a_pair->first;
    if (first != nullptr && first->type1A != 0x29u) {
        void* second = (a_pair->second != nullptr) ? a_pair->second->inner00 : nullptr;
        void* resolved = Helper1e1fd0(first, second);
        if (resolved != nullptr) {
            Helper150b80(resolved);
        }
    }
    return 1u;
}
