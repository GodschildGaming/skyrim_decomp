// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and changed after the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:345 (a similar body of a later game)
// 0xf0abb0 NiGeometry::LinkObject
// CI hash: 0xf0abb0 ?LinkObject@NiGeometry@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiGeometry::LinkObject follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the bound check and the properties are Skyrim's.
#include "NiGeometry_f0abb0.h"

// Turns the stored links into pointers: the vertex data, the skin and two properties, of which the last one is
// attached through the virtual call.
void NiGeometry::LinkObject(NiStream& a_stream)
{
    NiAVObject::LinkObject(a_stream);

    spModelData = static_cast<NiGeometryData*>(a_stream.GetObjectFromLinkID());
    if (!IsPointOk(spModelData->bound.center)) {
        // A file with broken numbers in its bound gets an empty one at the origin.
        NiBound empty;
        spModelData->bound.SetCenterAndRadius(empty.GetCenter(), empty.GetRadius());
    }

    spSkinInstance = static_cast<NiSkinInstance*>(a_stream.GetObjectFromLinkID());
    spProperties[1] = a_stream.GetObjectFromLinkID();
    AttachProperty(static_cast<NiAlphaProperty*>(a_stream.GetObjectFromLinkID()));
}
