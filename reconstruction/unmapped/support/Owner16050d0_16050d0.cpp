// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Obj1619b30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x16050d0 Owner16050d0::SelectPrevious
// Adapted bodies: none.
// CI hash: 0x16050d0 ?SelectPrevious@Owner16050d0@@QEAAXXZ
#include "Owner16050d0_16050d0.h"

// Selects the item before the selected one. The first item stays selected.
void Owner16050d0::SelectPrevious()
{
    std::int32_t index = selected - 1;
    if (index < 0) {
        index = 0;
    }
    Select(index);
}
