// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x11f220 std::vector<VectorElement11cb40>::_Umove_if_noexcept1
// CI hash: 0x11f220 ?_Umove_if_noexcept1@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@AEAAXPEAUVectorElement11cb40@@00U?$integral_constant@_N$0A@@2@@Z
// Adapted bodies: none.
#include "StdVectorCopy11f220.h"

// Copies a range of elements into new storage; the overload for elements whose move could throw.
// guess: which of the three equal members this address is; it is taken from the functions around it.
template void std::vector<VectorElement11cb40>::_Umove_if_noexcept1(VectorElement11cb40*, VectorElement11cb40*, VectorElement11cb40*, std::false_type);
