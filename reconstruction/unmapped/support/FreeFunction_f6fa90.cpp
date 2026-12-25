// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf6fa90 Functionf6fa90
// Adapted bodies: none.
#include "FreeFunction_f6fa90.h"

// Clamp samples to the end keys and interpolate within the keyed interval.
Valuef6fa90* Functionf6fa90(Valuef6fa90* out, float time, const unsigned char* data, unsigned mode, unsigned count, unsigned char stride)
{
    if (count) {
        const auto* keys = reinterpret_cast<const Keyf6fa90*>(data);
        if (!(time >= keys->time)) {
            *out = keys->value;
            return out;
        }

        const auto* last = reinterpret_cast<const Keyf6fa90*>(&data[(count - 1) * stride]);
        if (time > last->time) {
            *out = last->value;
            return out;
        }

        unsigned index = 0;
        interpolatef6fa90(out, time, keys, mode, count, &index, stride);
        return out;
    }
    *out = fallbackf6fa90;
    return out;
}
