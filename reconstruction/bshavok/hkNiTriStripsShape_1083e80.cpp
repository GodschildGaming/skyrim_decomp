// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings, symbol tables and community declarations through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing, its virtual tables and type information; the array and its element come from the merged headers bssystem/NiStream_ee3980.h and bshavok/hkNiTriStripsData_2f8c30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1083e80 hkNiTriStripsShape::~hkNiTriStripsShape
// CI hash: 0x1083e80 ??1hkNiTriStripsShape@@UEAA@XZ
// Adapted bodies: none in this file; the included header bssystem/NiStream_ee3980.h names the sources of NiTNewInterface::Deallocate (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381, CC0-1.0), of the array destructor and of NiPointer.
#include "hkNiTriStripsShape_1083e80.h"

// Has no step of its own: the array of strip meshes and the bases clean up after themselves.
hkNiTriStripsShape::~hkNiTriStripsShape() {}
