// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the included header gamebryo/nianimation/BSIsActiveModifier_bb8630.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbExtractRagdollPoseModifier_b15bf0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkbExtractRagdollPoseModifier (bshavok/hkbExtractRagdollPoseModifier_adee80.h), which lacks the copying base and the members
// unk50, unk52, unk54, unk56, a_rhs: GUESS(low); roles unknown
// hkbNode, hkbModifier: from gamebryo/nianimation/BSIsActiveModifier_bb8630.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/BSIsActiveModifier_bb8630.h"

// guess: a modifier that takes a pose from a ragdoll.
class hkbExtractRagdollPoseModifier_b15bf0 : public hkbModifier
{
public:
    // Copies the base parts, then the members.
    hkbExtractRagdollPoseModifier_b15bf0(const hkbExtractRagdollPoseModifier_b15bf0& a_rhs);  // compared: 0xb15bf0

    std::uint16_t unk50;  // 50
    std::uint16_t unk52;  // 52
    std::uint16_t unk54;  // 54
    std::uint8_t  unk56;  // 56
};
static_assert(offsetof(hkbExtractRagdollPoseModifier_b15bf0, unk50) == 0x50, "hkbExtractRagdollPoseModifier_b15bf0::unk50 offset");
