// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1450410 std::_Destroy_range1<bnet::impl::StdAllocator<TextEntry1450410>>
// CI hash: 0x1450410 ??$_Destroy_range1@V?$StdAllocator@UTextEntry1450410@@@impl@bnet@@@std@@YAXPEAUTextEntry1450410@@0AEAV?$StdAllocator@UTextEntry1450410@@@impl@bnet@@U?$integral_constant@_N$0A@@0@@Z
// Adapted bodies: none.
#include "TextEntry1450410.h"

// Destroys the entries of a range.
template void std::_Destroy_range1<bnet::impl::StdAllocator<TextEntry1450410>>(TextEntry1450410*, TextEntry1450410*, bnet::impl::StdAllocator<TextEntry1450410>&, std::false_type);
