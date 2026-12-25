// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling names; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf156b0 NiParticleMeshesData_f156b0::SetActiveVertexCount
// CI hash: 0xf156b0 ?SetActiveVertexCount@NiParticleMeshesData_f156b0@@UEAAXG@Z
// Adapted bodies: none
#include "NiParticleMeshesData_f156b0.h"

// Detaches the particle meshes from the new count up to the old one, then sets the count.
void NiParticleMeshesData_f156b0::SetActiveVertexCount(std::uint16_t a_count)
{
    for (std::uint16_t i = a_count; i < numVertices; ++i) {
        m_spParticleMeshes->DetachChildAt2(i);
    }
    NiParticlesData_f156b0::SetActiveVertexCount(a_count);
}
