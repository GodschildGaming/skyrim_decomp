// 0x5481b0 Function5481b0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_5481b0.h"

// Evaluates each non-null item in list, scales positive-weight results by 1/weight10, stores the minimum finite result in *outMin, and returns true if any entry succeeded.
// NOTE: original function does not check list or outMin for null.
bool Function5481b0(List_5481b0* list, void* ctx, float* outMin)
{
    float best = FLT_MAX;
    float value = FLT_MAX;

    for (std::uint32_t i = 0u; i < list->count18; ++i) {
        Item_5481b0* item = list->entries08[i].item00;
        if (item != nullptr && Eval_5481b0(item, ctx, &value)) {
            float weight = list->entries08[i].weight10;
            if (weight > FLT_EPSILON) {
                value /= weight;
            }
            if (value < best) {
                best = value;
            }
        }
    }

    if (best == FLT_MAX) {
        return false;
    }
    *outMin = best;
    return true;
}
