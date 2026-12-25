// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout through the included header; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb323f0 hkStaticClassNameRegistry_b323f0::getClassByName
// CI hash: 0xb323f0 ?getClassByName@hkStaticClassNameRegistry_b323f0@@QEAAPEBVhkClass@@PEBD@Z
// Adapted bodies: hkStaticClassNameRegistry_b323f0::getClassByName, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hkstaticclassnameregistry.cpp:28 (FindSlotByKey)
#include "hkStaticClassNameRegistry_b323f0.h"

// Returns the registered class with the given name, or null when there is none.
const hkClass* hkStaticClassNameRegistry_b323f0::getClassByName(const char* a_name)
{
    checkIfReady();
    for (int i = 0; m_classes[i]; ++i) {
        if (hkString::strCmp(a_name, m_classes[i]->GetName()) == 0) {
            return m_classes[i];
        }
    }
    return nullptr;
}
