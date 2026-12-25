// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb4380 Functioneb4380
// Adapted bodies: none
#include "FreeFunction_eb4380.h"
#include <cstring>

// Normalizes a path string into the destination buffer by prepending a prefix when needed.
void Functioneb4380(const char* a_src, char* a_dst, std::uint32_t a_dstCap)
{
    const std::size_t len = std::strlen(a_src);
    if (len > 3u && CompareNoCase_eb4380(a_src + len - 3u, g_suffix_eb4380) == 0) {
        CopyStr_eb4380(a_dst, a_dstCap, g_prefixA_eb4380);
        CatStr_eb4380(a_dst, a_dstCap, a_src);
        return;
    }

    if (ComparePrefixNoCase_eb4380(a_src, g_prefixB_eb4380, 7u) != 0) {
        CopyStr_eb4380(a_dst, a_dstCap, g_prefixB_eb4380);
        CatStr_eb4380(a_dst, a_dstCap, a_src);
    } else {
        CopyStr_eb4380(a_dst, a_dstCap, a_src);
    }
}
