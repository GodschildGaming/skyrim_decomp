// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Skeletonbfc700, GetPairbfc700, pairs: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkaMirroredSkeleton::getBonePair
// unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Skeletonbfc700
{
    std::uint8_t unk00[0x10];   // 00
    const std::int16_t* pairs;  // 10

    std::int16_t GetPairbfc700(std::int16_t a_bone) const;
};
