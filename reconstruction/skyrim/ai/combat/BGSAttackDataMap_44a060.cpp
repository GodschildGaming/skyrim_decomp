// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44a060 BGSAttackDataMap::BGSAttackDataMap
// CI hash: 0x44a060 ??0BGSAttackDataMap@@QEAA@XZ
// Adapted bodies: BSTHashMap::BSTHashMap is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT).
#include "BGSAttackDataMap_44a060.h"

// Sets a new object to its starting values.
BGSAttackDataMap::BGSAttackDataMap() :
    attackDataMap(&g_mapEnd20b0f0c),
    defaultDataRace(nullptr)
{
}
