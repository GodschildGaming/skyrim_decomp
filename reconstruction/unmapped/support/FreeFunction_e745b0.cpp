// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe745b0 Functione745b0
// Adapted bodies: none.
#include "FreeFunction_e745b0.h"

// Look up a named entry, release the temporary key and copy a successful result.
bool Functione745b0(OwnerE745b0* owner, EntryE745b0* output, const char* name)
{
    if (!owner->map)
        return false;

    std::uintptr_t key;
    makeKeyE745b0(&key, name);
    auto* entry = lookupE745b0(owner->map, &key);
    auto* string = reinterpret_cast<StringE745b0*>(key & ~std::uintptr_t(3));
// Release the temporary key's shared reference atomically.
    if (_InterlockedExchangeAdd(&string->refs, -1) == 1)
        heapE745b0->table->release(heapE745b0, string);
    if (!entry)
        return false;

    assignE745b0(&output->name, &entry->name);
    output->first = entry->first;
    output->fourth = entry->fourth;
    output->second = entry->second;
    output->third = entry->third;
    return true;
}
