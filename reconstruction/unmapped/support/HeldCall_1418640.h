// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HeldCall_1418640, Release, unk00, held: GUESS(low) STANDIN
// Object_1418640, Callee1417f10, a_object, a_zero: GUESS(low) STANDIN
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_14261c0.h"

// An object with its own clean-up; unmapped/wrappers/FreeFunction_1418630.h forwards to the same function.
struct Object_1418640;

// noexcept: the callee's own exception data marks it as one that lets no exception out.
void Callee1417f10(Object_1418640* a_object, std::uint32_t a_zero) noexcept;  // callee at 0x1417f10

// Holds an object in memory from the program's global hook.
class HeldCall_1418640
{
public:
    // noexcept: the target's exception data marks this function as one that lets no exception out.
    void Release() noexcept;

    std::uint64_t   unk00[2];  // 00
    Object_1418640* held;      // 10
};
