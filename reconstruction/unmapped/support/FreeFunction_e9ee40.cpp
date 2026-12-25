// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9ee40 Functione9ee40
// Adapted bodies: none.
#include "FreeFunction_e9ee40.h"

// Sum each item’s area and contributions from both attachments.
unsigned Functione9ee40(Ownere9ee40* owner)
{
    auto& list = owner->liste9ee40;
    unsigned total = 0;
    unsigned count;
    for (auto* node = list.ende9ee40.nexte9ee40; node != &list.ende9ee40; node = node->nexte9ee40) {
        count = 0;
        auto* item = node->iteme9ee40;
        if (item) {
            if (item->datae9ee40)
                count = static_cast<unsigned>(item->heighte9ee40) * item->widthe9ee40;
            accumulatee9ee40(&list, item->lefte9ee40, &count);
            accumulatee9ee40(&list, item->righte9ee40, &count);
        }
        total += count;
    }
    return total;
}
