// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ProviderList_1216f00::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1216f00 ProviderList_1216f00::Remove
// CI hash: 0x1216f00 ?Remove@ProviderList_1216f00@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_2_o2.cpp:1081
// Adapted bodies: ProviderList_1216f00::Remove.
#include "ProviderList_1216f00.h"

// Removing everything only clears; otherwise the entries behind the run move down.
void ProviderList_1216f00::Remove(std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == count.value) {
        Clear();
    } else {
        Destroy_1216f00(Items() + a_index, a_count);
        const std::uint32_t moved = count.value - a_index - a_count;
        Unlockce0980::Functionce0980(&count, Items(), a_index, a_index + a_count, moved, sizeof(ProviderEntry_1216f00));
        count.value -= a_count;
    }
}
