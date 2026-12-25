// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x614cf0 Function614cf0
// Adapted bodies: none
#include "FreeFunction_614cf0.h"

// Looks up key in the hash map, outputting its hash and mapped value when present.
static inline bool FindWithHash_614cf0(
    const HashMap_614cf0* map,
    std::uint32_t key,
    std::uint32_t* outHash,
    std::uint32_t* outValue)
{
    ComputeHash_ce2570(outHash, key);
    HashEntry_614cf0* entries = map->entries;
    if (entries != nullptr) {
        HashEntry_614cf0* entry = &entries[*outHash & (map->bucketCount - 1)];
        if (entry->next != nullptr) {
            do {
                if (entry->key == key) {
                    *outValue = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != map->sentinel);
        }
    }
    return false;
}

// Maps a form identifier to its assigned index, allocating and inserting bidirectional entries when absent.
std::uint32_t Function614cf0(MapOwner_614cf0* self, std::uint32_t formId)
{
    std::uint32_t result = formId;
    if (IsTempId_1c3680(g_dataHandler_614cf0, formId)) {
        return result;
    }
    std::uint32_t hash;
    if (!FindWithHash_614cf0(&self->forwardMap, result, &hash, &result)) {
        result = self->nextId;
        std::uint32_t assigned = result;
        self->nextId = result + 1;
        InsertPair_293160(&self->forwardMap, &formId, &assigned, &hash);
        InsertPair_293160(&self->reverseMap, &assigned, &formId, &hash);
    }
    return result;
}
