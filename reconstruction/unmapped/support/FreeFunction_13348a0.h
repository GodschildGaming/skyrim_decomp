// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StrBlock_13348a0, PairElem_13348a0, CopyStrBlock_13348a0, Function13348a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrBlock_13348a0;

void CopyStrBlock_13348a0(StrBlock_13348a0* a_dst, const char* a_src, std::size_t a_len);

struct StrBlock_13348a0
{
    std::uint8_t unk00[0x08];
    std::size_t len08;
    char buf10[0xC8];

    inline StrBlock_13348a0(const StrBlock_13348a0& a_src)
        : len08(0u)
    {
        buf10[0] = '\0';
        CopyStrBlock_13348a0(this, a_src.buf10, a_src.len08);
    }
};

static_assert(offsetof(StrBlock_13348a0, len08) == 0x08, "layout");
static_assert(offsetof(StrBlock_13348a0, buf10) == 0x10, "layout");
static_assert(sizeof(StrBlock_13348a0) == 0xD8, "layout");

struct PairElem_13348a0
{
    StrBlock_13348a0 first00;
    StrBlock_13348a0 secondD8;

    inline PairElem_13348a0(const PairElem_13348a0& a_src)
        : first00(a_src.first00)
        , secondD8(a_src.secondD8)
    {
    }
};

static_assert(offsetof(PairElem_13348a0, secondD8) == 0xD8, "layout");
static_assert(sizeof(PairElem_13348a0) == 0x1B0, "layout");

PairElem_13348a0* Function13348a0(
    void* a_unused,
    const PairElem_13348a0* a_first,
    const PairElem_13348a0* a_last,
    PairElem_13348a0* a_dst);
