// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133bec0, Callable133bec0, Storage133bec0, Base133bec0, Owner133bec0, Helper144690, Helper585690, Helper1282420, HelperEb1100, Slot00, Slot08, Slot10, Slot18, Delete20, buf, impl, unk00, storage08, field48, unk49, field6C8, unk6C9, field6F0, base10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Callable133bec0 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Delete20(bool a_dealloc) = 0;
};

struct Storage133bec0 {
    std::uint8_t buf[0x38];
    Callable133bec0* impl;
};
static_assert(offsetof(Storage133bec0, impl) == 0x38, "Storage133bec0::impl offset");

struct Base133bec0 {
    std::uint8_t unk00[0x08];
    Storage133bec0 storage08;
    std::uint8_t field48;
    std::uint8_t unk49[0x67F];
    std::uint8_t field6C8;
    std::uint8_t unk6C9[0x27];
    std::uint8_t field6F0;
};
static_assert(offsetof(Base133bec0, storage08) == 0x08, "Base133bec0::storage08 offset");
static_assert(offsetof(Base133bec0, field48) == 0x48, "Base133bec0::field48 offset");
static_assert(offsetof(Base133bec0, field6C8) == 0x6C8, "Base133bec0::field6C8 offset");
static_assert(offsetof(Base133bec0, field6F0) == 0x6F0, "Base133bec0::field6F0 offset");

struct Owner133bec0 {
    std::uint8_t unk00[0x10];
    Base133bec0 base10;
};
static_assert(offsetof(Owner133bec0, base10) == 0x10, "Owner133bec0::base10 offset");

void Helper144690(void* a_member);   // 0x140144690
void Helper585690(void* a_member);   // 0x140585690
void Helper1282420(void* a_member);  // 0x141282420
void HelperEb1100(void* a_base);     // 0x140eb1100

void Function133bec0(Owner133bec0* a_self);  // compared: 0x133bec0
