// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78ef00 Function78ef00
// Adapted bodies: none.
#include "FreeFunction_78ef00.h"

// Clear selected slots up to the scaled limit or until selection fails.
void Function78ef00(Table78ef00* table, unsigned amount)
{
    if (!amount)
        return;

    const float scaled = amount * scale78ef00;
    float rounded = static_cast<float>(static_cast<int>(scaled));
    if (!(scaled - rounded >= 0.0f))
        rounded -= one78ef00;

    const unsigned limit = static_cast<unsigned>(rounded);
    bool exhausted = false;
    for (unsigned i = 0; i < limit && !exhausted; ++i) {
        const unsigned index = select78ef00(table);
        if (index < 18)
            table->slots[std::size_t(index) + 1].value = 0;
        else
            exhausted = true;
    }
}
