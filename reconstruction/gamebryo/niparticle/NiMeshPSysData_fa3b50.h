// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names, sibling names, community headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshPSysData, NiTObjectArray: EXE_RTTI
// NiMeshPSysData::NiMeshPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// m_spParticleMeshes, m_bFillPoolsOnLoad, m_uiDefaultPoolSize, m_kPools: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Partial view: NiMeshPSysData_fa30f0.h in this folder has the class on another base view, without the pool members.
// NiAVObject: EXE_RTTI; only named here
// NiPSysData, NiTPrimitiveArray and NiPointer come from the included headers, labelled there. The image space header is
// used for its array and pointer only: it has the array with a start size, which this constructor needs.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/niparticle/NiPSysData_fab530.h"
#include "skyrim_shared/forms/TESImagespaceManager_14ed370.h"

class NiAVObject;
template <class T>
class NiTObjectArray;

// The data of a particle system whose particles are meshes, taken from pools of ready-made objects.
class NiMeshPSysData : public NiPSysData
{
public:
    NiMeshPSysData();  // compared: 0xfa3b50

    NiPointer<NiAVObject> m_spParticleMeshes;                                 // A8
    bool m_bFillPoolsOnLoad;                                                  // B0
    std::uint32_t m_uiDefaultPoolSize;                                        // B4
    NiTPrimitiveArray<NiTObjectArray<NiPointer<NiAVObject>>*> m_kPools;       // B8
};
static_assert(offsetof(NiMeshPSysData, m_spParticleMeshes) == 0xA8, "NiMeshPSysData::m_spParticleMeshes offset");
static_assert(offsetof(NiMeshPSysData, m_bFillPoolsOnLoad) == 0xB0, "NiMeshPSysData::m_bFillPoolsOnLoad offset");
static_assert(offsetof(NiMeshPSysData, m_uiDefaultPoolSize) == 0xB4, "NiMeshPSysData::m_uiDefaultPoolSize offset");
static_assert(offsetof(NiMeshPSysData, m_kPools) == 0xB8, "NiMeshPSysData::m_kPools offset");
