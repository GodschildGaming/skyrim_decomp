// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x114240 std::less<std::uint64_t>::operator()
// CI hash: 0x114240 ??R?$less@_K@std@@QEBA_NAEB_K0@Z
// Adapted bodies: none.
#include "StdElement114240.h"

// Tells whether the first key orders before the second.
template bool std::less<std::uint64_t>::operator()(const std::uint64_t&, const std::uint64_t&) const;
