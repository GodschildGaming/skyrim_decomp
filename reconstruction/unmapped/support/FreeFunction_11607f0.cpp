// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11607f0 Function11607f0
// CI hash: 0x11607f0 ?Function11607f0@@YAXPEAUSource11607f0@@HHPEAURecord11607f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_11607f0.h"

// Read each record and embed both halves of its key.
void Function11607f0(Source11607f0* source, int first, int end, Record11607f0* output)
{
    auto* cursor = output + first;
    for (int i = first; i < end; ++i, ++cursor) {
// Prefetch the next cache region for streaming writes.
        _mm_prefetch(reinterpret_cast<const char*>(cursor + 4), _MM_HINT_NTA);
        auto key = source->ops->key(source, i);
        Record11607f0 record;
        source->ops->read(source, key, &record);
        record.lower.m128_u32[2] = static_cast<unsigned>(key);
        record.upper.m128_u32[1] = static_cast<unsigned>(key >> 32);
        *cursor = record;
    }
}
