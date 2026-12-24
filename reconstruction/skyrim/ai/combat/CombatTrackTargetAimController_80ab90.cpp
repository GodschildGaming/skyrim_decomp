// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x80ab90 CombatTrackTargetAimController::CombatTrackTargetAimController
// CI hash: 0x80ab90 ??0CombatTrackTargetAimController@@QEAA@PEAXIME@Z
// Adapted bodies: none.
#include "CombatTrackTargetAimController_80ab90.h"

// Builds the object from its arguments.
CombatTrackTargetAimController::CombatTrackTargetAimController(void* a_arg1, std::uint32_t a_arg2, float a_arg3, std::uint8_t a_arg4) :
    CombatAimController(a_arg1, a_arg2),
    unk48(a_arg3),
    unk4C(a_arg4)
{
}
