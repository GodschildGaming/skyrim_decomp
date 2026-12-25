// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseA7cb00, MemberA7cb00, DerivedA7cb00, DestroyMemberA7cb00, member08, str20, str40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

struct BaseA7cb00
{
    // Destroys the polymorphic base subobject.
    virtual ~BaseA7cb00() {}
};
static_assert(sizeof(BaseA7cb00) == 0x08, "BaseA7cb00 size");

struct MemberA7cb00;

// Destroys an embedded MemberA7cb00 subobject.
extern void DestroyMemberA7cb00(MemberA7cb00* a_member);

struct MemberA7cb00
{
    std::uint8_t unk00[0x18];

    // Destroys the embedded member subobject.
    ~MemberA7cb00()
    {
        DestroyMemberA7cb00(this);
    }
};
static_assert(sizeof(MemberA7cb00) == 0x18, "MemberA7cb00 size");

struct DerivedA7cb00 : BaseA7cb00
{
    MemberA7cb00 member08;
    std::string str20;
    std::string str40;

    // Destroys the string members, embedded subobject, and base subobject.
    ~DerivedA7cb00() override;
};
static_assert(offsetof(DerivedA7cb00, member08) == 0x08, "DerivedA7cb00::member08 offset");
static_assert(offsetof(DerivedA7cb00, str20) == 0x20, "DerivedA7cb00::str20 offset");
static_assert(offsetof(DerivedA7cb00, str40) == 0x40, "DerivedA7cb00::str40 offset");
static_assert(sizeof(DerivedA7cb00) == 0x60, "DerivedA7cb00 size");
