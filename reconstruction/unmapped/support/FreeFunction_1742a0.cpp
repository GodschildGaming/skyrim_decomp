// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1742a0 Function1742a0
// Adapted bodies: none.
#include "FreeFunction_1742a0.h"

// Copy the resolved coordinates or use the default point when lookup fails.
extern "C" void Function1742a0(void* owner, Point_1742a0* out)
{
    auto entry = find_1742a0(owner, 170);
    if (entry && entry->handle) {
        auto record = resolve_1742a0(entry->handle, 0, 0);
        if (record) {
// Load all four components without assuming alignment.
            const auto point = _mm_loadu_ps(record->values);
// Store the first coordinate directly.
            _mm_store_ss(&out->x, point);
// Select the second coordinate for storage.
            _mm_store_ss(&out->y, _mm_shuffle_ps(point, point, 0x55));
// Select the third coordinate for storage.
            _mm_store_ss(&out->z, _mm_shuffle_ps(point, point, 0xaa));
            return;
        }
    }
    out->x = fallback_1742a0.x;
    out->y = fallback_1742a0.y;
    out->z = fallback_1742a0.z;
}
