// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5c580 hkDataWorldDict::DeleteClass
// CI hash: 0xc5c580 ?DeleteClass@hkDataWorldDict@@UEAAXAEAVhkDataClass@@@Z
// Adapted bodies: none.
#include "hkDataWorldDict_c5c580.h"

// Empties the handle and lets the class go.
void hkDataWorldDict::DeleteClass(hkDataClass& a_class)
{
    hkDataClassImpl* dataClass = a_class.impl;
    {
        hkDataClass empty(nullptr);
        a_class.impl = empty.impl;
    }
    tracker->Functionc63ce0(dataClass);
    dataClass->RemoveReference();
}
