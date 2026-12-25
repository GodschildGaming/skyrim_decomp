// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1038d10 Function1038d10
// Adapted bodies: none.
#include "FreeFunction_1038d10.h"

// Expand two packed channels into sixteen four-component samples.
void Function1038d10(float* output, const Packed_1038d10* channels)
{
    for (std::size_t shift = 16; shift < 64; shift += 3) {
        float x = decode_1038d10(channels, (channels[0] >> shift) & 7);
        float y = decode_1038d10(channels + 1, (channels[1] >> shift) & 7);
        // Store one complete sample without alignment requirements.
        _mm_storeu_ps(output, _mm_set_ps(1.0f, 0.0f, y, x));
        output += 4;
    }
}
