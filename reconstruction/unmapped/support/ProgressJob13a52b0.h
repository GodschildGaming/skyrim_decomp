// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProgressJob13a52b0, ProgressJob13aa580, kMaxRunning13a52b0, progress, unk148: GUESS(low) STANDIN; the classes are not identified
// BufferedComposite130a390, Node130a390, AsyncSlot01: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// The most that a job reports while it still runs.
constexpr float kMaxRunning13a52b0 = 0.95f;

// A job made of others that also reports its progress as an operation of its own. Partial view.
class ProgressJob13a52b0 : public BufferedComposite130a390, public Node130a390
{
public:
    // Returns 1 when the job is done, and the tracked progress, but never quite 1, before that.
    float AsyncSlot01() override;  // compared: 0x13a52b0

    std::uint64_t unk148[3];  // 148
    float         progress;   // 160
};
static_assert(offsetof(ProgressJob13a52b0, progress) == 0x160, "ProgressJob13a52b0::progress offset");

// Another such job. It has its progress at the front of its own members. Partial view.
class ProgressJob13aa580 : public BufferedComposite130a390, public Node130a390
{
public:
    // Returns 1 when the job is done, and the tracked progress, but never quite 1, before that.
    float AsyncSlot01() override;  // compared: 0x13aa580

    float progress;  // 148
};
static_assert(offsetof(ProgressJob13aa580, progress) == 0x148, "ProgressJob13aa580::progress offset");
