// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x114240 (std/StdElement114240.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x115b00 std::less<std::uint64_t>::operator()
// CI hash: 0x115b00 ??R?$less@_K@std@@QEBA_NAEB_K0@Z
// Adapted bodies: the compared instantiation, from its twin 0x114240 (std/StdElement114240.cpp, same change).
#include "StdElement115b00.h"

// Tells whether the first key orders before the second.
template bool std::less<std::uint64_t>::operator()(const std::uint64_t&, const std::uint64_t&) const;
