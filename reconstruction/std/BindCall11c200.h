// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is the standard library's own template; the types are original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// std::_Fix_arg, std::_Ph: the toolchain's own <functional>; that this is the function is a guess from the code
// BindCall11c200, Arguments, Argument_11c200: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>
#include <tuple>

struct Argument_11c200;  // guess: the call passes this argument on by reference, so its type is not seen

// guess: the call arguments of a std::bind object. The merged function at 0x11c250 beside it receives a bound pointer
// and these three, two of them as references to 32-bit values.
struct BindCall11c200
{
    using Arguments = std::tuple<std::uint32_t&&, Argument_11c200&, std::uint32_t&&>;
};

// Picks the first call argument for the placeholder _1.
extern template std::uint32_t&& std::_Fix_arg<std::_Ph<1>, BindCall11c200::Arguments>(std::_Ph<1>&, BindCall11c200::Arguments&&);  // compared: 0x11c200
