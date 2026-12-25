// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict: EXE_RTTI STANDIN; only what these functions need is declared
// asInt, asReal, unk00, kind, MemberHandle, info, index, Member, name, AsInt, AssignInt64, AssignInt, AssignHalf, FindMember, AddMember, classInfo, members: GUESS(low); offsets and sizes are from the listing
// DeclaredMember: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

struct DeclaredMember
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t kind;         // 18
};

struct MemberHandle
{
    const DeclaredMember* info;   // 00
    std::int32_t          index;  // 08
};

struct Member
{
    const char* name;  // 00
    union
    {
        std::int64_t asInt;
        float        asReal;
    } value;  // 08
};

class hkDataObjectDict : public hkDataObjectImpl
{
public:
    virtual std::int64_t AsInt(const char* a_name) const;
    virtual void         AssignInt64(const char* a_name, std::int64_t a_value);
    virtual void         AssignInt(const char* a_name, std::int32_t a_value);
    virtual void         AssignHalf(const char* a_name, hkHalf a_value);

    void FindMember(MemberHandle& a_memberOut, const char* a_name, std::int32_t a_type) const;  // callee at 0xc5edb0
    void AddMember(MemberHandle& a_memberOut, const char* a_name, std::int32_t a_type);         // callee at 0xc5f220

    void*   classInfo;  // 10
    Member* members;    // 18
};
