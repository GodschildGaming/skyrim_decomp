// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf9850, Bump_df9850, Alloc_df9850, Context_df9850, OutBuf_df9850, Array_df9850, AllocSlow_df9850, AllocBump_df9850, ReserveArray_df9850, ResizeNoConstruct_df9850, cur00, avail08, bump10, alloc38, data00, count08, size08, cap10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bump_df9850 {
    std::uint8_t* cur00;
    std::size_t avail08;
};

static_assert(offsetof(Bump_df9850, cur00) == 0x00, "");
static_assert(offsetof(Bump_df9850, avail08) == 0x08, "");

struct Alloc_df9850 {
    std::uint8_t unk00[0x10];
    Bump_df9850 bump10;
};

static_assert(offsetof(Alloc_df9850, bump10) == 0x10, "");

struct Context_df9850 {
    std::uint8_t unk00[0x38];
    Alloc_df9850* alloc38;
};

static_assert(offsetof(Context_df9850, alloc38) == 0x38, "");

struct OutBuf_df9850 {
    void* data00;
    std::uint32_t count08;
    std::uint8_t unk0C[0x4];
};

static_assert(offsetof(OutBuf_df9850, data00) == 0x00, "");
static_assert(offsetof(OutBuf_df9850, count08) == 0x08, "");

struct Array_df9850 {
    void* data00;
    std::size_t size08;
    std::size_t cap10;
};

static_assert(offsetof(Array_df9850, data00) == 0x00, "");
static_assert(offsetof(Array_df9850, size08) == 0x08, "");
static_assert(offsetof(Array_df9850, cap10) == 0x10, "");

void* AllocSlow_df9850(Bump_df9850* a_bump, std::size_t a_bytes);
void ReserveArray_df9850(Array_df9850* a_arr, Array_df9850* a_heap, std::size_t a_newCap);

OutBuf_df9850* Functiondf9850(Context_df9850* a_ctx, OutBuf_df9850* a_out, Array_df9850* a_src);
