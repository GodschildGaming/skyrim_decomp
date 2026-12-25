// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the start of the body follows the merged 0x10917a0 (reconstruction/bshavok/bhkConstraint_10917a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ecdf0 bhkConstraintChain_10ecdf0::IsEqual
// CI hash: 0x10ecdf0 ?IsEqual@bhkConstraintChain_10ecdf0@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: the base class test and the cast, from the merged 0x10917a0 (reconstruction/bshavok/bhkConstraint_10917a0.cpp)
#include "bhkConstraintChain_10ecdf0.h"

// Two chains are equal when their base parts are and they link the same entities in the same order.
bool bhkConstraintChain_10ecdf0::IsEqual(NiObject* a_object)
{
    bool equal = bhkConstraint::IsEqual(a_object);
    if (equal) {
        const ConstraintChainInstance_10ecdf0* const chain = instance;
        const ConstraintChainInstance_10ecdf0* const otherChain = static_cast<bhkConstraintChain_10ecdf0*>(a_object)->instance;
        const int count = chain->chainedEntities._size;
        equal &= (count == otherChain->chainedEntities._size);
        for (int i = 0; i < count; ++i) {
            if (!equal) {
                break;
            }
            equal = chain->chainedEntities._data[i] == otherChain->chainedEntities._data[i] ? equal : false;
        }
    }
    return equal;
}
