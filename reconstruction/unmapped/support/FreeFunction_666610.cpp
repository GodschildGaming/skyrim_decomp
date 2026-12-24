// Source exposure: binary-analysis (the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x666610 Function666610
// CI hash: 0x666610 ?Function666610@@YAXPEAUNiPoint3@@@Z
// Adapted bodies: none
#include "FreeFunction_666610.h"

// Snaps a position to the section grid inside its cell and clears its height.
void Function666610(NiPoint3* a_position)
{
    const std::int32_t floorX = static_cast<std::int32_t>(FloorToFloat(a_position->x));
    const float        floorY = FloorToFloat(a_position->y);
    const float        perSection = 1.0f / g_unk3242648;
    NiPoint3 cell;
    cell.y = static_cast<float>(static_cast<std::int32_t>(floorY) & kSectionMask);
    cell.x = static_cast<float>(floorX & kSectionMask);
    cell.z = 0.0f;
    const NiPoint3     local = { a_position->x - cell.x, a_position->y - cell.y, 0.0f };
    const std::int32_t sectionX = static_cast<std::int32_t>(static_cast<float>(static_cast<std::int32_t>(local.x)) * perSection);
    a_position->x = static_cast<float>(sectionX) * g_unk3242648 + cell.x;
    const std::int32_t sectionY = static_cast<std::int32_t>(static_cast<float>(static_cast<std::int32_t>(local.y)) * perSection);
    a_position->y = static_cast<float>(sectionY) * g_unk3242648 + cell.y;
    a_position->z = 0.0f;
}
