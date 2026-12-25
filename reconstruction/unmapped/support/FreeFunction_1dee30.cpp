// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dee30 Function1dee30
// Adapted bodies: none
#include "FreeFunction_1dee30.h"

// Stores a_value clamped to 0xffff into values0c[a_index] and notifies the base interface.
void Function1dee30(Sub_1dee30* a_sub, std::uint32_t a_index, std::uint32_t a_value)
{
    const std::uint16_t clamped = (a_value < 0xffffu) ? static_cast<std::uint16_t>(a_value) : static_cast<std::uint16_t>(0xffffu);
    a_sub->values0c[a_index] = clamped;
    Base_1dee30* const base = static_cast<Derived_1dee30*>(a_sub);
    if (base) {
        base->Notify50(8u);
    }
}
