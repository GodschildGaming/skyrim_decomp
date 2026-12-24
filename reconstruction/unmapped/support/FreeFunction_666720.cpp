// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x666720 Function666720
// CI hash: 0x666720 ?Function666720@@YAXPEBUNiPoint3@@_NPEAH2@Z
// Adapted bodies: none
#include "FreeFunction_666720.h"

// Writes the section indices of a position inside its cell.
void Function666720(const NiPoint3* a_position, bool a_exterior, std::int32_t* a_sectionX,
                    std::int32_t* a_sectionY)
{
    if (a_exterior) {
        const std::int32_t originX = (static_cast<std::int32_t>(a_position->x) - kHalfCell) & kSectionMask;
        const float        y = a_position->y;
        *a_sectionX = static_cast<std::int32_t>(a_position->x) - originX - kHalfCell;
        *a_sectionX /= static_cast<std::int32_t>(g_unk3242648);
        *a_sectionY = static_cast<std::int32_t>(a_position->y) -
                      ((static_cast<std::int32_t>(y) - kHalfCell) & kSectionMask) - kHalfCell;
        *a_sectionY /= static_cast<std::int32_t>(g_unk3242648);
    } else {
        const std::int32_t floorX = static_cast<std::int32_t>(FloorToFloat(a_position->x));
        const float        floorY = FloorToFloat(a_position->y);
        *a_sectionX = static_cast<std::int32_t>(a_position->x) - (floorX & kSectionMask);
        *a_sectionX /= static_cast<std::int32_t>(g_unk3242648);
        *a_sectionY = static_cast<std::int32_t>(a_position->y) - (static_cast<std::int32_t>(floorY) & kSectionMask);
        *a_sectionY /= static_cast<std::int32_t>(g_unk3242648);
    }
}
