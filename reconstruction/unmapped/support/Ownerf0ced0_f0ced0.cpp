// Source exposure: mixed (binary-analysis of the pinned image; names from unmapped/wrappers/FreeFunction_f0cfe0.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf0ced0 Calleef0ced0
// CI hash: 0xf0ced0 ?Calleef0ced0@@YAXXZ
// Adapted bodies: none.
#include "Ownerf0ced0_f0ced0.h"

// guess: records that it has run and stores in g_indexf0cfe0 a value for the processor's features: k3DNow when the
// processor has the extended query and it reports bit 31; otherwise, without MMX, kBasicCmov or kBasic by CMOV; with MMX, kMmx without CMOV,
// else kSse or kMmxCmov by SSE. An exception in the first query or the feature query stores kNoFeatures.
void Calleef0ced0()
{
    g_initf0cfe0 = true;
    // NOTE: original protects the first query and the feature query separately; the extended query is not protected.
    __try {
        // The processor identification intrinsic has no standard C++ form.
        __cpuid(g_cpuInfo331da10, kHighestLeaf);
    } __except (kExecuteHandler) {
        g_indexf0cfe0 = kNoFeatures;
        return;
    }
    if (static_cast<std::uint32_t>(g_cpuInfo331da10[0]) >= static_cast<std::uint32_t>(kExtendedLeaf)) {
        // The processor identification intrinsic has no standard C++ form.
        __cpuid(g_cpuInfo331da10, kExtendedLeaf);
        if (g_cpuInfo331da10[3] < 0) {
            g_indexf0cfe0 = k3DNow;
            return;
        }
    }
    __try {
        // The processor identification intrinsic has no standard C++ form.
        __cpuid(g_cpuInfo331da10, kFeatureLeaf);
    } __except (kExecuteHandler) {
        g_indexf0cfe0 = kNoFeatures;
        return;
    }
    const int features = g_cpuInfo331da10[3];
    if (!(features & kMmxBit)) {
        g_indexf0cfe0 = (features & kCmovBit) ? kBasicCmov : kBasic;
        return;
    }
    if (!(features & kCmovBit)) {
        g_indexf0cfe0 = kMmx;
        return;
    }
    g_indexf0cfe0 = kMmxCmov;
    if (features & kSseBit) {
        g_indexf0cfe0 = kSse;
    }
}
