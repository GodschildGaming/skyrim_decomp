// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout through the included header; community declarations through the included headers; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb32480 hkStaticClassNameRegistry_b32480::getClasses
// CI hash: 0xb32480 ?getClasses@hkStaticClassNameRegistry_b32480@@QEAAXAEAU?$hkArray@PEBVhkClass@@@@@Z
// Adapted bodies: hkStaticClassNameRegistry_b32480::getClasses, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hkstaticclassnameregistry.cpp:105 (AppendToArray)
#include "hkStaticClassNameRegistry_b32480.h"

// Appends every registered class to the array.
void hkStaticClassNameRegistry_b32480::getClasses(hkArray<const hkClass*>& a_classes)
{
    checkIfReady();

    int count = 0;
    while (m_classes[count]) {
        ++count;
    }

    const hkClass** added = ExpandBy(a_classes, count);
    for (int i = 0; m_classes[i]; ++i) {
        added[i] = m_classes[i];
    }
}
