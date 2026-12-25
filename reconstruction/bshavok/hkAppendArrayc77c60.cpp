// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Owner1151a30_1151a30.cpp (0x1151a30); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc77c60 hkAppendArrayc77c60<char>::AssignRun
// CI hash: 0xc77c60 ?AssignRun@?$hkAppendArrayc77c60@D@@QEAAXAEAVhkMemoryAllocator@@PEBDH@Z
// 0x10ebdd0 hkAppendArrayc77c60<Item10ebdd0>::AssignRun
// CI hash: 0x10ebdd0 ?AssignRun@?$hkAppendArrayc77c60@UItem10ebdd0@@@@QEAAXAEAVhkMemoryAllocator@@PEBUItem10ebdd0@@H@Z
// 0x10ebe70 hkAppendArrayc77c60<Item10ebe70>::AppendRun
// CI hash: 0x10ebe70 ?AppendRun@?$hkAppendArrayc77c60@UItem10ebe70@@@@QEAAXAEAVhkMemoryAllocator@@PEBUItem10ebe70@@H@Z
// 0x10ebf20 hkAppendArrayc77c60<Item10ebf20>::AssignRun
// CI hash: 0x10ebf20 ?AssignRun@?$hkAppendArrayc77c60@UItem10ebf20@@@@QEAAXAEAVhkMemoryAllocator@@PEBUItem10ebf20@@H@Z
// 0x1151ad0 hkAppendArrayc77c60<Item1151ad0>::AppendRun
// CI hash: 0x1151ad0 ?AppendRun@?$hkAppendArrayc77c60@UItem1151ad0@@@@QEAAXAEAVhkMemoryAllocator@@PEBUItem1151ad0@@H@Z
// Adapted bodies: the body of AppendRun and AssignRun, from the twin 0x1151a30 (reconstruction/unmapped/support/Owner1151a30_1151a30.cpp).
#include "hkAppendArrayc77c60.h"

// The arrays whose version of the function the image keeps out of line; the body is in the template.
template class hkAppendArrayc77c60<char>;
template class hkAppendArrayc77c60<Item10ebdd0>;
template class hkAppendArrayc77c60<Item10ebe70>;
template class hkAppendArrayc77c60<Item10ebf20>;
template class hkAppendArrayc77c60<Item1151ad0>;
