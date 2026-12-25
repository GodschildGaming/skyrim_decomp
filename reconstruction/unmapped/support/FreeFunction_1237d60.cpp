// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_1237ce0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1237d60 Function1237d60
// CI hash: 0x1237d60 ?Function1237d60@@YAXPEBUData1237d60@@PEADI@Z
// Adapted bodies: Function1237d60, after its twin 0x1237ce0 (reconstruction/unmapped/support/FreeFunction_1237ce0.cpp)
#include "FreeFunction_1237d60.h"

// Prints the value unk00 points to (0 without one), unk08 and unk10 into a_dst.
void Function1237d60(const Data1237d60* a_src, char* a_dst, std::uint32_t a_size)
{
    const std::uint32_t first = (a_src->unk00 != nullptr) ? *a_src->unk00 : 0u;
    Unlock118990::Function118990(a_dst, a_size, g_format1237d60, first, a_src->unk08, a_src->unk10);
}
