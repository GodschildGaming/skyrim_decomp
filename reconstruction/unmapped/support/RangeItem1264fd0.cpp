// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the elements of 0x60 and 0x298 bytes and the value that may be missing follow FixedVector1281c90_12a1970.h and OptionalValue_132f420.h of the open PR #4040 at bffd1f56c0 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1264fd0 std::_Destroy_range<bnet::impl::StdAllocator<RangeItem1264fd0>>
// CI hash: 0x1264fd0 ??$_Destroy_range@V?$StdAllocator@URangeItem1264fd0@@@impl@bnet@@@std@@YAXPEAURangeItem1264fd0@@0AEAV?$StdAllocator@URangeItem1264fd0@@@impl@bnet@@@Z
// 0x1450380 std::_Destroy_range<bnet::impl::StdAllocator<RangeItem1450380>>
// CI hash: 0x1450380 ??$_Destroy_range@V?$StdAllocator@URangeItem1450380@@@impl@bnet@@@std@@YAXPEAURangeItem1450380@@0AEAV?$StdAllocator@URangeItem1450380@@@impl@bnet@@@Z
// 0x1450490 std::_Destroy_range<bnet::impl::StdAllocator<RangeItem1450490>>
// CI hash: 0x1450490 ??$_Destroy_range@V?$StdAllocator@URangeItem1450490@@@impl@bnet@@@std@@YAXPEAURangeItem1450490@@0AEAV?$StdAllocator@URangeItem1450490@@@impl@bnet@@@Z
// Adapted bodies: RangeOption1450380::~RangeOption1450380 from reconstruction/unmapped/support/OptionalValue_132f420.h of the open PR #4040
#include "RangeItem1264fd0.h"

// The standard library's own step that destroys a range of elements, for three element types.
template void std::_Destroy_range(RangeItem1264fd0*, RangeItem1264fd0*, bnet::impl::StdAllocator<RangeItem1264fd0>&);
template void std::_Destroy_range(RangeItem1450380*, RangeItem1450380*, bnet::impl::StdAllocator<RangeItem1450380>&);
template void std::_Destroy_range(RangeItem1450490*, RangeItem1450490*, bnet::impl::StdAllocator<RangeItem1450490>&);
