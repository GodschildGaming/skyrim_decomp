// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers and the other public sibling decompilations through the included headers; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:553
// 0xfa34f0 NiMeshPSysData::RemoveParticle
// CI hash: 0xfa34f0 ?RemoveParticle@NiMeshPSysData@@UEAAXG@Z
// 0xfa3e90 NiMeshPSysData::AddToPool
// CI hash: 0xfa3e90 ?AddToPool@NiMeshPSysData@@QEAAXIV?$NiPointerfa34f0@VNiAVObject@@@@@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiMeshPSysData_fa34f0.h"

// Removes one particle. The last particle's mesh takes its place, and its own mesh goes back to the pool of its generation.
void NiMeshPSysData::RemoveParticle(std::uint16_t a_particle)
{
    const std::uint16_t last = activeVertices - 1;
    const std::uint16_t generation = particleInfo[a_particle].generation;
    NiPSysData::RemoveParticle(a_particle);

    NiPointer<NiAVObject> removed;
    if (a_particle == last) {
        particleMeshes->DetachChildAt1(last, removed);
    } else {
        NiPointer<NiAVObject> lastMesh;
        particleMeshes->DetachChildAt1(last, lastMesh);
        particleMeshes->DetachChildAt1(a_particle, removed);
        particleMeshes->SetAt2(a_particle, lastMesh);
        lastMesh = nullptr;
    }

    NiObjectGarbage::Add(NiPointer<NiRefObject>(removed));
    AddToPool(generation, removed);
}

// Puts a mesh into the pool at a_index, unless there is no such pool or the pool is full.
void NiMeshPSysData::AddToPool(std::uint32_t a_index, NiPointerfa34f0<NiAVObject> a_mesh)
{
    if (a_index >= poolCount) {
        return;
    }
    NiTArrayfa3e90<NiAVObject>* pool = pools[a_index];
    if (!pool) {
        return;
    }
    if (pool->size < pool->maxSize) {
        pool->Add(a_mesh);
    }
}
