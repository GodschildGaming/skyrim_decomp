// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3d5770, Item_3d5770, IsBlocked_3d5770, HasFirst_3d5770, HasSecond_3d5770, HasLast_3d5770, unknown, id: GUESS(low)
#pragma once

#include <cstdint>

struct Item_3d5770 {
    std::uint64_t unknown;
    unsigned id;
};

extern "C" bool IsBlocked_3d5770(unsigned);
extern "C" bool HasFirst_3d5770(unsigned);
extern "C" bool HasSecond_3d5770(unsigned);
extern "C" bool HasLast_3d5770(unsigned);

bool Function3d5770(const Item_3d5770* item, bool skipFirst, bool skipSecond,
                    bool allowBlocked, bool skipLast);
