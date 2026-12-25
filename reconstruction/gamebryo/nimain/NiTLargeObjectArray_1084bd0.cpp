// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings and community declarations through the included headers; the pinned image listing).
// Code origin: no body is written here; the array templates come from the merged bssystem/NiStream_ee3980.h and the element from the merged bshavok/hkNiTriStripsData_2f8c30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1084bd0 NiTLargeObjectArray<hkNiTriStripsData>::dtor_deleting
// CI hash: 0x1084bd0 ??_G?$NiTLargeObjectArray@VhkNiTriStripsData@@@@UEAAPEAXI@Z
// Adapted bodies: none in this file; the included bssystem/NiStream_ee3980.h names the sources of NiTNewInterface::Deallocate, of the array destructor and of NiPointer.
#include "NiTLargeObjectArray_1084bd0.h"

// The strip mesh array of a Havok strips shape. The constructor is instantiated only so that the compiler emits the
// array's virtual table and, with it, the deleting destructor that this file is compared for.
template NiTLargeObjectArray<hkNiTriStripsData>::NiTLargeObjectArray(std::uint32_t, std::uint32_t);
