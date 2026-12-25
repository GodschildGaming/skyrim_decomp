// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DoubleBuffer_12ff170, Lock_12ed490, Acquire, Release, Swap, unk00, unk08, active, unk0C, firstLock, secondLock: GUESS(low); two buffers, each behind its own lock
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstddef>
#include <cstdint>

// A lock.
class Lock_12ed490
{
public:
    void Acquire();  // callee at 0x12ed490
    void Release();  // callee at 0x12ed4a0

    std::uint64_t unk00;     // 00
    std::uint64_t unk08[7];  // 08
};

// Chooses which of two buffers is in use.
template <int Use>
class DoubleBuffer_12ff170
{
public:
    void Swap();

    std::uint64_t unk00;       // 00
    std::uint32_t active;      // 08
    std::uint32_t unk0C;       // 0C
    Lock_12ed490  firstLock;   // 10
    Lock_12ed490  secondLock;  // 50
};
static_assert(offsetof(DoubleBuffer_12ff170<1>, secondLock) == 0x50, "secondLock offset");
