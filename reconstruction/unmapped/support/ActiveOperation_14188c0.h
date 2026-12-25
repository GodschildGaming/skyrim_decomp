// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ActiveOperation_14188c0, operation: GUESS(low) STANDIN
// Owner146ce80, Function146ce80: GUESS(low); declared in the included header
// bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include "FreeFunction_146ce80.h"
#include "UniquePtr.h"

// Owns an operation that may still be under way.
class ActiveOperation_14188c0
{
public:
    ~ActiveOperation_14188c0();

    bnet::UniquePtr<Owner146ce80> operation;  // 00
};
