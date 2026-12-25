// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAllCdBodyPairTempCollector: EXE_RTTI
// hkpAllCdBodyPairTempCollector::AddCdBodyPair: CRASHLOGGER_PDB(59818@2026.10.24)
// hits: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpAllCdBodyPairTempCollector : public hkpCdBodyPairCollector
{
public:
    void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;

    hkArray<hkpRootCdBodyPair> hits;  // 10
};
