// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SeekSize_eaa8b0::GetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeaa8b0 SeekSize_eaa8b0::GetSize
// CI hash: 0xeaa8b0 ?GetSize@SeekSize_eaa8b0@@QEAAHXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:395
// Adapted bodies: SeekSize_eaa8b0::GetSize.
#include "SeekSize_eaa8b0.h"

// Seeks to the end, reads the position and goes back; -1 when the present position is not known.
std::int32_t SeekSize_eaa8b0::GetSize()
{
    const std::int32_t position = Tell();
    if (position >= 0) {
        Seek(0, kFromEnd);
        const std::int32_t size = Tell();
        Seek(position, kFromStart);
        return size;
    }
    return -1;
}
