// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array class is that of BSTArray_930d0.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object9b310, CountedPtr9b310, CountedPtr9b310::~CountedPtr9b310, CountedPtr9b310::object: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTArray.h"
#include "BSTArray_930d0.h"

// guess: a counted object; its use count lies past the first 0x20 bytes.
class Object9b310;

// guess: owns one use of an object; the teardown at 0x1794a10 gives it back.
class CountedPtr9b310
{
public:
    ~CountedPtr9b310();  // declared only

    Object9b310* object;  // 00
};
static_assert(sizeof(CountedPtr9b310) == 0x8, "CountedPtr9b310 size");
