// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14987c0, FixedString_14987c0, Variant_14987c0, Entry_14987c0, Array_14987c0, CopyString_eb11e0, DestroyVariant_1497c50, CopyVariant_1497140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_14987c0;
struct Variant_14987c0;

void CopyString_eb11e0(FixedString_14987c0* dst, const FixedString_14987c0* src);
void DestroyVariant_1497c50(Variant_14987c0* var);
void CopyVariant_1497140(Variant_14987c0* dst, const Variant_14987c0* src);

struct FixedString_14987c0 {
    const char* data;

    // Copies another fixed string into this one.
    FixedString_14987c0& operator=(const FixedString_14987c0& other)
    {
        CopyString_eb11e0(this, &other);
        return *this;
    }

    ~FixedString_14987c0();
};
static_assert(sizeof(FixedString_14987c0) == 0x08, "FixedString_14987c0 size mismatch");

struct Variant_14987c0 {
    std::uint8_t unk00[0x18];

    // Destroys the owned variant value.
    ~Variant_14987c0()
    {
        DestroyVariant_1497c50(this);
    }

    // Replaces this variant value with a copy of other when distinct.
    Variant_14987c0& operator=(const Variant_14987c0& other)
    {
        if (&other != this) {
            DestroyVariant_1497c50(this);
            CopyVariant_1497140(this, &other);
        }
        return *this;
    }
};
static_assert(sizeof(Variant_14987c0) == 0x18, "Variant_14987c0 size mismatch");

struct Entry_14987c0 {
    FixedString_14987c0 name;
    Variant_14987c0 val;
};
static_assert(sizeof(Entry_14987c0) == 0x20, "Entry_14987c0 size mismatch");
static_assert(offsetof(Entry_14987c0, name) == 0x00, "Entry_14987c0::name offset mismatch");
static_assert(offsetof(Entry_14987c0, val) == 0x08, "Entry_14987c0::val offset mismatch");

struct Array_14987c0 {
    std::uint8_t unk00[0x10];
    std::uint32_t flags : 3;
    std::uint32_t count : 29;
    std::uint8_t unk14[0x04];
    Entry_14987c0 entries[1];
};
static_assert(offsetof(Array_14987c0, entries) == 0x18, "Array_14987c0::entries offset mismatch");

void Function14987c0(Array_14987c0* self, std::uint32_t index);
