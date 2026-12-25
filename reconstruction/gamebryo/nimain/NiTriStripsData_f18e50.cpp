// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin 0xf19280 (reconstruction/unmapped/support/NiTriStripsData_f19280.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf18e50 NiTriStripsData_f18e50::~NiTriStripsData_f18e50
// CI hash: 0xf18e50 ??1NiTriStripsData_f18e50@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0xf19280 (reconstruction/unmapped/support/NiTriStripsData_f19280.cpp).
#include "NiTriStripsData_f18e50.h"

// In a group, gives back one reference for each array; otherwise frees both arrays.
NiTriStripsData_f18e50::~NiTriStripsData_f18e50()
{
    if (GetGroup()) {
        GetGroup()->DecRefCount();
        GetGroup()->DecRefCount();
    } else {
        NiFree(stripLengths);
        NiFree(stripLists);
    }
}
