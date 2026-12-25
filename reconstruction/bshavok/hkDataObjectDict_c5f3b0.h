// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, NameTable_c5cd90.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict: EXE_RTTI STANDIN; only what these functions need is declared
// MemberValue, object, name, GetMember, dataClass: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "NameTable_c5cd90.h"
#include "hkDataObjectImpl_c5bbc0.h"

class hkDataObjectDict;

// A member of an object, before it is known what is in it.
struct MemberValue
{
    // Names a member of an object.
    MemberValue(const hkDataObjectDict* a_object, const char* a_name) :
        object(a_object),
        name(a_name)
    {}

    const hkDataObjectDict* object;  // 00
    const char*             name;    // 08
};

class hkDataObjectDict : public hkDataObjectImpl
{
public:
    virtual MemberValue GetMember(const char* a_name) const;

    DataClass* dataClass;  // 10
};
