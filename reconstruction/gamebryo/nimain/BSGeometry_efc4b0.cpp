// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, symbol-file and CrashLogger PDB names; sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf0c430 (reconstruction/gamebryo/nimain/NiGeometry_f0aa30.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xefc4b0 BSGeometry_efc4b0::BSGeometry_efc4b0
// CI hash: 0xefc4b0 ??0BSGeometry_efc4b0@@QEAA@XZ
// 0xefcbe0 BSGeometry_efc4b0::BSGeometry_efc4b0
// CI hash: 0xefcbe0 ??0BSGeometry_efc4b0@@QEAA@PEAX_K@Z
// Adapted bodies: the compared bodies, from their twin 0xf0c430 (reconstruction/gamebryo/nimain/NiGeometry_f0aa30.cpp); NiPointer and NiPoint3 come from the shared headers, which cite their sources.
#include "BSGeometry_efc4b0.h"

// Starts as an empty drawable: no buffers, no vertex layout, type 0.
BSGeometry_efc4b0::BSGeometry_efc4b0() :
    skinInstance(nullptr),
    rendererData(nullptr),
    unk140(nullptr),
    vertexDesc(0),
    type(0)
{
    properties[1] = nullptr;
    properties[0] = nullptr;
    flags109 &= static_cast<std::uint8_t>(~0x08u);
}

// Starts with the given buffers and vertex layout; the type is left for the derived constructor.
BSGeometry_efc4b0::BSGeometry_efc4b0(void* a_rendererData, std::uint64_t a_vertexDesc) :
    skinInstance(nullptr),
    rendererData(a_rendererData),
    unk140(nullptr),
    vertexDesc(a_vertexDesc)
{
    properties[1] = nullptr;
    properties[0] = nullptr;
    flags109 &= static_cast<std::uint8_t>(~0x08u);
}
