// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the merged header of 0x4eea10, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearch_11ff670: EXE_RTTI STANDIN; BSNavmeshSearch, because the merged class lacks the base and the members the constructor starts
// NavMeshSearchBase: declared and labelled in the included header; the search template both classes share
// g_float20d40d8, unk160, unk170, unk178, unk180, unk190, unk198, unk1A0, unk1A8: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/NavMeshSearchLOS_4eea10.h"

extern float g_float20d40d8;  // data at 0x20d40d8

class BSNavmeshSearch_11ff670 : public NavMeshSearchBase
{
public:
    BSNavmeshSearch_11ff670();
    ~BSNavmeshSearch_11ff670() override;

    std::uint64_t unk160[2];  // 160
    std::uint64_t unk170;     // 170
    std::uint32_t unk178;     // 178
    std::uint64_t unk180[2];  // 180
    std::uint64_t unk190;     // 190
    std::uint32_t unk198;     // 198
    std::uint64_t unk1A0;     // 1A0
    float         unk1A8;     // 1A8
};
static_assert(offsetof(BSNavmeshSearch_11ff670, unk170) == 0x170, "unk170 offset");
static_assert(offsetof(BSNavmeshSearch_11ff670, unk190) == 0x190, "unk190 offset");
static_assert(offsetof(BSNavmeshSearch_11ff670, unk1A8) == 0x1A8, "unk1A8 offset");
static_assert(sizeof(BSNavmeshSearch_11ff670) == 0x1B0, "BSNavmeshSearch_11ff670 size");
