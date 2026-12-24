// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3c87b0 TESNPC_3c87b0::GetTintValue3c87b0
// CI hash: 0x3c87b0 ?GetTintValue3c87b0@TESNPC_3c87b0@@QEAAMF@Z
// Adapted bodies: none.
#include "TESNPC_3c87b0.h"

// How strong a tint is, from 0 to 1. A tint the face does not have comes from the race.
float TESNPC_3c87b0::GetTintValue3c87b0(std::int16_t a_index)
{
    float value = 0.0f;
    bool  found = false;
    if (tintLayers) {
        const std::uint32_t count = tintLayers->size;
        for (std::uint32_t i = 0; !found && i < count; ++i) {
            const TintLayer_3c87b0* const layer = tintLayers->entries[i];
            if (layer->index == a_index) {
                found = true;
                value = layer->percent * 0.01f;
            }
        }
    }
    if (!found && race) {
        DefaultTint_3c87b0* const tint = race->FindDefaultTint(a_index);
        if (tint) {
            return tint->GetValue();
        }
    }
    return value;
}
