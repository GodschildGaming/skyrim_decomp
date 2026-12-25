// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_7_f4.cpp:169
// 0x7bcb10 Function7bcb10
// CI hash: 0x7bcb10 ?Function7bcb10@@YA?AV?$BSPointerHandle@VTESObjectREFR@@@@PEAVTESObjectREFR@@PEAVTESPackage@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_7bcb10.h"

// The object at the package's place, or else the one the given object is linked to.
BSPointerHandle<TESObjectREFR> Function7bcb10(TESObjectREFR* a_ref, TESPackage* a_package)
{
    ScopedRefPtr                   place;
    BSPointerHandle<TESObjectREFR> result(0);
    if (a_package->packageLocation) {
        place = a_package->packageLocation->Function4a3550();
    }
    if (!place.ref) {
        place = a_ref->GetLinkedRef(nullptr);
    }
    if (place.ref) {
        result = place.ref->CreateRefHandle();
    }
    return result;
}
