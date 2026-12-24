// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Generator6c1190, Next6c1190, Draw6c1190, GetGenerator6c1190, Function6c1190, kRadiansPerStep6c1190: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Generator6c1190
{
    // Returns a number below the limit, by default from the full range.
    std::uint32_t Next6c1190(std::uint32_t a_limit = 0xFFFFFFFF) { return Draw6c1190(a_limit); }

    std::uint32_t Draw6c1190(std::uint32_t a_limit);
};

Generator6c1190* GetGenerator6c1190();
float Function6c1190();
