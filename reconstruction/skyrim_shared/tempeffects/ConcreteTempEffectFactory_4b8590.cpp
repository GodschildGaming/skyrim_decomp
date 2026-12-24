// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4b8590 ConcreteTempEffectFactory<BSTerrainEffect, 0>::~ConcreteTempEffectFactory
// CI hash: 0x4b8590 ??1?$ConcreteTempEffectFactory@VBSTerrainEffect@@$0A@@@UEAA@XZ
// Adapted bodies: none.
#include "ConcreteTempEffectFactory_4b8590.h"

// CrashLogger names 0x4b8590 a constructor. It is a destructor here: the vftables are stored derived first, then base.
// The factory of the terrain effect; the body is in the template.
template ConcreteTempEffectFactory<BSTerrainEffect, 0>::~ConcreteTempEffectFactory();
