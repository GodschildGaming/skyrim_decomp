// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the class it derives from, with the body of the assignment, is in the merged unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// WideText1384270, a_other: GUESS(low) STANDIN; no type information names a class like this
// WideString1383ca0: GUESS(low); declared in the included header
// bnet::impl::FixedString: EXE_RTTI; defined in the included header
#pragma once

#include "FixedString_1383ca0.h"

// A wide string with room for 256 characters. guess: that a class derives from the string, so that its assignment calls the
// string's. The string's own assignment, compiled by itself, is not the function compared here.
class WideText1384270 : public WideString1383ca0
{
public:
    // noexcept: the exception data of the function in the image carries the noexcept flag.
    WideText1384270& operator=(WideText1384270&& a_other) noexcept;  // compared: 0x1384270
};
static_assert(sizeof(WideText1384270) == 0x220, "the string is all the class has");
