// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::_String_val, in the form of the merged 0x13b5c0 (std/StdString13b5c0).
// SPDX-License-Identifier: CC0-1.0
// StdString10d060: GUESS(low); guess: _Myptr, because the function beside it at 0x10d040 is the test for a long string; which of the two copies is the const one is not known
#pragma once

#include <string>

// Names this unit; the compared function is a member of the library type.
struct StdString10d060
{
};
