// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc643e0 hkDataWorldNative::FindClass
// CI hash: 0xc643e0 ?FindClass@hkDataWorldNative@@UEAAPEAVhkDataClassNative@@PEBD@Z
// Adapted bodies: none.
#include "hkDataWorldNative_c643e0.h"

// Wraps a class once and keeps the wrapper.
hkDataClassNative* hkDataWorldNative::FindClass(const char* a_name)
{
    const void* klass;
    if (a_name) {
        hkDataClassNative* known = classes.Find(a_name, nullptr);
        if (known) {
            return known;
        }
        klass = registry->GetClassByName(a_name);
    } else {
        klass = nullptr;
    }
    hkDataClassNative* wrapper = new hkDataClassNative(klass, this);
    classes.Insert(a_name, wrapper);
    return wrapper;
}
