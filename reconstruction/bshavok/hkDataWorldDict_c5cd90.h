// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, NameTable_c5cd90.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassDict, hkDataWorldDict: EXE_RTTI STANDIN; only what these functions need is declared
// name, type, unk10, defaultValue, Unk01, Unk02, Unk03, Unk04, Unk05, GetNumDeclaredMembers, Unk07, FindDeclaredMember, GetNumMembers, Unk0A, FindMember, owner, unk18, parent, unk30, members, FindLast, ClassHandle, impl, SetClassMemberDefault, classes: GUESS(low); offsets and sizes are from the listing
// DeclaredMember: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataWorldDict (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NameTable_c5cd90.h"
#include "hkDataObjectImpl_c5bbc0.h"

struct DeclaredMember
{
    const char*  name;          // 00
    const void*  type;          // 08
    std::uint8_t unk10[0x10];   // 10
    const void*  defaultValue;  // 20
};

class hkDataClassDict : public hkDataClassImpl
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t GetNumDeclaredMembers() const;
    virtual void         Unk07();
    virtual std::int32_t FindDeclaredMember(const char* a_name) const;
    virtual std::int32_t GetNumMembers() const;
    virtual void         Unk0A();
    virtual std::int32_t FindMember(const char* a_name) const;

    ClassOwner*             owner;        // 10
    std::uint8_t            unk18[0x10];  // 18
    hkDataClassDict*        parent;       // 28
    std::uint8_t            unk30[0x10];  // 30
    hkArray<DeclaredMember> members;      // 40
};

// The last member of this name; -1 when there is none.
inline int FindLast(const hkArray<DeclaredMember>& a_members, const char* a_name)
{
    for (int i = a_members._size - 1; i >= 0; i--) {
        if (a_members._data[i].name == a_name) {
            return i;
        }
    }
    return -1;
}

struct ClassHandle
{
    hkDataClassDict* impl;  // 00
};

class hkDataWorldDict : public hkReferencedObject
{
public:
    virtual void SetClassMemberDefault(ClassHandle& a_class, const char* a_name, const void* a_value);

    DataWorldDict* classes;  // 10
};
