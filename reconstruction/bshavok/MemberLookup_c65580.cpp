// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc65580 MemberLookup_c65580::FindDeclaredMember
// CI hash: 0xc65580 ?FindDeclaredMember@MemberLookup_c65580@@QEBAXHPEAUMemberInfo@1@@Z
// 0xc65620 MemberLookup_c65580::FindMember
// CI hash: 0xc65620 ?FindMember@MemberLookup_c65580@@QEBAXHPEAUMemberInfo@1@@Z
// Adapted bodies: none.
#include "MemberLookup_c65580.h"

// Describes a member that the class itself declares, with its default value.
void MemberLookup_c65580::FindDeclaredMember(std::int32_t a_index, MemberInfo* a_info) const
{
    Describe(klass->getDeclaredMember(a_index), a_info);
    a_info->defaultValue = klass->getDeclaredDefault(a_index);
}

// Describes a member of the class or of its bases, with its default value.
void MemberLookup_c65580::FindMember(std::int32_t a_index, MemberInfo* a_info) const
{
    Describe(klass->getMember(a_index), a_info);
    a_info->defaultValue = klass->getDefault(a_index);
}
