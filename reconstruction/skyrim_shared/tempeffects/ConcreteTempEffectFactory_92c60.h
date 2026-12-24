// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; fo4-private names through the included header).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710), with this factory's own class, number and name.
// SPDX-License-Identifier: CC0-1.0
// ShaderReferenceEffect: EXE_RTTI
// Adapted bodies: only in the .cpp (the definition of the static factory, from its twin 0x87710); this header defines no function.
#pragma once

#include "ConcreteTempEffectFactory.h"

// The effect this factory creates; it is needed as a template argument only.
class ShaderReferenceEffect;
