// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassDict: EXE_RTTI STANDIN; only what these functions need is declared
// ObjectByName, Find, unk00, WorldClasses, byName, DataWorld, classes, MemberType, className, name, type, unk10, kind, tupleSize, defaultValue, owner, memberClass, GetDeclaredMemberInfo, world, unk18, members: GUESS(low); offsets and sizes are from the listing
// DeclaredMember, MemberInfo: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class ObjectByName
{
public:
    hkDataClassImpl* Find(const char* a_name, void* a_default) const;  // callee at 0xab5ab0

    void* unk00;  // 00
};

struct WorldClasses
{
    std::uint64_t unk00;   // 00
    ObjectByName  byName;  // 08
};

struct DataWorld
{
    std::uint8_t        unk00[0x10];  // 00
    const WorldClasses* classes;      // 10
};

struct MemberType
{
    std::uint8_t unk00[0x10];  // 00
    const char*  className;    // 10
};

struct DeclaredMember
{
    const char*       name;          // 00
    const MemberType* type;          // 08
    std::uint8_t      unk10[0x8];    // 10
    std::int32_t      kind;          // 18
    std::int32_t      tupleSize;     // 1C
    const void*       defaultValue;  // 20
};

class hkDataClassDict;

struct MemberInfo
{
    const char*            name;          // 00
    const hkDataClassDict* owner;         // 08
    std::int32_t           kind;          // 10
    const hkDataClassImpl* memberClass;   // 18
    std::int32_t           tupleSize;     // 20
    const void*            defaultValue;  // 28
};

class hkDataClassDict : public hkDataClassImpl
{
public:
    virtual void GetDeclaredMemberInfo(std::int32_t a_index, MemberInfo& a_infoOut) const;

    const DataWorld*       world;        // 10
    std::uint8_t           unk18[0x28];  // 18
    const DeclaredMember*  members;      // 40
};
