// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92660 g_GrabActorEffectRegistration (initializer)
// CI hash: 0x92660 ??__Eg_GrabActorEffectRegistration@@YAXXZ
// Adapted bodies: none.
#include "GrabActorEffect_92660.h"

// Register the grab actor factory and its cast check at startup.
GrabActorEffectRegistrar g_GrabActorEffectRegistration{
    45, GrabActorEffect::Create, GrabActorEffect::CheckCast, nullptr
};
