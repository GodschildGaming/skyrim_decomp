// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ActionArray_fcc810::GetIndex.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcc810 ActionArray_fcc810::GetIndex
// CI hash: 0xfcc810 ?GetIndex@ActionArray_fcc810@@QEBAIPEBUCurrentAction_fcc810@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:606
// Adapted bodies: ActionArray_fcc810::GetIndex.
#include "ActionArray_fcc810.h"

// Walks the effects from the start and counts them.
std::uint32_t ActionArray_fcc810::GetIndex(const CurrentAction_fcc810* a_action) const
{
    std::uint32_t index = 0;
    std::uint32_t result = static_cast<std::uint32_t>(-1);
    const CurrentAction_fcc810* current = GetFirst();
    while (current != nullptr) {
        if (current == a_action) {
            result = index;
            break;
        }
        ++index;
        current = GetNext(current);
    }
    return result;
}
