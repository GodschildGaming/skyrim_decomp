// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ServiceContext12fcea0, Function12fcea0, unk0000, started, unk1A53, stopped: GUESS(low) STANDIN; the member names follow the merged header FreeFunction_13126d0.h
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// The object the whole service hangs on. The merged Context13126d0 is a view of the same object with the two flags as
// plain bytes. The functions 0x12fe2d0 and 0x12fccb0 set the flags with atomic exchanges, so they are atomic here.
class ServiceContext12fcea0
{
public:
    bool Function12fcea0() const;  // compared: 0x12fcea0

    std::uint8_t      unk0000[0x1A52];  // 0000
    std::atomic<bool> started;          // 1A52
    std::uint8_t      unk1A53;          // 1A53
    std::atomic<bool> stopped;          // 1A54
};
static_assert(offsetof(ServiceContext12fcea0, started) == 0x1A52, "started offset");
static_assert(offsetof(ServiceContext12fcea0, stopped) == 0x1A54, "stopped offset");
