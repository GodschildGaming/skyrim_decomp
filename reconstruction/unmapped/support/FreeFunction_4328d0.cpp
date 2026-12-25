// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4328d0 Function4328d0
// Adapted bodies: none.
#include "FreeFunction_4328d0.h"

// Resolves optional morph extra data on a_node and updates its dynamic shape with a_weight.
void Function4328d0(void* a_unused, Node_4328d0* a_node, float a_weight)
{
    (void)a_unused;
    if (!a_node) {
        return;
    }
    if (a_weight >= 0.0f) {
        DynShape_4328d0* shape = AsDynShape_4328d0(a_node);
        if (shape) {
            MorphExtra_4328d0* extra = GetExtraData_4328d0(a_node, &g_morphKey_4328d0);
            if (extra) {
                MorphGuard_4328d0 guard;
                void* morphData = ResolveMorph_4328d0(extra, &guard);
                void* target = a_node->GetTarget();
                if (target) {
                    ApplyMorph_4328d0(target, morphData, 0u);
                }
            }
            UpdateShape_4328d0(shape, a_node, a_weight);
        }
    }
}
