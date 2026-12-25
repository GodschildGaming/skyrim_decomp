// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1083970 Function1083970
// Adapted bodies: none.
#include "FreeFunction_1083970.h"

// Snapshot two vectors under the optional owner lock or supply defaults.
void Function1083970(Source_1083970* source, Output_1083970* output)
{
    Update_1083970(source, output);
    __m128 first, second;
    if (auto* data = source->data) {
        Guard_1083970 guard(source->methods->getOwner(source));
// Copy the first potentially unaligned vector.
        first = _mm_loadu_ps(data->first);
// Copy the second vector under the same lock.
        second = _mm_loadu_ps(data->second);
    } else {
        first = fallback_1083970;
        second = first;
    }
// Output storage permits unaligned vectors.
    _mm_storeu_ps(output->first, first);
// Store the second unaligned vector.
    _mm_storeu_ps(output->second, second);
}
