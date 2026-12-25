// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x614e70 Function614e70
// Adapted bodies: none
#include "FreeFunction_614e70.h"

static inline std::uint32_t LookupEntry_614e70(Table_614e70* a_table, std::uint32_t a_id)
{
    std::uint32_t hash;
    HashId_614e70(&hash, a_id);
    Bucket_614e70* buckets = a_table->buckets58;
    if (buckets != nullptr) {
        Bucket_614e70* entry = &buckets[hash & (a_table->capacity3C - 1u)];
        if (entry->next08 != nullptr) {
            do {
                if (entry->key00 == a_id) {
                    return entry->value04;
                }
                entry = entry->next08;
            } while (entry != a_table->sentinel48);
        }
    }
    return 0u;
}

// Writes the entry count and each mapped identifier value to the output stream.
void Function614e70(Table_614e70* a_table, Stream_614e70* a_stream)
{
    const std::uint32_t count = a_table->count60 - 1u;
    WriteStream_614e70(a_stream, &count, 4u);

    for (std::uint32_t id = 1u; id < a_table->count60; ++id) {
        std::uint32_t mapped;
        if (IsTempId_614e70(g_dataHandler_614e70, id)) {
            mapped = id;
        } else {
            mapped = LookupEntry_614e70(a_table, id);
        }
        WriteStream_614e70(a_stream, &mapped, 4u);
    }
}
