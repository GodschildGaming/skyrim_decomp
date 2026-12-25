// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2a7b50 Function2a7b50
// Adapted bodies: none
#include "FreeFunction_2a7b50.h"

// Reset the first or last keyframe color when the normalized time ratio is at an endpoint.
void Function2a7b50(const TimerCtrl_2a7b50* ctrl, const DataHolder_2a7b50* holder)
{
    float ratio = gTimeScale_2a7b50 / ctrl->duration24;
    if (ratio == 0.0f || ratio == 1.0f)
    {
        KeyTrack_2a7b50* track = holder->track28;
        std::int32_t count;
        KeyEntry_2a7b50* keys;
        if (track)
        {
            count = track->count10;
            keys = track->keys18;
        }
        else
        {
            count = 0;
            keys = nullptr;
        }
        std::int32_t idx = 0;
        if (ratio != 0.0f && ratio == 1.0f)
        {
            idx = count - 1;
        }
        // NOTE: original binary writes keys[idx].color04 without re-checking keys != nullptr.
        keys[idx].color04 = gColorReset_2a7b50;
    }
}
