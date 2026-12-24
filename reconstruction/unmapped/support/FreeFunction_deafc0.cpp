// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdeafc0 Functiondeafc0
// Adapted bodies: none.
#include "FreeFunction_deafc0.h"
#include <intrin.h>

// Insert a missing key and release the temporary reference.
void Functiondeafc0(Indexdeafc0* owner, unsigned high, unsigned low, void* value)
{
    auto key = (std::uint64_t(high) << 32) + low;
    auto* index = owner->index;
    Cursordeafc0 cursor;
    Finddeafc0(index, &cursor, &key);
    if (cursor.range && *cursor.range && cursor.position <= (*cursor.range)->end)
        return;

    std::uintptr_t tagged;
    Wrapdeafc0(&tagged, value);
    Insertdeafc0(index, &key, &tagged);
    auto* ref = reinterpret_cast<Refdeafc0*>(tagged & ~std::uintptr_t(3));
// Release the temporary shared reference.
    if (_InterlockedExchangeAdd(&ref->refs, -1) == 1)
        g_pooldeafc0->methods->release(g_pooldeafc0, ref);
}
