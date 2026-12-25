// 0x2a7af0 Function2a7af0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_2a7af0.h"

// Updates the first or last keyframe value when the normalized time ratio is at an endpoint.
void Function2a7af0(const TimeScale_2a7af0* scale, const KeyHolder_2a7af0* holder, float newValue) {
    float ratio = g_timeNumer_2a7af0 / scale->duration24;
    if (ratio != 0.0f && ratio != 1.0f) {
        return;
    }

    std::uint32_t count;
    AnimKey_2a7af0* keys;
    if (holder->array20) {
        count = holder->array20->count10;
        keys = holder->array20->keys18;
    } else {
        count = 0;
        keys = nullptr;
    }

    std::int32_t idx = 0;
    if (ratio == 0.0f) {
        idx = 0;
    } else if (ratio == 1.0f) {
        idx = static_cast<std::int32_t>(count) - 1;
    }
    // NOTE: original writes keys[idx].value04 unconditionally even if holder->array20 is null.
    keys[idx].value04 = newValue;
}
