// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x809100 Function809100
// Adapted bodies: none.
#include "FreeFunction_809100.h"

// Read both values and restore the default when a positive rate is cleared.
void Function809100(Values809100* values, void* stream)
{
    float inputRate;
    float inputScale = 1.0f;
    read_809100(stream, &inputRate, sizeof(float), alignof(float));
    read_809100(stream, &inputScale, sizeof(float), alignof(float));
    const float rate = inputRate;
    const float scale = inputScale;
    if (rate > 0.0f)
        apply_809100(&controller_809100, rate, false);
    else if (!(values->rate <= 0.0f))
        apply_809100(&controller_809100, 1.0f, false);
    values->rate = rate;
    values->scale = scale;
}
