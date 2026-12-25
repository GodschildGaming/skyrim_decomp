// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the destructor follows the merged unit unmapped/support/BSParticleShaderProperty_1533a60, which compares its deleting twin at 0x1533a60; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSParticleShaderProperty::~BSParticleShaderProperty from reconstruction/unmapped/support/BSParticleShaderProperty_1533a60.cpp (CC0-1.0)
// 0x1532b80 BSParticleShaderProperty::~BSParticleShaderProperty
// CI hash: 0x1532b80 ??1BSParticleShaderProperty@@UEAA@XZ
#include "BSParticleShaderProperty_1532b80.h"

// Drops the first reference, and frees the shared buffer when the last property goes away.
BSParticleShaderProperty::~BSParticleShaderProperty()
{
    refPtr140.Clear();
    g_particleSharedRefCount -= 1;
    if (g_particleSharedRefCount == 0) {
        delete g_particleSharedBuffer;
        g_particleSharedBuffer = nullptr;
    }
}
