// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header, in the form of the matched std/StdString13b5c0.
// SPDX-License-Identifier: CC0-1.0
// StdString10ca80: GUESS(low); names the unit only
// std::basic_string: OBSERVED; that this address is operator= and not a member with the same code is a guess next to the matched operator= at 0x10caa0
#pragma once

#include <string>

// The unit has no type of its own; the string class comes from the standard header.
struct StdString10ca80
{
};
