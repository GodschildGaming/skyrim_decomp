// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is the standard library's own template; the types come from 0x11c200 (std/BindCall11c200.h, same change).
// SPDX-License-Identifier: CC0-1.0
// std::_Fix_arg, std::_Ph: the toolchain's own <functional>; that this is the function is a guess from the code
// BindCall11c200, Arguments, Argument_11c200: GUESS(low)
#pragma once

#include "BindCall11c200.h"

// Picks the third call argument for the placeholder _3.
extern template std::uint32_t&& std::_Fix_arg<std::_Ph<3>, BindCall11c200::Arguments>(std::_Ph<3>&, BindCall11c200::Arguments&&);  // compared: 0x11c240
