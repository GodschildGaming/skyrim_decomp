// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// 0x4a9b30 BSTempEffect::Function4a9b30
#include "BSTempEffect_4a9b30.h"

// Searches the global temp effect array by ID and assigns a retained reference to the output pointer.
bool BSTempEffect::Function4a9b30(TempEffectPtr& a_out, std::uint32_t a_id, bool a_useAltCount)
{
    bool found = false;
    for (std::uint32_t i = 0; i < (a_useAltCount ? g_tempEffectCountB : g_tempEffectCountA) && !found; ++i) {
        BSTempEffect* effect = g_tempEffects[i];
        if (effect->id == a_id) {
            a_out = effect;
            found = true;
        }
    }
    return found;
}
