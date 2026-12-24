// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39d710, Triple39d710, x, y, z, left, right, equal: GUESS(low)
#pragma once

#include <cstdint>

struct Triple39d710 {
    std::uint16_t x, y, z;
};

bool Function39d710(const Triple39d710& left, const Triple39d710& right);
