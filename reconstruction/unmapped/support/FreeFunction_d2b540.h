// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2b540, Headerd2b540, Entryd2b540, Objd2b540, unk00, startLo, startHi, lenLo, lenHi, header00, base08, unk0C, entries148, count150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Headerd2b540
{
    std::uint8_t unk00;   // 00
    std::uint8_t startLo; // 01
    std::uint8_t startHi; // 02
    std::uint8_t lenLo;   // 03
    std::uint8_t lenHi;   // 04
};
static_assert(offsetof(Headerd2b540, startLo) == 0x01, "Headerd2b540::startLo");
static_assert(offsetof(Headerd2b540, startHi) == 0x02, "Headerd2b540::startHi");
static_assert(offsetof(Headerd2b540, lenLo) == 0x03, "Headerd2b540::lenLo");
static_assert(offsetof(Headerd2b540, lenHi) == 0x04, "Headerd2b540::lenHi");

struct Entryd2b540
{
    const Headerd2b540* header00; // 00
    std::uint32_t base08;         // 08
    std::uint32_t unk0C;          // 0C
};
static_assert(sizeof(Entryd2b540) == 0x10, "Entryd2b540 size");
static_assert(offsetof(Entryd2b540, header00) == 0x00, "Entryd2b540::header00");
static_assert(offsetof(Entryd2b540, base08) == 0x08, "Entryd2b540::base08");

struct Objd2b540
{
    std::uint8_t unk00[0x148]; // 000
    Entryd2b540* entries148;   // 148
    std::size_t count150;      // 150
};
static_assert(offsetof(Objd2b540, entries148) == 0x148, "Objd2b540::entries148");
static_assert(offsetof(Objd2b540, count150) == 0x150, "Objd2b540::count150");

bool Functiond2b540(const Objd2b540* a_obj, std::int32_t a_val);
