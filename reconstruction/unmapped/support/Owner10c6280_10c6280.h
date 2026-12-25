// Source exposure: mixed (the pinned image listing; names from bshavok/hkBool.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10c6280, Function10c6280, Callee10c5b00, Callee10c7640, Callee10c7730, a_first, a_second, a_flag: GUESS(low); the owner is not identified, the arguments are only passed on
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkBool.h"

class Owner10c6280
{
public:
    // guess: runs up to three steps, one after the other, and stops at the first that reports a failure. Returns 1 when one of
    // them returned anything but zero, otherwise 0.
    static std::int32_t Function10c6280(void* a_first, void* a_second, hkBool a_flag);  // compared: 0x10c6280

    // The three steps. Not reconstructed here.
    static std::int32_t Callee10c5b00(void* a_first, void* a_second);   // callee at 0x10c5b00
    static std::int32_t Callee10c7640(void* a_second, hkBool a_flag);  // callee at 0x10c7640
    static std::int32_t Callee10c7730(void* a_second);                 // callee at 0x10c7730
};
