// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f3fa0, ManagedString12f3fa0, Bounds12f3fa0, PointerVector12f3fa0, Entry12f3fa0, SetManagedString12f3fa0, CopyFrom, MoveFrom, data00, lengthAndCapacity08, values00, first00, last08, end10, field00, field08, field10, field18, field20, text28, bounds38, items50, field68, field70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ManagedString12f3fa0;

// Assigns a C string value into a managed string buffer.
extern void SetManagedString12f3fa0(ManagedString12f3fa0* a_string, const char* a_text, std::uint32_t a_length);

struct ManagedString12f3fa0
{
    char* data00;
    std::uint32_t lengthAndCapacity08;
    std::uint32_t unk0C;

    // Initializes this string from another managed string, falling back to an empty literal.
    void CopyFrom(const ManagedString12f3fa0& a_other)
    {
        data00 = nullptr;
        lengthAndCapacity08 = 0u;
        const char* sourceText = (a_other.data00 != nullptr) ? a_other.data00 : "";
        SetManagedString12f3fa0(this, sourceText, 0u);
    }
};
static_assert(offsetof(ManagedString12f3fa0, data00) == 0x00, "ManagedString12f3fa0::data00 offset");
static_assert(offsetof(ManagedString12f3fa0, lengthAndCapacity08) == 0x08, "ManagedString12f3fa0::lengthAndCapacity08 offset");
static_assert(sizeof(ManagedString12f3fa0) == 0x10, "ManagedString12f3fa0 size");

struct Bounds12f3fa0
{
    double values00[3];
};
static_assert(sizeof(Bounds12f3fa0) == 0x18, "Bounds12f3fa0 size");

struct PointerVector12f3fa0
{
    void* first00;
    void* last08;
    void* end10;

    // Resets this range and transfers ownership of the pointers from another range.
    void MoveFrom(PointerVector12f3fa0& a_other)
    {
        first00 = nullptr;
        last08 = nullptr;
        end10 = nullptr;
        first00 = a_other.first00;
        last08 = a_other.last08;
        end10 = a_other.end10;
        a_other.first00 = nullptr;
        a_other.last08 = nullptr;
        a_other.end10 = nullptr;
    }
};
static_assert(offsetof(PointerVector12f3fa0, first00) == 0x00, "PointerVector12f3fa0::first00 offset");
static_assert(offsetof(PointerVector12f3fa0, last08) == 0x08, "PointerVector12f3fa0::last08 offset");
static_assert(offsetof(PointerVector12f3fa0, end10) == 0x10, "PointerVector12f3fa0::end10 offset");
static_assert(sizeof(PointerVector12f3fa0) == 0x18, "PointerVector12f3fa0 size");

struct Entry12f3fa0
{
    std::uint64_t field00;
    std::uint32_t field08;
    std::uint32_t unk0C;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint8_t field20;
    std::uint8_t unk21[7];
    ManagedString12f3fa0 text28;
    Bounds12f3fa0 bounds38;
    PointerVector12f3fa0 items50;
    std::uint64_t field68;
    std::uint64_t field70;
};
static_assert(offsetof(Entry12f3fa0, field00) == 0x00, "Entry12f3fa0::field00 offset");
static_assert(offsetof(Entry12f3fa0, field08) == 0x08, "Entry12f3fa0::field08 offset");
static_assert(offsetof(Entry12f3fa0, field10) == 0x10, "Entry12f3fa0::field10 offset");
static_assert(offsetof(Entry12f3fa0, field18) == 0x18, "Entry12f3fa0::field18 offset");
static_assert(offsetof(Entry12f3fa0, field20) == 0x20, "Entry12f3fa0::field20 offset");
static_assert(offsetof(Entry12f3fa0, text28) == 0x28, "Entry12f3fa0::text28 offset");
static_assert(offsetof(Entry12f3fa0, bounds38) == 0x38, "Entry12f3fa0::bounds38 offset");
static_assert(offsetof(Entry12f3fa0, items50) == 0x50, "Entry12f3fa0::items50 offset");
static_assert(offsetof(Entry12f3fa0, field68) == 0x68, "Entry12f3fa0::field68 offset");
static_assert(offsetof(Entry12f3fa0, field70) == 0x70, "Entry12f3fa0::field70 offset");
static_assert(sizeof(Entry12f3fa0) == 0x78, "Entry12f3fa0 size");

// Constructs a destination entry by copying scalar/string fields and transferring the pointer range from a source entry.
void Function12f3fa0(void* a_context, Entry12f3fa0* a_dst, Entry12f3fa0* a_src);
