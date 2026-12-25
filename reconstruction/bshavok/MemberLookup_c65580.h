// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass_c65580: GUESS(low); a partial view of hkClass, which the tree declares elsewhere
// getDeclaredMember, getMember, getDeclaredDefault: CRASHLOGGER_PDB(59818@2026.10.24)
// getDefault: GUESS(low); the counterpart of getDeclaredDefault for inherited members
// MemberLookup_c65580, FindDeclaredMember, FindMember, Describe, MemberInfo, unk00, defaultValue, unk08, klass, a_index, a_info, a_member: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassMember;

// No data members: partial view of hkClass_c65580.
class hkClass_c65580
{
public:
    const hkClassMember* getDeclaredMember(std::int32_t a_index) const;   // callee at 0xab1b80
    const hkClassMember* getMember(std::int32_t a_index) const;           // callee at 0xab19d0
    const void*          getDeclaredDefault(std::int32_t a_index) const;  // callee at 0xab1f80
    const void*          getDefault(std::int32_t a_index) const;          // callee at 0xab1de0
};

// Describes the members of a class.
class MemberLookup_c65580
{
public:
    struct MemberInfo
    {
        std::uint64_t unk00[5];      // 00
        const void*   defaultValue;  // 28
    };

    void FindDeclaredMember(std::int32_t a_index, MemberInfo* a_info) const;
    void FindMember(std::int32_t a_index, MemberInfo* a_info) const;
    void Describe(const hkClassMember* a_member, MemberInfo* a_info) const;  // callee at 0xc653a0

    std::uint64_t         unk00[2];  // 00
    const hkClass_c65580* klass;     // 10
};
static_assert(offsetof(MemberLookup_c65580, klass) == 0x10, "klass offset");
static_assert(offsetof(MemberLookup_c65580::MemberInfo, defaultValue) == 0x28, "defaultValue offset");
