// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkDataObjectDict_1a17680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc600a0 hkDataObjectDict::AssignInt
// CI hash: 0xc600a0 ?AssignInt@hkDataObjectDict@@UEAAXPEBDH@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c600a0.h"

// Stores the number in the way the member keeps it.
void hkDataObjectDict::AssignInt(const char* a_name, std::int32_t a_value)
{
    MemberHandle member;
    AddMember(member, a_name, 0);
    Member& slot = members[member.index];
    switch (member.info->kind) {
    case 1:
    case 2:
        slot.value.asInt = a_value;
        break;
    case 3:
        slot.value.asReal = static_cast<float>(a_value);
        break;
    }
}
