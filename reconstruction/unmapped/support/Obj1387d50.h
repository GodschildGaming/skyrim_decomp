// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1387d50, Function1387d50, Function1387d60, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>

class Obj1387d50
{
public:
    bool Function1387d50() const;
    bool Function1387d60() const;

    // Atomic is a guess: the functions at 0x1387b30 and 0x1387c30 nearby exchange a one-byte flag atomically.
    std::atomic<bool> unk00;  // 00
};
