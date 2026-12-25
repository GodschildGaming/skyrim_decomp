// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// KeepOffsetData_7a8460, targetHandle, targetOffset, targetAngle, unk1C, unk20: GUESS(low) STANDIN
// KeepOffsetVec3, g_nullActorHandle, g_zeroOffsetVec: from unmapped/support/MovementPlannerAgentKeepOffset_7a84d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/MovementPlannerAgentKeepOffset_7a84d0.h"

// Which actor to keep an offset from, and that offset and angle.
struct KeepOffsetData_7a8460
{
    KeepOffsetData_7a8460();

    std::uint32_t  targetHandle;  // 00
    KeepOffsetVec3 targetOffset;  // 04
    KeepOffsetVec3 targetAngle;   // 10
    std::uint32_t  unk1C;         // 1C
    std::uint32_t  unk20;         // 20
};
static_assert(sizeof(KeepOffsetData_7a8460) == 0x24, "KeepOffsetData_7a8460 size");
