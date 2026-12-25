// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaff070 Owneraff070::Functionaff070
// CI hash: 0xaff070 ?Functionaff070@Owneraff070@@QEAAXPEAPEAVItemaff070@@HM@Z
// Adapted bodies: none.
#include "Owneraff070_aff070.h"

// Calls slot 03 of every non-null item among the first a_count, passing this object and a_time.
void Owneraff070::Functionaff070(Itemaff070** a_items, std::int32_t a_count, float a_time)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        if (a_items[i]) {
            a_items[i]->Unk_03(this, a_time);
        }
    }
}
