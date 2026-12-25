// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Owner16050d0_16050d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1605060 Owner16050d0::SelectNext
// Adapted bodies: none.
// CI hash: 0x1605060 ?SelectNext@Owner16050d0@@QEAAXXZ
#include "Owner1605060_1605060.h"

// Selects the item after the selected one. The last item stays selected.
void Owner16050d0::SelectNext()
{
    const std::int32_t last = static_cast<std::int32_t>(items.size()) - 1;
    std::int32_t index = selected + 1;
    if (index > last) {
        index = last;
    }
    Select(index);
}
