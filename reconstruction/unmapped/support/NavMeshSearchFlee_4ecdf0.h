// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchFlee: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshSearchFlee::unk160, NavMeshSearchFlee::unk168, NavMeshSearchFlee::unk178, NavMeshSearchFlee::unk17C, NavMeshSearchFlee::unk180, NavMeshSearchFlee::unk188, NavMeshSearchFlee::unk190, NavMeshSearchFlee::unk194, NavMeshSearchFlee::unk198, NavMeshSearchFlee::unk19C, NavMeshSearchFlee::unk1A0, NavMeshSearchFlee::unk1A4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMeshSearchLOS_4eea10.h"

class NavMeshSearchFlee : public NavMeshSearchBase
{
public:
    NavMeshSearchFlee();  // compared: 0x4ecdf0
    ~NavMeshSearchFlee() override;

    void* unk160;  // 160
    std::uint8_t unk168[0x10];  // 168
    std::uint32_t unk178;  // 178
    std::uint32_t unk17C;  // 17C
    std::uint32_t unk180;  // 180
    void* unk188;  // 188
    std::uint32_t unk190;  // 190
    std::uint32_t unk194;  // 194
    bool unk198;  // 198
    std::uint32_t unk19C;  // 19C
    std::uint32_t unk1A0;  // 1A0
    std::uint32_t unk1A4;  // 1A4
};
static_assert(offsetof(NavMeshSearchFlee, unk19C) == 0x19C, "the last cleared words start at 0x19c");
static_assert(sizeof(NavMeshSearchFlee) == 0x1A8, "NavMeshSearchFlee size");
