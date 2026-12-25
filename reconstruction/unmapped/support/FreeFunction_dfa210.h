// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfa210, Owner_dfa210, Holder_dfa210, NameBlock_dfa210, Entry_dfa210, CompareNames_dfa210, ResolveName_dfa210, GetName, flags1C, owner18, header00, text0C, flags10, taggedName18, holder30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_dfa210
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual const char* GetName() const;

    std::uint8_t unk08[0x14];
    std::uint32_t flags1C;
};
static_assert(offsetof(Owner_dfa210, flags1C) == 0x1C, "Owner_dfa210::flags1C offset");

struct Holder_dfa210
{
    std::uint8_t unk00[0x18];
    const Owner_dfa210* owner18;
};
static_assert(offsetof(Holder_dfa210, owner18) == 0x18, "Holder_dfa210::owner18 offset");

struct NameBlock_dfa210
{
    std::uint64_t header00;
    std::uint32_t unk08;
    char text0C[1];
};
static_assert(offsetof(NameBlock_dfa210, header00) == 0x00, "NameBlock_dfa210::header00 offset");
static_assert(offsetof(NameBlock_dfa210, text0C) == 0x0C, "NameBlock_dfa210::text0C offset");

struct Entry_dfa210
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint32_t unk14;
    std::uintptr_t taggedName18;
    std::uint8_t unk20[0x10];
    const Holder_dfa210* holder30;
};
static_assert(offsetof(Entry_dfa210, flags10) == 0x10, "Entry_dfa210::flags10 offset");
static_assert(offsetof(Entry_dfa210, taggedName18) == 0x18, "Entry_dfa210::taggedName18 offset");
static_assert(offsetof(Entry_dfa210, holder30) == 0x30, "Entry_dfa210::holder30 offset");

int CompareNames_dfa210(const char* a_lhs, const char* a_rhs);

bool Functiondfa210(const Entry_dfa210* const* a_lhs, const Entry_dfa210* const* a_rhs);  // compared: 0xdfa210
