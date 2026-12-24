// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x118d770 Owner118d770::Func04
// Adapted bodies: none.
// CI hash: 0x118d770 ?Func04@Owner118d770@@UEAAHHPEAXPEAUDimensions118d770@@I@Z
#include "Owner118d770_118d770.h"

// Halves the width and height a_level times, never below 1, asks the backend about that level of the handle (the bit 0 of a_flags picks the mode) and fills a_info with the halved sizes and the backend's answer; always returns 1. The second argument is not used.
std::int32_t Owner118d770::Func04(std::int32_t a_level, void* a_unused, Dimensions118d770* a_info, std::uint32_t a_flags)
{
    (void)a_unused;
    std::int32_t levelHeight = height;
    std::int32_t levelWidth = width;
    for (std::int32_t i = 0; i < a_level; ++i) {
        levelHeight >>= 1;
        if (levelHeight < 1) {
            levelHeight = 1;
        }
        levelWidth >>= 1;
        if (levelWidth < 1) {
            levelWidth = 1;
        }
    }

    Result118d770 result;
    context->backend->Func0E(handle, a_level, (~a_flags & 1) * 2 + 2, 0, &result);
    a_info->value = result.value;
    a_info->width = levelWidth;
    a_info->extra = result.extra;
    a_info->height = levelHeight;
    return 1;
}
