// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe930b0 Ownere930b0::ApplySwaps
// Adapted bodies: none.
// CI hash: 0xe930b0 ?ApplySwaps@Ownere930b0@@QEAAXII@Z
#include "Ownere930b0_e930b0.h"

// For each swap entry from a_begin up to but not including a_end: exchanges the two slots of the entry's two ids, then exchanges the two ids' slot numbers.
void Ownere930b0::ApplySwaps(std::uint32_t a_begin, std::uint32_t a_end)
{
    for (std::uint32_t index = a_begin; index < a_end; ++index) {
        const Swape930b0& swap = pages[index >> kPageShift][index & kPageMask];

        std::uint64_t* slotB = &slots[slotOf[swap.second]];
        const std::uint32_t slotNumberA = slotOf[swap.first];
        const std::uint64_t slotValue = slots[slotNumberA];
        slots[slotNumberA] = *slotB;
        *slotB = slotValue;

        std::uint32_t* numberB = &slotOf[swap.second];
        const std::uint32_t number = slotOf[swap.first];
        slotOf[swap.first] = *numberB;
        *numberB = number;
    }
}
