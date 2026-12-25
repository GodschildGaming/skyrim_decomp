// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the statements follow the twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); element, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0x984d10 Array984d10::RemoveRange
// CI hash: 0x984d10 ?RemoveRange@Array984d10@@QEAAXII@Z
// Adapted bodies: the compared body, from its twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp).
#include "Array984d10.h"

// Destroys a_count elements from a_index and closes the gap; a count equal to the size empties the array.
void Array984d10::RemoveRange(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t oldSize = size;
    Element984d10* const elements = data;
    if (a_count == oldSize) {
        if (elements) {
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                elements[i].~Element984d10();
            }
            size = 0;
        }
    } else {
        Element984d10* removed = &elements[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            removed[i].~Element984d10();
        }
        RemoveElements_ce0980(&size, data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Element984d10));
        size -= a_count;
    }
}
