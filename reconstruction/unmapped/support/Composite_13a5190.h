// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Object130a390.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Composite_13a5190, unkE0, isStopped, pending: GUESS(low) STANDIN; partial view
// CompositeBase130a390: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// A job made of others that also waits for something else.
class Composite_13a5190 : public CompositeBase130a390
{
public:
    bool Slot06() override;  // 06

    std::uint8_t       unkE0[0x85];  // 0E0
    std::atomic<bool>  isStopped;    // 165, read atomically
    std::atomic<void*> pending;      // 168, read atomically; guess: what the job waits for
};
static_assert(offsetof(Composite_13a5190, isStopped) == 0x165, "Composite_13a5190::isStopped offset");
static_assert(offsetof(Composite_13a5190, pending) == 0x168, "Composite_13a5190::pending offset");
