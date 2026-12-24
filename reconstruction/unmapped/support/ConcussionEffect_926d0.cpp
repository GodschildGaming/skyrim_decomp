// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926d0 ConcussionEffect::Initialize
// Adapted bodies: none.
#include "ConcussionEffect_926d0.h"

#include <new>

alignas(ConcussionEffectRegistrar) unsigned char g_concussionEffectRegistrarStorage[sizeof(ConcussionEffectRegistrar)];

// Register the concussion factory and clear the two alternate factory slots.
void ConcussionEffect::Initialize()
{
    new (g_concussionEffectRegistrarStorage) ConcussionEffectRegistrar(
        archetype, &Create, nullptr, nullptr);
}
