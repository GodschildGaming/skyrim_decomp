// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing, shaped like the merged unit unmapped/support/FreeFunction_11f6f0.cpp
// SPDX-License-Identifier: CC0-1.0
// EqualNoCase_11d790, CharEqualNoCase, a_first1, a_last1, a_first2, a_last2, a_lhs, a_rhs: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <string>

extern "C" __declspec(dllimport) int __cdecl tolower(int a_ch);

// compared: 0x11d790
bool EqualNoCase_11d790(
    std::string::const_iterator a_first1,
    std::string::const_iterator a_last1,
    std::string::const_iterator a_first2,
    std::string::const_iterator a_last2);
