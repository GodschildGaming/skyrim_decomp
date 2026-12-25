// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione859a0, Obj_e859a0, base18, pages28, term30, term50, term68, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_e859a0
{
    std::uint8_t unk00[0x18];
    std::uint64_t base18;
    std::uint8_t unk20[0x08];
    std::uint64_t pages28;
    std::uint64_t term30;
    std::uint8_t unk38[0x18];
    std::uint64_t term50;
    std::uint8_t unk58[0x10];
    std::uint64_t term68;
};
static_assert(offsetof(Obj_e859a0, base18) == 0x18, "base18 offset");
static_assert(offsetof(Obj_e859a0, pages28) == 0x28, "pages28 offset");
static_assert(offsetof(Obj_e859a0, term30) == 0x30, "term30 offset");
static_assert(offsetof(Obj_e859a0, term50) == 0x50, "term50 offset");
static_assert(offsetof(Obj_e859a0, term68) == 0x68, "term68 offset");

std::uint64_t Functione859a0(const Obj_e859a0* a_obj);  // compared: 0xe859a0
