// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccbe60 Functionccbe60
// CI hash: 0xccbe60 ?Functionccbe60@@YAMPEAUMapccbe60@@I@Z
// Adapted bodies: none.
#include "FreeFunction_ccbe60.h"

// Look up an amount under the shared lock and return zero for missing values.
float Functionccbe60(Mapccbe60* map, unsigned key)
{
    Guardccbe60 guard(&globalLockccbe60);
    unsigned hash;
    Hashccbe60(&hash, key);
    Valueccbe60* result = nullptr;
    if (map->buckets) {
        auto* node = &map->buckets[hash & (map->capacity - 1)];
        if (node->next) {
            do {
                if (node->key == key) {
                    result = node->value;
                    break;
                }
                node = node->next;
            } while (node != map->end);
        }
    }
    return result ? result->amount : 0.0f;
}
