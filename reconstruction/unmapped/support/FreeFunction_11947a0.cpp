// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11947a0 Function11947a0
// Adapted bodies: none
#include "FreeFunction_11947a0.h"

// Looks up an entry in the cache, retrying loads through primary and alternate sources while requested.
void* Function11947a0(Mgr_11947a0* a_mgr, const void* a_key)
{
    bool retry = false;
    Entry_11947a0* entry;
    do {
        void* found = Lookup_11947a0(&a_mgr->cache28, a_key, &entry);
        if (found != nullptr) {
            ++entry->refCount20;
            return found;
        }

        const std::uint64_t gen = a_mgr->gen20;
        if (TryLoad_11947a0(a_mgr, a_key, gen + 1u, GetFallback_11947a0(a_mgr), &retry) == nullptr) {
            if (!retry) {
                return nullptr;
            }
            TryLoad_11947a0(a_mgr, a_key, gen + 1u, a_mgr->alt6F8, &retry);
        }
    } while (retry);

    return nullptr;
}
