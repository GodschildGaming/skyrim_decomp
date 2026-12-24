// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Gunba79b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpGravityGun
// Releaseba79b0, ReleaseAllba79b0, unk00, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Gunba79b0
{
    std::uint8_t unk00[0x40];  // 00
    std::int32_t count;        // 40

    void Releaseba79b0(std::int32_t a_index);
    void ReleaseAllba79b0();
};
