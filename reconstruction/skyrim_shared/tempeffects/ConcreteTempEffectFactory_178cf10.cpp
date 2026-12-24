// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included header).
// Code origin: original; one static object of each factory type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_debrisFactory, g_decalFactory, g_defaultFactory, g_geometryDecalFactory, g_weaponBloodFactory: GUESS(low); named after the effect type of each
// 0x178cf10 g_debrisFactory (teardown)
// CI hash: 0x178cf10 ??__Fg_debrisFactory@@YAXXZ
// 0x178cf60 g_decalFactory (teardown)
// CI hash: 0x178cf60 ??__Fg_decalFactory@@YAXXZ
// 0x178cfb0 g_defaultFactory (teardown)
// CI hash: 0x178cfb0 ??__Fg_defaultFactory@@YAXXZ
// 0x178d000 g_geometryDecalFactory (teardown)
// CI hash: 0x178d000 ??__Fg_geometryDecalFactory@@YAXXZ
// 0x178d0a0 g_weaponBloodFactory (teardown)
// CI hash: 0x178d0a0 ??__Fg_weaponBloodFactory@@YAXXZ
#include "ConcreteTempEffectFactory_178cf10.h"

// One factory for each type of plain effect.
static BSTempEffectFactory<kDebris> g_debrisFactory;
static BSTempEffectFactory<kDecal> g_decalFactory;
static BSTempEffectFactory<kDefault> g_defaultFactory;
static BSTempEffectFactory<kGeometryDecal> g_geometryDecalFactory;
static BSTempEffectFactory<kWeaponBlood> g_weaponBloodFactory;
