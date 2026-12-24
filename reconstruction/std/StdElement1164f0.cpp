// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x113080 (std/StdElement113080.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1164f0 std::tuple<const std::uint64_t&>::tuple
// CI hash: 0x1164f0 ??$?0U_Exact_args_t@std@@AEB_K$$V$0A@@?$tuple@AEB_K@std@@QEAA@U_Exact_args_t@1@AEB_K@Z
// Adapted bodies: the compared instantiation, from its twin 0x113080 (std/StdElement113080.cpp, same change).
#include "StdElement1164f0.h"

// Keeps the reference to the only argument; the tag only selects this constructor.
// The instantiated map lookup builds such a tuple and so emits the constructor.
template std::string& std::map<std::uint64_t, std::string>::operator[](const std::uint64_t&);
