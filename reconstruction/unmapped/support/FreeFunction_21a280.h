// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_21a280, OutArr_21a280, Grower_21a280, ptr00, data08, cap10, size18, vtbl00, arr08, g_growerVtbl_21a280, g_growerBaseVtbl_21a280, Query_21a280, GrowArr_21a280, CopyStr_21a280, Function21a280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_21a280
{
    const char* ptr00;

    // Initializes the string pointer to null.
    inline FixedStr_21a280() : ptr00(nullptr) {}

    ~FixedStr_21a280();
};

struct OutArr_21a280
{
    std::uint8_t unk00[0x08];
    FixedStr_21a280* data08;
    std::uint32_t cap10;
    std::uint8_t unk14[0x04];
    std::uint32_t size18;
};

static_assert(offsetof(OutArr_21a280, data08) == 0x08, "layout");
static_assert(offsetof(OutArr_21a280, cap10) == 0x10, "layout");
static_assert(offsetof(OutArr_21a280, size18) == 0x18, "layout");

extern const void* g_growerVtbl_21a280[];
extern const void* g_growerBaseVtbl_21a280[];

struct Grower_21a280
{
    const void* vtbl00;
    OutArr_21a280* arr08;

    // Resets the temporary grower vtable pointer on destruction.
    inline ~Grower_21a280()
    {
        vtbl00 = g_growerBaseVtbl_21a280;
    }
};

static_assert(offsetof(Grower_21a280, arr08) == 0x08, "layout");

bool Query_21a280(void* a_self, std::uint32_t a_index, FixedStr_21a280* a_out);
std::uint32_t GrowArr_21a280(std::uint32_t* a_size, Grower_21a280* a_grower, std::uint32_t a_cap, std::uint32_t a_elemSize);
void CopyStr_21a280(FixedStr_21a280* a_dst, const FixedStr_21a280* a_src);

bool Function21a280(void* a_self, OutArr_21a280* a_out);
