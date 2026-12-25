// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, NameTable_c5cd90.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5f3b0 hkDataObjectDict::GetMember
// CI hash: 0xc5f3b0 ?GetMember@hkDataObjectDict@@UEBA?AUMemberValue@@PEBD@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c5f3b0.h"

// The world keeps one copy of every name.
MemberValue hkDataObjectDict::GetMember(const char* a_name) const
{
    return MemberValue(this, a_name ? dataClass->owner->world->Intern(a_name) : nullptr);
}
