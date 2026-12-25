// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Derived5d6890, Derived5d6890::Derived5d6890, DestroyBase0_5d6890, Base0_5d6890, Base1_5d6890, Base2_5d6890, Member68Base_5d6890, Member68_5d6890, MemberC0_5d6890, MemberC8_5d6890, Provider5d6890, GetValue, Base0Slot00, Base1Slot00, Base2Slot00, Member68Slot00, field70, field78, field80, field88, field90, field98, fieldA0, fieldA8, fieldB0, fieldB8, fieldC0, fieldC8, fieldD0, member68, memberC0, memberC8, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, Slot50, Slot58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Provider5d6890
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Virtual slot 7 placeholder.
    virtual void Slot38();
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Virtual slot 11 placeholder.
    virtual void Slot58();
    // Returns the handle stored in Derived5d6890::fieldB8.
    virtual void* GetValue();
};

struct Base0_5d6890;

// Destroys a Base0_5d6890 subobject during constructor unwind.
void DestroyBase0_5d6890(Base0_5d6890* a_self);

struct Base0_5d6890
{
    // Virtual slot 0 placeholder for Base0_5d6890.
    virtual void Base0Slot00();

    std::uint8_t unk08[0x40];

    // Initializes Base0_5d6890 from a_provider.
    explicit Base0_5d6890(Provider5d6890* a_provider);

    // Destroys Base0_5d6890.
    ~Base0_5d6890()
    {
        DestroyBase0_5d6890(this);
    }
};
static_assert(sizeof(Base0_5d6890) == 0x48, "Base0_5d6890 size");

struct Base1_5d6890
{
    // Virtual slot 0 placeholder for Base1_5d6890.
    virtual void Base1Slot00();

    std::uint8_t unk08[0x10];

    // Default-constructs Base1_5d6890.
    Base1_5d6890();

    // Destroys Base1_5d6890.
    ~Base1_5d6890();
};
static_assert(sizeof(Base1_5d6890) == 0x18, "Base1_5d6890 size");

struct Base2_5d6890
{
    // Virtual slot 0 placeholder for Base2_5d6890.
    virtual void Base2Slot00();

    // Destroys Base2_5d6890.
    ~Base2_5d6890();
};
static_assert(sizeof(Base2_5d6890) == 0x08, "Base2_5d6890 size");

struct Member68Base_5d6890
{
    // Virtual slot 0 placeholder for Member68Base_5d6890.
    virtual void Member68Slot00();

    std::uint64_t field70;
    std::uint64_t field78;
    std::uint32_t field80;
    std::uint32_t unk84;

    // Default-initializes Member68Base_5d6890 fields to zero.
    Member68Base_5d6890() : field70(0u), field78(0u), field80(0u) {}
};
static_assert(sizeof(Member68Base_5d6890) == 0x20, "Member68Base_5d6890 size");

struct Member68_5d6890 : Member68Base_5d6890
{
    // Virtual slot 0 override for Member68_5d6890.
    void Member68Slot00() override;

    std::uint64_t field88;
    std::uint64_t field90;
    std::uint64_t field98;
    std::uint32_t fieldA0;
    std::uint32_t unkA4;
    std::uint64_t fieldA8;
    std::uint64_t fieldB0;

    // Default-constructs Member68_5d6890 and zeroes its fields.
    Member68_5d6890()
        : Member68Base_5d6890(),
          field88(0u),
          field90(0u),
          field98(0u),
          fieldA0(0u),
          fieldA8(0u),
          fieldB0(0u)
    {
    }

    // Destroys Member68_5d6890.
    ~Member68_5d6890();
};
static_assert(sizeof(Member68_5d6890) == 0x50, "Member68_5d6890 size");

struct MemberC0_5d6890
{
    std::uint64_t fieldC0;

    // Default-initializes MemberC0_5d6890 field to zero.
    MemberC0_5d6890() : fieldC0(0u) {}

    // Destroys MemberC0_5d6890.
    ~MemberC0_5d6890();
};
static_assert(sizeof(MemberC0_5d6890) == 0x08, "MemberC0_5d6890 size");

struct MemberC8_5d6890
{
    std::uint64_t fieldC8;
    std::uint32_t fieldD0;
    std::uint32_t unkD4;

    // Default-initializes MemberC8_5d6890 fields to zero.
    MemberC8_5d6890() : fieldC8(0u), fieldD0(0u) {}

    // Destroys MemberC8_5d6890.
    ~MemberC8_5d6890();
};
static_assert(sizeof(MemberC8_5d6890) == 0x10, "MemberC8_5d6890 size");

struct Derived5d6890 : Base0_5d6890, Base1_5d6890, Base2_5d6890
{
    Member68_5d6890 member68;
    void* fieldB8;
    MemberC0_5d6890 memberC0;
    MemberC8_5d6890 memberC8;

    // Constructs Derived5d6890 from a_provider, zero-initializing member subobjects and querying fieldB8.
    explicit Derived5d6890(Provider5d6890* a_provider);
};
static_assert(offsetof(Derived5d6890, member68) == 0x68, "Derived5d6890::member68 offset");
static_assert(offsetof(Derived5d6890, fieldB8) == 0xB8, "Derived5d6890::fieldB8 offset");
static_assert(offsetof(Derived5d6890, memberC0) == 0xC0, "Derived5d6890::memberC0 offset");
static_assert(offsetof(Derived5d6890, memberC8) == 0xC8, "Derived5d6890::memberC8 offset");
static_assert(sizeof(Derived5d6890) == 0xD8, "Derived5d6890 size");
