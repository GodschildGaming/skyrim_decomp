// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc60a60 hkDataClassDict::GetDeclaredMemberInfo
// CI hash: 0xc60a60 ?GetDeclaredMemberInfo@hkDataClassDict@@UEBAXHAEAUMemberInfo@@@Z
// Adapted bodies: none.
#include "hkDataClassDict_c60a60.h"

// Describes one member; the class it holds is looked up by name.
void hkDataClassDict::GetDeclaredMemberInfo(std::int32_t a_index, MemberInfo& a_infoOut) const
{
    const DeclaredMember& member = members[a_index];
    a_infoOut.name = member.name;
    a_infoOut.owner = this;
    const char*         className = member.type->className;
    const WorldClasses* classes = world->classes;
    a_infoOut.memberClass = className ? classes->byName.Find(className, nullptr) : nullptr;
    a_infoOut.kind = member.kind;
    a_infoOut.tupleSize = member.tupleSize;
    a_infoOut.defaultValue = member.defaultValue;
}
