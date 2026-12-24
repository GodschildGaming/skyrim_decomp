// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a8e10 Function4a8e10
// Adapted bodies: none.
#include "FreeFunction_4a8e10.h"

// Check whether a valid entry in the selected group has kind 22.
bool Function4a8e10(const std::uint16_t* groupId, std::uint32_t index)
{
    const auto id = *groupId;
    return index < g_groups_4a8e10[id].count && g_groups_4a8e10[id].entries[index].kind == 22;
}
