// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchClosePoint: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshSearchClosePoint::unk160, NavMeshSearchClosePoint::unk168, NavMeshSearchClosePoint::unk178, NavMeshSearchClosePoint::unk17C, NavMeshSearchClosePoint::unk180, NavMeshSearchClosePoint::unk184, NavMeshSearchClosePoint::unk18C, NavMeshSearchClosePoint::unk190, NavMeshSearchClosePoint::unk194, NavMeshSearchClosePoint::unk198, NavMeshSearchClosePoint::unk19C, NavMeshSearchClosePoint::unk1A0, NavMeshSearchClosePoint::unk1A4, NavMeshSearchClosePoint::unk1A8, NavMeshSearchClosePoint::unk1AC, NavMeshSearchClosePoint::unk1B0, NavMeshSearchClosePoint::unk1B8, NavMeshSearchClosePoint::unk1C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMeshSearchLOS_4eea10.h"

class NavMeshSearchClosePoint : public NavMeshSearchBase
{
public:
    NavMeshSearchClosePoint();  // compared: 0x4e77c0
    ~NavMeshSearchClosePoint() override;

    void* unk160;  // 160
    std::uint8_t unk168[0x10];  // 168
    std::uint32_t unk178;  // 178
    std::uint32_t unk17C;  // 17C
    std::uint32_t unk180;  // 180
    std::uint8_t unk184[0x8];  // 184
    std::uint32_t unk18C;  // 18C
    std::uint32_t unk190;  // 190
    std::uint32_t unk194;  // 194
    std::uint32_t unk198;  // 198
    std::uint32_t unk19C;  // 19C
    std::uint32_t unk1A0;  // 1A0
    std::uint32_t unk1A4;  // 1A4
    std::uint32_t unk1A8;  // 1A8
    std::uint32_t unk1AC;  // 1AC
    std::uint8_t unk1B0[0x8];  // 1B0
    void* unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
};
static_assert(offsetof(NavMeshSearchClosePoint, unk18C) == 0x18C, "the cleared words start at 0x18c");
static_assert(offsetof(NavMeshSearchClosePoint, unk1B8) == 0x1B8, "the last cleared pointer sits at 0x1b8");
