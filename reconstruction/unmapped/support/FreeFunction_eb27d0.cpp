// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb27d0 Functioneb27d0

#include "FreeFunction_eb27d0.h"

// Allocates a pooled string entry, copies a_src into it, links it into the bucket list for a_bucket, and stores it in *a_outEntry.
void Functioneb27d0(Entry_eb27d0** a_outEntry, const char* a_src, std::uint32_t a_bucket, std::uint32_t a_len, std::uint32_t a_allocLen, bool a_wide)
{
    Entry_eb27d0** const table = GetTable_eb2af0();
    const std::uint32_t  totalSize = a_allocLen + 0x18u;
    if (g_poolState369ac98 != 2u) {
        InitPool_cde810(&g_pool369a810, &g_poolState369ac98);
    }

    Entry_eb27d0* const entry = static_cast<Entry_eb27d0*>(Alloc_cde250(&g_pool369a810, totalSize, 0u, false));
    // NOTE: original function does not check entry, table, or a_outEntry for null.
    entry->len10 = a_len;
    CopyStr_10c240(entry->text18, a_allocLen, a_src, a_allocLen);

    entry->flags08 = (a_bucket << 16) | (static_cast<std::uint32_t>(a_wide) << 15) | 1u;
    Entry_eb27d0** const slot = &table[a_bucket];
    entry->next00 = *slot;
    *slot = entry;
    *a_outEntry = entry;
}
