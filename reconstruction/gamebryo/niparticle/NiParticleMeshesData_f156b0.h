// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling names; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData, NiParticlesData: EXE_RTTI
// NiParticleMeshesData_f156b0::SetActiveVertexCount, NiParticlesData_f156b0::SetActiveVertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name NG gives this slot, 25, in NiGeometryData
// maxNumVertices, numVertices: CRASHLOGGER_PDB(59818@2026.10.24)
// m_spParticleMeshes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in NiParticleMeshesData_f15600.h, a plain pointer here
// NiParticleMeshesData_f156b0, NiParticlesData_f156b0, unk10, unk14, unk7E, a_count: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1ed0.h"

// The merged NiParticlesData headers declare neither the vertex counts nor this slot.
class NiParticlesData_f156b0 : public NiObject
{
public:
    // Stores the active count, limited to the number of vertices there is room for.
    virtual void SetActiveVertexCount(std::uint16_t a_count)  // 25
    {
        if (a_count <= maxNumVertices) {
            numVertices = a_count;
        } else {
            numVertices = maxNumVertices;
        }
    }

    std::uint16_t unk10;           // 10
    std::uint16_t maxNumVertices;  // 12
    std::uint8_t  unk14[0x68];     // 14
    std::uint16_t numVertices;     // 7C
    std::uint8_t  unk7E[0x12];     // 7E
};
static_assert(sizeof(NiParticlesData_f156b0) == 0x90, "NiParticlesData size");

// The merged NiParticleMeshesData headers do not declare this override.
class NiParticleMeshesData_f156b0 : public NiParticlesData_f156b0
{
public:
    void SetActiveVertexCount(std::uint16_t a_count) override;  // compared: 0xf156b0

    NiNode* m_spParticleMeshes;  // 90
};
static_assert(offsetof(NiParticlesData_f156b0, numVertices) == 0x7C, "numVertices offset");
static_assert(sizeof(NiParticleMeshesData_f156b0) == 0x98, "NiParticleMeshesData size");
