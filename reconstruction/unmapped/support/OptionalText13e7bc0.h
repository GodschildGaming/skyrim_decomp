// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text comes from the included RecordText1364860.h, which follows an open pull request named there
// SPDX-License-Identifier: CC0-1.0
// OptionalText13e7bc0: GUESS(low) STANDIN; the original owner is unknown
// value, present, a_text: GUESS(low)
// RecordText1364860: from RecordText1364860.h, labelled there
#pragma once

#include <cstddef>

#include "RecordText1364860.h"

// A short text that may be absent.
class OptionalText13e7bc0
{
public:
    // Not declared noexcept: the exception data of 0x13e7bc0 does not mark it as a function that cannot throw.
    OptionalText13e7bc0& operator=(RecordText1364860<0x28>&& a_text);  // compared: 0x13e7bc0

    union
    {
        RecordText1364860<0x28> value;  // 00, only there when present is set
    };
    bool present;  // 48
};
static_assert(offsetof(OptionalText13e7bc0, present) == 0x48, "OptionalText13e7bc0::present offset");
static_assert(sizeof(OptionalText13e7bc0) == 0x50, "OptionalText13e7bc0 size");
