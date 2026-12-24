// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; fo4-private names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// sSPGTempEffectFactory: SYMBOLS(tesv-2013-map)
// 0x87710 sSPGTempEffectFactory (initialiser)
// CI hash: 0x87710 ??__EsSPGTempEffectFactory@@YAXXZ
// Adapted bodies: none.
#include "ConcreteTempEffectFactory_87710.h"

// Registers the factory under number 6 at start-up; the teardown at 0x178d250 removes it.
static ConcreteTempEffectFactory<BSTempEffectSPG, 6> sSPGTempEffectFactory;
