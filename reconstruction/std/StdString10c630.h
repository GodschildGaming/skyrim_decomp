// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::basic_string, in the form of the merged 0x13b5c0 (std/StdString13b5c0).
// SPDX-License-Identifier: CC0-1.0
// StdString10c630: GUESS(low); guess: c_str, because the function beside it at 0x10c640 returns the text of another string class; data has the same body
#pragma once

#include <string>

// Names this unit; the compared function is a member of the library type.
struct StdString10c630
{
};
