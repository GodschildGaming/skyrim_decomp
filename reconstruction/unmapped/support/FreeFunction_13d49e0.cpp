// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d49e0 Function13d49e0

#include "FreeFunction_13d49e0.h"

// Checks whether a_item has a value and forwards it to a_target via SetValue_13d3060, or reports a default status through virtual slots 16 and 6 unless a_suppressError is set.
void Function13d49e0(Target_13d49e0* a_target, std::shared_ptr<Item_13d49e0> a_item, bool a_suppressError)
{
    // NOTE: original function does not check a_target for null.
    if (HasValue_1308e30(a_item.get())) {
        const std::uint64_t value = GetValue_1308c10(a_item.get());
        SetValue_13d3060(a_target, &g_key_20d61c8, &value);
    } else if (!a_suppressError) {
        a_target->Unk_10(0x0003000000000001ULL);
        a_target->Unk_06(&g_data_1b0bc00);
    }
}
