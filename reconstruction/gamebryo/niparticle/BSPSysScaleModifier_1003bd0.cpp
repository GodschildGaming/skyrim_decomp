// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_e_o2.cpp:392
// 0x1003bd0 BSPSysScaleModifier::Update
// CI hash: 0x1003bd0 ?Update@BSPSysScaleModifier@@UEAA_NMPEAUParticleData@@@Z
// Adapted bodies: BSPSysScaleModifier::Update follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPSysScaleModifier_1003bd0.h"

// Sets the size of every active particle from the scale curve at its relative age.
bool BSPSysScaleModifier::Update(float, ParticleData* a_data)
{
    float* sizes = a_data->sizes;
    if (sizes)
    {
        std::uint32_t count = a_data->activeCount;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            const ParticleRecord& particle = a_data->particles[i];
            sizes[i] = scales->Function1007700(particle.age / particle.lifeSpan);
        }
    }
    return true;
}
