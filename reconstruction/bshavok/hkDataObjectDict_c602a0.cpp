// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkDataObjectDict_1a17680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc602a0 hkDataObjectDict::AssignHalf
// CI hash: 0xc602a0 ?AssignHalf@hkDataObjectDict@@UEAAXPEBDUhkHalf@@@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c602a0.h"

// Stores a short float as a full one.
void hkDataObjectDict::AssignHalf(const char* a_name, hkHalf a_value)
{
    MemberHandle member;
    AddMember(member, a_name, 3);
    members[member.index].value.asReal = a_value;
}
