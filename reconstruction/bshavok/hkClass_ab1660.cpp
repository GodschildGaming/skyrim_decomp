// Source exposure: mixed (F3 sibling, named by the origin check only and not opened; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab1660 hkClass::hkClass
// CI hash: 0xab1660 ??0hkClass@@QEAA@PEBDPEBV0@HPEAPEBV0@HPEBUhkClassEnum@@HPEBUhkClassMember@@HPEBXPEBUhkCustomAttributes@@IH@Z
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_od.cpp:381 resembles hkFlags::hkFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports hkFlags::hkFlags as similar to the sibling file named here; it was not opened while drafting and nothing was adapted from it.
#include "hkClass_ab1660.h"

// Describes a class; the interface list itself is not kept, only its length.
hkClass::hkClass(const char* a_name, const hkClass* a_parent, std::int32_t a_objectSize, const hkClass** /*a_interfaces*/, std::int32_t a_numInterfaces,
    const hkClassEnum* a_enums, std::int32_t a_numEnums, const hkClassMember* a_members, std::int32_t a_numMembers, const void* a_defaults,
    const hkCustomAttributes* a_attributes, std::uint32_t a_flags, std::int32_t a_version) :
    m_name(a_name),
    m_parent(a_parent),
    m_objectSize(a_objectSize),
    m_numImplementedInterfaces(a_numInterfaces),
    m_declaredEnums(a_enums),
    m_numDeclaredEnums(a_numEnums),
    m_declaredMembers(a_members),
    m_numDeclaredMembers(a_numMembers),
    m_defaults(a_defaults),
    m_attributes(a_attributes),
    m_flags(a_flags),
    m_describedVersion(a_version)
{
}
