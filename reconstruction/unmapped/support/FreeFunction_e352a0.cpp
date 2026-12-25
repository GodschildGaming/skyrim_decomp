// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe352a0 Functione352a0
// Adapted bodies: none.
#include "FreeFunction_e352a0.h"

// Build a composite key and return the associated value when present.
void* Functione352a0(Lookup_e352a0* lookup, int index, const uintptr_t* text)
{
    lookup->key.index = index;
    assign_e352a0(&lookup->key.text, text);
    const auto* source = reinterpret_cast<const Text_e352a0*>(*text & ~uintptr_t(3));
    const auto hash = hash_e352a0(source->data, source->length & 0x7fffffffffffffffULL, 5381);
    lookup->key.hash = lookup->key.index + hash;
    const auto slot = find_e352a0(lookup, &lookup->key);
    auto* entry = slot >= 0 ? &lookup->table->entries[slot] : nullptr;
    auto* value = entry ? &entry->value : nullptr;
    return value ? *value : nullptr;
}
