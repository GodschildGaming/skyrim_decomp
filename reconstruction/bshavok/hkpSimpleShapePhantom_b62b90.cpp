// Source exposure: mixed (sibling decompilation source and structures; community declarations; CrashLogger PDB layout; 2013 map symbol names; the pinned image listing and its run-time type information).
// Code origin: adapted from the sibling decompilation's hkpSimpleShapePhantom::deallocateInternalArrays; the array release is ClearAndDeallocate of the merged bshavok/hkHeapArray_b96a60.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpsimpleshapephantom.cpp:803
// Adapted bodies: hkpSimpleShapePhantom::DeallocateInternalArrays, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpsimpleshapephantom.cpp:803 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xb62b90 hkpSimpleShapePhantom::DeallocateInternalArrays
// CI hash: 0xb62b90 ?DeallocateInternalArrays@hkpSimpleShapePhantom@@UEAAXXZ
#include "hkpSimpleShapePhantom_b62b90.h"

// Gives back the storage of the collision list if the list is empty, then lets the base class do the same for its arrays.
void hkpSimpleShapePhantom::DeallocateInternalArrays()
{
    if (collisionDetails._size == 0) {
        collisionDetails.ClearAndDeallocate();
    }
    hkpShapePhantom::DeallocateInternalArrays();
}
