// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1111ab0 Owner1111ab0::ProcessItems
// Adapted bodies: none.
// CI hash: 0x1111ab0 ?ProcessItems@Owner1111ab0@@QEAAXAEBUList1111ab0@@@Z
#include "Owner1111ab0_1111ab0.h"

// Calls the function at 0x1111b50 once for every item of the list in order, passing the widened first three values, the item's index and its fourth value, with 0 as the last argument.
void Owner1111ab0::ProcessItems(const List1111ab0& a_list)
{
    for (std::int32_t index = 0; index < a_list.count; ++index) {
        const Item1111ab0& item = a_list.items[index];
        Function1111b50(Triple1111ab0{ item.x, item.y, item.z }, index, item.w, 0);
    }
}
