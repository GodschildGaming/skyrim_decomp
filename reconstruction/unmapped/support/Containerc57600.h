// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Containerc57600, GetCountc57600: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpShapeContainer::getNumChildShapes
// Countc57600, unk00, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Containerc57600
{
    std::uint8_t unk00[0x118];  // 00
    std::int32_t count;         // 118

    std::int32_t Countc57600() const;
    std::int32_t GetCountc57600();
};
