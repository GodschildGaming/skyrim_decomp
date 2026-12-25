// Source exposure: mixed (the pinned image listing; the included headers name their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; explicit instantiations of the compiler's standard header templates.
// StdElement1289160, StdElement1289fb0, StdElement12890a0, unk000, unk150, unk158, unk160, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low) STANDIN; the element types are unknown, only their sizes and which members they destroy are known
// Part10d6a0, VectorElement1288fc0, Function_128a070: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../bssystem/Download_1292df0.h"
#include "../unmapped/support/Function_128a070.h"
#include "VectorElement1288fc0.h"

// The large element: a value that other vectors hold too, a part, and a vector of its own.
struct StdElement1289160
{
    VectorElement1288fc0 unk000;  // 000
    Part10d6a0           unk150;  // 150
    std::uint64_t        unk158;  // 158
    Function_128a070     unk160;  // 160
};
static_assert(sizeof(StdElement1289160) == 0x178, "StdElement1289160 size");

// The medium element, with two parts at its end.
struct StdElement1289fb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Part10d6a0    unk38;  // 38
    std::uint64_t unk40;  // 40
    Part10d6a0    unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(StdElement1289fb0) == 0x58, "StdElement1289fb0 size");

// The small element, with one part.
struct StdElement12890a0
{
    std::uint64_t unk00;  // 00
    Part10d6a0    unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(StdElement12890a0) == 0x30, "StdElement12890a0 size");
