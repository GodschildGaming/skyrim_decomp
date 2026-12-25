// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataArrayImpl, hkDataWorldDict: EXE_RTTI STANDIN; only what these functions need is declared
// Unk00, Unk01, Unk02, Unk03, SetSize, name, owner, kind, dataClass, tupleSize, ArrayFactory, Create, ArrayOwner, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, AssignArray, ArrayOwnerHandle, impl, NewArray, unk10, factory: GUESS(low); offsets and sizes are from the listing
// MemberInfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataArrayImpl (hkDataRefCounted); hkDataWorldDict (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkDataArrayImpl
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void SetSize(std::int32_t a_size);
};

struct MemberInfo
{
    const char*  name;       // 00
    const void*  owner;      // 08
    std::int32_t kind;       // 10
    const void*  dataClass;  // 18
    std::int32_t tupleSize;  // 20
};

class ArrayFactory
{
public:
    hkDataArrayImpl* Create(std::int32_t a_kind, const void* a_class, std::int32_t a_stride, std::int32_t a_flags);  // callee at 0xc612a0
};

class ArrayOwner
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void AssignArray(const char* a_name, hkDataArrayImpl* a_array);
};

struct ArrayOwnerHandle
{
    ArrayOwner* impl;  // 00
};

class hkDataWorldDict : public hkReferencedObject
{
public:
    virtual hkDataArrayImpl* NewArray(ArrayOwnerHandle& a_object, const MemberInfo& a_member);

    void*         unk10;    // 10
    ArrayFactory* factory;  // 18
};
