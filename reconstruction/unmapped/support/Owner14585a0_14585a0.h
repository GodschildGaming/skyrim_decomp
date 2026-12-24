// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner14585a0, Owner14585a0::Owner14585a0, Owner14585a0::unk10, Base14585a0, Base14585a0::unk08, MemberBase14585a0, MemberBase14585a0::MemberBase14585a0, MemberBase14585a0::~MemberBase14585a0, MemberBase14585a0::unk00, Member14585a0, Member14585a0::Member14585a0, Member14585a0::unk18, Member14585a0::Callee14588c0: GUESS(low) STANDIN; classes unknown, only what the copy uses is declared
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The polymorphic base.
class Base14585a0
{
public:
    // Does nothing.
    virtual ~Base14585a0() {}

    std::int32_t unk08;  // 08
};

// The first part of the member; only the words the member's copy touches are declared.
class MemberBase14585a0
{
public:
    // Not reconstructed here: the copy constructor at 0x1458310, declared only.
    MemberBase14585a0(const MemberBase14585a0& a_other);

    // Not reconstructed here: the destructor (its address is not identified), declared only.
    ~MemberBase14585a0();

    std::uint64_t unk00[3];  // 00
};

// A member that copies its first part, clears one word and then finishes the copy in a second step.
class Member14585a0 : public MemberBase14585a0
{
public:
    // Copies the first part, clears the word at 18, then runs the second copy step.
    Member14585a0(const Member14585a0& a_other) : MemberBase14585a0(a_other)
    {
        unk18 = 0;
        Callee14588c0(a_other);
    }

    // Not reconstructed here: the second copy step at 0x14588c0, declared only.
    void Callee14588c0(const Member14585a0& a_other);

    std::uint64_t unk18;  // 18
};

// A copy of a polymorphic object: the base copied, then the member copied.
class Owner14585a0 : public Base14585a0
{
public:
    // Copies the base, then copies the member; defined as the defaulted copy in the source file.
    Owner14585a0(const Owner14585a0& a_other);

    // An empty inline virtual destructor: it gives the class the table that the compared code stores.
    ~Owner14585a0() override {}

    Member14585a0 unk10;  // 10
};
