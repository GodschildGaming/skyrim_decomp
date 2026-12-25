// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function135960, Base_135960, ArrayAllocator_135960, ArrayBase_135960, MemberE0_135960, FreeArray_135960, unk00, unk04, unk0C, unkB0, data, capacity, size, values, memberE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct ArrayAllocator_135960;

void FreeArray_135960(ArrayAllocator_135960* allocator);

struct ArrayAllocator_135960
{
    ~ArrayAllocator_135960();

    void*         data;      // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(ArrayAllocator_135960) == 0x10, "ArrayAllocator_135960 size");

struct ArrayBase_135960
{
    ~ArrayBase_135960();

    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArrayBase_135960) == 0x08, "ArrayBase_135960 size");

struct MemberE0_135960 : ArrayAllocator_135960, ArrayBase_135960
{
    ~MemberE0_135960()
    {
        if (data != nullptr) {
            FreeArray_135960(this);
            size = 0;
        }
    }
};
static_assert(sizeof(MemberE0_135960) == 0x18, "MemberE0_135960 size");

struct Base_135960
{
    ~Base_135960();

    std::uint8_t unk00[0x98];  // 0x00
};
static_assert(sizeof(Base_135960) == 0x98, "Base_135960 size");

struct Function135960 : Base_135960
{
    ~Function135960();

    std::vector<std::uint32_t> values;       // 0x98
    std::uint8_t               unkB0[0x30];  // 0xB0
    MemberE0_135960            memberE0;     // 0xE0
};
static_assert(offsetof(Function135960, values) == 0x98, "values offset");
static_assert(offsetof(Function135960, memberE0) == 0xE0, "memberE0 offset");
