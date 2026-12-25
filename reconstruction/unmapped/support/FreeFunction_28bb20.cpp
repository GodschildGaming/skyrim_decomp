// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x28bb20 Function28bb20
// Adapted bodies: none.
#include "FreeFunction_28bb20.h"

// Stores (a_value - 0x2E) into value19C when bit 0x20 is set in flags19E and a_value is in [0x2E, 0x34].
void Function28bb20(Obj28bb20* a_obj, std::uint32_t a_value)
{
    if ((a_obj->flags19E & 0x20u) != 0u && a_value >= 0x2Eu && a_value <= 0x34u) {
        a_obj->value19C = static_cast<std::uint8_t>(a_value - 0x2Eu);
    }
}
