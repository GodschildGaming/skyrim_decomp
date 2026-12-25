// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ClassRegistryMap_b2e110.h, hkClassNameRegistry_b2e110.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2e110 hkDynamicClassNameRegistry::GetClasses
// CI hash: 0xb2e110 ?GetClasses@hkDynamicClassNameRegistry@@UEBAXAEAU?$hkArray@PEBX@@@Z
// Adapted bodies: none.
#include "hkDynamicClassNameRegistry_b2e110.h"

// Adds every class of the registry.
void hkDynamicClassNameRegistry::GetClasses(hkArray<const void*>& a_classesOut) const
{
    for (void* iterator = map.GetIterator(); map.HasElement(iterator); iterator = map.GetNext(iterator)) {
        const void* klass = map.GetValue(iterator);
        a_classesOut.ExpandOne(g_containerHeapAllocator) = klass;
    }
}
