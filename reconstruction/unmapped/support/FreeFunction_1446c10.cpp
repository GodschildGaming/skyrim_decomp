// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1446c10 Job1446c10::Function1446c10
// Adapted bodies: none.
#include "FreeFunction_1446c10.h"

static inline unsigned long long ReadTotal1446c10(Source1446c10* provider)
{
    return provider->Total();
}

// Return the completion fraction capped at the configured limit, or zero for an empty source.
float Job1446c10::Function1446c10()
{
    if (IsComplete())
        return g_complete1446c10;
    if (ReadTotal1446c10(source)) {
        const auto done = completed;
        auto* provider = source;
        float fraction = static_cast<float>(done) / static_cast<float>(ReadTotal1446c10(provider));
        if (fraction > g_limit1446c10)
            return g_limit1446c10;
        return fraction;
    }
    return 0.0f;
}
