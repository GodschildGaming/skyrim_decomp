// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the wrapper comes from unmapped/support/FreeFunction_10a9340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10aa220 FillMeshCinfo10aa220
// CI hash: 0x10aa220 ?FillMeshCinfo10aa220@@YAXPEAVbhkCompressedMeshShape10a9340@@PEAUMeshShapeCinfo10aa220@@@Z
// Adapted bodies: none.
#include "FreeFunction_10aa220.h"

// Copies the mesh data, the radius and the vector at 0x120 into the settings.
void FillMeshCinfo10aa220(bhkCompressedMeshShape10a9340* a_shape, MeshShapeCinfo10aa220* a_cinfo)
{
    FillShapeCinfo_1082fb0(a_shape, &a_cinfo->unk00);
    const CompressedMesh10aa220* mesh = static_cast<const CompressedMesh10aa220*>(a_shape->referencedObject);
    a_cinfo->data = a_shape->data;
    a_cinfo->radius = mesh->radius;
    a_cinfo->unk20 = mesh->unk120;
}
