// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x174210 Function174210
// Adapted bodies: none.
#include "FreeFunction_174210.h"

// Copy the first three components of entry 170 or use the default vector.
void Function174210(void* owner, Vector174210* output)
{
    auto* entry = Lookup174210(owner, 170);
    if (entry && entry->source174210) {
        auto* values = ReadVector174210(entry->source174210, 0, 0);
        if (values) {
// Capture all components before writing potentially overlapping output.
            const auto vector = _mm_loadu_ps(values);
// Store each requested component separately.
            _mm_store_ss(&output->x174210, vector);
// Select the second component for scalar storage.
            _mm_store_ss(&output->y174210, _mm_shuffle_ps(vector, vector, 0x55));
// Select the third component for scalar storage.
            _mm_store_ss(&output->z174210, _mm_shuffle_ps(vector, vector, 0xaa));
            return;
        }
    }
    output->x174210 = g_default174210.x174210;
    output->y174210 = g_default174210.y174210;
    output->z174210 = g_default174210.z174210;
}
