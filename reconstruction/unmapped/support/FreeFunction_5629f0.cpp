// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5629f0 Function5629f0
// Adapted bodies: none.
#include "FreeFunction_5629f0.h"

// Locks a_mgr->lock68, searches entries50 for an entry with bit 1 of flags3C clear matching a_key, copies its triple into a_out, and clears bit 6 of flags3C unless bit 10 is set.
bool Function5629f0(Manager5629f0* a_mgr, void* a_key, Out5629f0* a_out)
{
    // NOTE: original function does not check a_mgr, entries50, individual entries, or a_out for null.
    LockGuard5629f0 guard(a_mgr->lock68);
    bool found = false;

    std::uint32_t count = a_mgr->count60;
    for (std::uint32_t i = 0u; i < count; ++i) {
        Entry5629f0* entry = a_mgr->entries50[i];
        if ((static_cast<std::uint8_t>(~(entry->flags3C >> 1u)) & 1u) != 0u && entry->key10 == a_key) {
            a_out->field00 = entry->field18;
            a_out->field04 = entry->field1C;
            a_out->field08 = entry->field20;
            std::uint32_t flags = entry->flags3C;
            if ((static_cast<std::uint8_t>(flags >> 10u) & 1u) == 0u) {
                entry->flags3C = flags & ~0x40u;
            }
            found = true;
            break;
        }
    }

    return found;
}
