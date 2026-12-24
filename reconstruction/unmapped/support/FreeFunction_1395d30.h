// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1395d30, Slot1395d30, unknown, value, Acquire1395d30, Release1395d30: GUESS(low)
#pragma once

#include <memory>

struct Slot1395d30
{
    void* unknown[4];
    std::shared_ptr<void> value;
};

extern "C" void Acquire1395d30();
extern "C" void Release1395d30();

bool Function1395d30(const Slot1395d30* slot);
