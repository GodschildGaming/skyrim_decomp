// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf03e0, EntryCf03e0, SubCf03e0, SlotCf03e0, OwnerCf03e0, FreeSubCf03e0, data00, count10, subs00, slots60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryCf03e0
{
    std::uint8_t unk00[0x18];

    // Destroys a single EntryCf03e0 element.
    ~EntryCf03e0();
};
static_assert(sizeof(EntryCf03e0) == 0x18, "EntryCf03e0 size");

struct SubCf03e0;

// Releases the backing storage owned by a_sub.
extern void FreeSubCf03e0(SubCf03e0* a_sub);

struct SubCf03e0
{
    EntryCf03e0* data00;
    std::uint64_t unk08;
    std::uint32_t count10;
    std::uint32_t unk14;

    // Destroys SubCf03e0.
    ~SubCf03e0();
};
static_assert(offsetof(SubCf03e0, data00) == 0x00, "SubCf03e0::data00 offset");
static_assert(offsetof(SubCf03e0, count10) == 0x10, "SubCf03e0::count10 offset");
static_assert(sizeof(SubCf03e0) == 0x18, "SubCf03e0 size");

struct SlotCf03e0
{
    SubCf03e0 subs00[6];
};
static_assert(sizeof(SlotCf03e0) == 0x90, "SlotCf03e0 size");

struct OwnerCf03e0
{
    std::uint8_t unk00[0x60];
    SlotCf03e0* slots60[18];
};
static_assert(offsetof(OwnerCf03e0, slots60) == 0x60, "OwnerCf03e0::slots60 offset");

// Clears and deletes each non-null slot in a_owner->slots60, then zeroes the pointer array.
void Functioncf03e0(OwnerCf03e0* a_owner);
