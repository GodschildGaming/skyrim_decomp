// Source exposure: mixed (the pinned image listing; the included header of the task queue).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x76ae90 Function76ae90
// CI hash: 0x76ae90 ?Function76ae90@@YA_NIMMI@Z
// Adapted bodies: none.
#include "FreeFunction_76ae90.h"

// Reports an id whose value is below the limit: directly while the state object counts something, otherwise
// through the task queue. Returns whether it did; one kind of value is ignored unless it is above zero.
bool Function76ae90(std::uint32_t a_kind, float a_value, float a_limit, std::uint32_t a_id)
{
    if ((a_kind != kPositiveKind || a_value > 0.0f) && a_value < a_limit) {
        if (g_state219e5c0->count160 > 0) {
            Function987240(a_id);
        } else {
            g_taskQueue3242650->Function669450(a_id);
        }
        return true;
    }
    return false;
}
