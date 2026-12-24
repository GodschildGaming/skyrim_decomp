// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is the standard library's own template; the types come from 0x11c360 (std/BindCall11c360.h, same change).
// SPDX-License-Identifier: CC0-1.0
// std::_Fix_arg, std::_Ph: the toolchain's own <functional>; that this is the function is a guess from the code
// BindCall11c360, Arguments, Argument_11c360: GUESS(low)
#pragma once

#include "BindCall11c360.h"

// Picks the third call argument for the placeholder _3.
extern template std::uint32_t&& std::_Fix_arg<std::_Ph<3>, BindCall11c360::Arguments>(std::_Ph<3>&, BindCall11c360::Arguments&&);  // compared: 0x11c380
