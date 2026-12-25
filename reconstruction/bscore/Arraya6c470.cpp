// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the statements follow the twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); element, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6c470 Arraya6c470::RemoveRange
// CI hash: 0xa6c470 ?RemoveRange@Arraya6c470@@QEAAXII@Z
// Adapted bodies: the compared body, from its twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp).
#include "Arraya6c470.h"

// Destroys a_count elements from a_index and closes the gap; a count equal to the size empties the array.
void Arraya6c470::RemoveRange(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t oldSize = size;
    Elementa6c470* const elements = data;
    if (a_count == oldSize) {
        if (elements) {
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                elements[i].~Elementa6c470();
            }
            size = 0;
        }
    } else {
        Elementa6c470* removed = &elements[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            removed[i].~Elementa6c470();
        }
        RemoveElements_ce0980(&size, data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Elementa6c470));
        size -= a_count;
    }
}
