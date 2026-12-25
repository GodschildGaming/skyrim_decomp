// Source exposure: mixed (the executable's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ResultValue_9c1a90, ResultMachine_9c1a90, ResultType_9c1a90: declared and labelled in the included LatentResult_9c1a90.h
// LatentResult_a1a4a0, Return, unk00, stack, unk14, machine, target, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "LatentResult_9c1a90.h"

// Another object that gives the result of a call back to the script that waits for it.
class LatentResult_a1a4a0
{
public:
    void Return(signed char a_value);

    std::uint64_t         unk00[2];  // 00
    std::uint32_t         stack;     // 10
    std::uint32_t         unk14;     // 14
    ResultMachine_9c1a90* machine;   // 18
};
static_assert(offsetof(LatentResult_a1a4a0, stack) == 0x10, "LatentResult_a1a4a0::stack offset");
static_assert(offsetof(LatentResult_a1a4a0, machine) == 0x18, "LatentResult_a1a4a0::machine offset");
