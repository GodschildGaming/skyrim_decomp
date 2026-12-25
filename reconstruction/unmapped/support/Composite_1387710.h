// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Composite_1387710, LockedComposite12fc140, Slot06, unk000, flag11, unk012, unk178, flag1B0, unk1B1, flag228: GUESS(low) STANDIN; partial views
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// A job made of others. The merged FreeFunction_12fc140.h has the function outside of a class, over a view without the flag.
class LockedComposite12fc140
{
public:
    bool Slot06();  // callee at 0x12fc140

    std::uint8_t      unk000[0x11];   // 000
    std::atomic<bool> flag11;         // 011, read atomically
    std::uint8_t      unk012[0x166];  // 012
};
static_assert(sizeof(LockedComposite12fc140) == 0x178, "LockedComposite12fc140 size");

// Such a job with two more flags that keep it from being done.
class Composite_1387710 : public LockedComposite12fc140
{
public:
    bool Slot06();

    std::uint8_t      unk178[0x38];  // 178
    std::atomic<bool> flag1B0;       // 1B0, read atomically
    std::uint8_t      unk1B1[0x77];  // 1B1
    std::atomic<bool> flag228;       // 228, read atomically
};
static_assert(offsetof(Composite_1387710, flag1B0) == 0x1B0, "Composite_1387710::flag1B0 offset");
static_assert(offsetof(Composite_1387710, flag228) == 0x228, "Composite_1387710::flag228 offset");
