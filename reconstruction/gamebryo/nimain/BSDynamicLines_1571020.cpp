// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the base class and the stream come from the merged header of 0xefc150.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1571020 BSDynamicLines_1571020::LoadBinary
// CI hash: 0x1571020 ?LoadBinary@BSDynamicLines_1571020@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: ReadValues in the header, whose shape is that of SaveBinaryValue of 0xf171e0 (unmapped/support/NiTriShapeData_f171e0.h)
#include "BSDynamicLines_1571020.h"

// Loads the base geometry and the size and bytes of the changing vertex data, then has the renderer read its part.
void BSDynamicLines_1571020::LoadBinary(NiStream& a_stream)
{
    BSGeometry_efc150::LoadBinary(a_stream);
    ReadValues(a_stream.iStr, &dynamicDataSize);
    ReadValues(a_stream.iStr, dynamicData, dynamicDataSize);
    // Each line has two indices.
    rendererData = g_geometryRenderer331d7c0->CreateLines(a_stream, vertexDesc, vertexCount, lineCount * 2);
}
