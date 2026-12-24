// Source exposure: binary-analysis (the pinned image listing); template from the compiler's standard headers.
// Code origin: adapted from the matched twin 0x10f9c0 (reconstruction/std/Std_pqueue_std__string_10c9a0.cpp): one explicit instantiation of a standard template, over a stand-in element type.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the explicit instantiation, from its twin 0x10f9c0 (reconstruction/std/Std_pqueue_std__string_10c9a0.cpp).
// 0xa78f30 std::_Destroy_range1<>
// CI hash: 0xa78f30 ??$_Destroy_range1@V?$allocator@UNamedValue_a78f30@@@std@@@std@@YAXPEAUNamedValue_a78f30@@0AEAV?$allocator@UNamedValue_a78f30@@@0@U?$integral_constant@_N$0A@@0@@Z
#include "NamedValue_a78f30.h"

// Destroys each element of a range, which frees the string's heap buffer.
template void std::_Destroy_range1<std::allocator<NamedValue_a78f30>>(NamedValue_a78f30*, NamedValue_a78f30*, std::allocator<NamedValue_a78f30>&, std::false_type);
