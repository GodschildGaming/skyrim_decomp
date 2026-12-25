// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ClassRegistryMap_b2e110.h, hkClassNameRegistry_b2e110.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2e2f0 hkDefaultClassNameRegistry::MergeRegistry
// CI hash: 0xb2e2f0 ?MergeRegistry@hkDefaultClassNameRegistry@@UEAAXAEBVhkClassNameRegistry@@@Z
// Adapted bodies: none.
#include "hkDefaultClassNameRegistry_b2e2f0.h"

// Takes over every class of the other registry under its own name.
void hkDefaultClassNameRegistry::MergeRegistry(const hkClassNameRegistry& a_other)
{
    ScopedArray<const void*> classes;
    a_other.GetClasses(classes);
    for (int i = 0; i < classes._size; i++) {
        RegisterClass(classes._data[i], nullptr);
    }
}
