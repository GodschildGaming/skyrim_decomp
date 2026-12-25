// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1aa30 Functionf1aa30
// Adapted bodies: none.
#include "FreeFunction_f1aa30.h"

#include <cstring>

// Look up text of the given length in the locked hash bucket and return the matching interned string, or nullptr.
char* Functionf1aa30(StringTable_f1aa30* self, const char* text, std::size_t length)
{
    std::uint32_t hash = ComputeHash_f1aa30(self, text, length);
    EnterCriticalSection(&self->lock);

    Bucket_f1aa30& bucket = self->buckets[hash];
    std::uint16_t count = bucket.count;
    for (std::uint32_t i = 0; i < count; ++i) {
        char* entry = bucket.entries[i];
        if (entry == text) {
            LeaveCriticalSection(&self->lock);
            return entry;
        }
        if (entry != nullptr) {
            const StringHeader_f1aa30* header = reinterpret_cast<const StringHeader_f1aa30*>(entry) - 1;
            if (header->length == length && std::strcmp(entry, text) == 0) {
                LeaveCriticalSection(&self->lock);
                return entry;
            }
        }
    }

    LeaveCriticalSection(&self->lock);
    return nullptr;
}
