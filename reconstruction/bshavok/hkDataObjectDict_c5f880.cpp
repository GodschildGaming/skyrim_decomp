// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkDataObjectDict_1a17680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5f880 hkDataObjectDict::AsInt
// CI hash: 0xc5f880 ?AsInt@hkDataObjectDict@@UEBA_JPEBD@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c5f880.h"

// The value of a member that holds a number or a flag.
std::int64_t hkDataObjectDict::AsInt(const char* a_name) const
{
    MemberHandle member;
    FindMember(member, a_name, 0);
    switch (member.info->kind) {
    case 1:
    case 2:
        return members[member.index].value.asInt;
    }
    return 0;
}
