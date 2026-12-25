// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1569380 Function1569380
// Adapted bodies: none
#include "FreeFunction_1569380.h"

// Counts lights selected by a_mask (skipping null or repeats of the last counted light) that satisfy the light predicates and a_property->IsValidLight.
std::uint32_t Function1569380(const LightMask1569380* a_mask, ShaderProperty1569380* a_property)
{
    std::uint32_t count = 0;
    SceneNode1569380* const node = gSceneNode1569380;
    if (node->unk158 > 0) {
        Light1569380* prevLight = nullptr;
        for (std::uint32_t i = 0; i < 10; ++i) {
            if ((a_mask->lightMask & (1u << i)) > 0) {
                Light1569380* const light = node->GetLight(i);
                if (light && light != prevLight) {
                    if (light->Unk_08() || light->Unk_05() || light->Unk_07()) {
                        if (a_property->IsValidLight(light)) {
                            ++count;
                            prevLight = light;
                        }
                    }
                }
            }
        }
    }
    return count;
}
