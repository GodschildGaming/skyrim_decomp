// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xaf7d10 Owneraf7d10::Functionaf7d10
// Adapted bodies: none.
// CI hash: 0xaf7d10 ?Functionaf7d10@Owneraf7d10@@QEAAXI@Z
#include "Owneraf7d10_af7d10.h"

// Calls the callee for the target of every listed item, then for the extra target when it is not null.
void Owneraf7d10::Functionaf7d10(std::uint32_t a_value)
{
    for (std::int32_t i = 0; i < itemCount; ++i) {
        Calleeaf7da0(a_value, items[i]->target);
    }
    if (extra) {
        Calleeaf7da0(a_value, extra);
    }
}
