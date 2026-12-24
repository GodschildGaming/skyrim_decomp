// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner47bf10, Function47bf10, unk00, packageData: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/PatrolActorPackageData_7bc510.h"

class Owner47bf10
{
public:
    bool Function47bf10() const;

    std::uint8_t unk00[0x10];             // 00
    PatrolActorPackageData* packageData;  // 10
};
static_assert(offsetof(Owner47bf10, packageData) == 0x10, "Owner47bf10::packageData offset");
