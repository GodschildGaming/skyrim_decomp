// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ArrSize_11b8d60, SubArr_11b8d60, SubArr2_11b8d60, Grower_11b8d60, PairBase_11b8d60, Function11b8d60, val00, word00, word08, cap10, size18, Reserve, vtbl00, arr08, g_growerVtbl_11b8d60, g_growerBaseVtbl_11b8d60, ReserveArr_11b8d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubArr_11b8d60;
struct Grower_11b8d60;
struct ArrSize_11b8d60;

extern const void* g_growerVtbl_11b8d60[];
extern const void* g_growerBaseVtbl_11b8d60[];

void ReserveArr_11b8d60(ArrSize_11b8d60* a_size, Grower_11b8d60* a_grower, std::uint32_t a_cap, std::uint32_t a_elemSize, std::uint32_t a_count);

struct ArrSize_11b8d60
{
    std::uint32_t val00;

    ArrSize_11b8d60();
};

struct Grower_11b8d60
{
    const void* vtbl00;
    SubArr_11b8d60* arr08;

    // Resets the temporary grower vtable pointer on destruction.
    inline ~Grower_11b8d60()
    {
        vtbl00 = g_growerBaseVtbl_11b8d60;
    }
};

static_assert(offsetof(Grower_11b8d60, arr08) == 0x08, "layout");

struct SubArr_11b8d60
{
    std::uint64_t word00;
    std::uint64_t word08;
    std::uint32_t cap10;
    std::uint8_t unk14[0x04];
    ArrSize_11b8d60 size18;
    std::uint8_t unk1C[0x04];

    // Zero-initializes the array storage fields and default-constructs size18.
    inline SubArr_11b8d60() : word00(0u), word08(0u), cap10(0u), size18() {}

    ~SubArr_11b8d60();

    // Reserves storage for a_count elements of size 0x20 bytes.
    inline void Reserve(std::uint32_t a_count)
    {
        Grower_11b8d60 grower{ g_growerVtbl_11b8d60, this };
        ReserveArr_11b8d60(&size18, &grower, cap10, 0x20u, a_count);
    }
};

static_assert(sizeof(SubArr_11b8d60) == 0x20, "layout");
static_assert(offsetof(SubArr_11b8d60, cap10) == 0x10, "layout");
static_assert(offsetof(SubArr_11b8d60, size18) == 0x18, "layout");

struct SubArr2_11b8d60 : SubArr_11b8d60
{
    // Default-constructs the second sub-array base.
    inline SubArr2_11b8d60() : SubArr_11b8d60() {}
};

struct PairBase_11b8d60 : SubArr_11b8d60, SubArr2_11b8d60
{
    // Default-constructs both sub-array bases in sequence.
    inline PairBase_11b8d60() : SubArr_11b8d60(), SubArr2_11b8d60() {}

    ~PairBase_11b8d60();
};

static_assert(sizeof(PairBase_11b8d60) == 0x40, "layout");

struct Function11b8d60 : PairBase_11b8d60
{
    Function11b8d60();
};
