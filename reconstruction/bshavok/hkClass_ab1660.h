// Source exposure: mixed (F3 sibling, named by the origin check only and not opened; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_od.cpp:381 resembles hkFlags::hkFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports hkFlags::hkFlags as similar to the sibling file named here; it was not opened while drafting and nothing was adapted from it.
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, hkFlags, m_storage, m_name, m_parent, m_objectSize, m_numImplementedInterfaces, m_declaredEnums, m_numDeclaredEnums, m_declaredMembers, m_numDeclaredMembers, m_defaults, m_attributes, m_flags, m_describedVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass::hkClass: GUESS(low); the body fills a whole descriptor and returns it
// a_name, a_parent, a_objectSize, a_interfaces, a_numInterfaces, a_enums, a_numEnums, a_members, a_numMembers, a_defaults, a_attributes, a_flags, a_version, a_bits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassEnum;
struct hkClassMember;
struct hkCustomAttributes;

// The flag word of a class description.
struct hkFlags
{
    hkFlags(std::uint32_t a_bits) { m_storage = a_bits; }

    std::uint32_t m_storage;  // 00
};

// The other merged views of hkClass declare only the fields their function reads, and none has this constructor.
class hkClass
{
public:
    // Describes a class; the interface list itself is not kept, only its length.
    hkClass(const char* a_name, const hkClass* a_parent, std::int32_t a_objectSize, const hkClass** a_interfaces, std::int32_t a_numInterfaces,
        const hkClassEnum* a_enums, std::int32_t a_numEnums, const hkClassMember* a_members, std::int32_t a_numMembers, const void* a_defaults,
        const hkCustomAttributes* a_attributes, std::uint32_t a_flags, std::int32_t a_version);  // compared: 0xab1660

    const char*               m_name;                      // 00
    const hkClass*            m_parent;                    // 08
    std::int32_t              m_objectSize;                // 10
    std::int32_t              m_numImplementedInterfaces;  // 14
    const hkClassEnum*        m_declaredEnums;             // 18
    std::int32_t              m_numDeclaredEnums;          // 20
    const hkClassMember*      m_declaredMembers;           // 28
    std::int32_t              m_numDeclaredMembers;        // 30
    const void*               m_defaults;                  // 38
    const hkCustomAttributes* m_attributes;                // 40
    hkFlags                   m_flags;                     // 48
    std::int32_t              m_describedVersion;          // 4C
};
static_assert(sizeof(hkClass) == 0x50, "hkClass size");
static_assert(offsetof(hkClass, m_declaredMembers) == 0x28, "m_declaredMembers offset");
static_assert(offsetof(hkClass, m_defaults) == 0x38, "m_defaults offset");
