// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92f90 g_ValueAndConditionsEffectRegistration (initializer)
// CI hash: 0x92f90 ??__Eg_ValueAndConditionsEffectRegistration@@YAXXZ
// Adapted bodies: none.
#include "ValueAndConditionsEffect_92f90.h"

// Register the value and conditions factory and its target check at startup.
ValueAndConditionsEffectRegistrar g_ValueAndConditionsEffectRegistration{
    31, ValueAndConditionsEffect::Create, nullptr, ValueAndConditionsEffect::CheckTarget
};
