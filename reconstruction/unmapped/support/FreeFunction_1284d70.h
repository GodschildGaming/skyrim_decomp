// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1284d70, Owner1284d70, pair, gap, destination, transfer1284d70: GUESS(low)
#pragma once

#include <memory>

struct Owner1284d70 {
    std::shared_ptr<void> pair;
    char gap[16];
    void* destination;
};

extern "C" void transfer1284d70(void**, unsigned, std::shared_ptr<void>);

void Function1284d70(Owner1284d70* owner, unsigned mode);
