// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc61220 hkDataObjectDict::Unk04
// CI hash: 0xc61220 ?Unk04@hkDataObjectDict@@UEAAXPEBD@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c61220.h"

// The world keeps one copy of every name.
void hkDataObjectDict::Unk04(const char* a_name)
{
    Functionc5ed20(a_name ? dataClass->owner->world->Intern(a_name) : nullptr);
}
