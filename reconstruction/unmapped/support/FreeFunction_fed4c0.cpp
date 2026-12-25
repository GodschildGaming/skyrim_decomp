// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfed4c0 Functionfed4c0
// Adapted bodies: none.
#include "FreeFunction_fed4c0.h"

// Update a matching key or insert a new node at the head of its bucket.
void Functionfed4c0(Tablefed4c0* table, const void* key, unsigned value)
{
    unsigned index = table->bucket(key);
    for (auto* node = table->buckets[index]; node; node = node->next) {
        if (table->equal(key, node->key)) {
            node->value = value;
            return;
        }
    }

    auto* node = table->createNode();
    table->initialize(node, key, value);
    node->next = table->buckets[index];
    table->buckets[index] = node;
    ++table->count;
}
