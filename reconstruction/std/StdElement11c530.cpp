// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x113080 (std/StdElement113080.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x11c530 std::tuple<std::uint32_t&&>::tuple
// CI hash: 0x11c530 ??$?0U_Exact_args_t@std@@I$$V$0A@@?$tuple@$$QEAI@std@@QEAA@U_Exact_args_t@1@$$QEAI@Z
// Adapted bodies: the compared instantiation, from its twin 0x113080 (std/StdElement113080.cpp, same change).
#include "StdElement11c530.h"

// Keeps the reference to the only argument; the tag only selects this constructor.
// The instantiated helper builds such a tuple and so emits the constructor.
// noexcept: the standard header declares the function that way, and the instantiation repeats it.
template std::tuple<std::uint32_t&&> std::forward_as_tuple<std::uint32_t>(std::uint32_t&&) noexcept;
