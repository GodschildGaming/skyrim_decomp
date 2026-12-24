// Source exposure: mixed (the pinned image listing; unmapped/support/Obj112e350.h on main is included and declares a callee).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x112dea0 Owner112dea0::WriteValue
// CI hash: 0x112dea0 ?WriteValue@Owner112dea0@@QEAAXI@Z
// Adapted bodies: none.
#include "Owner112dea0_112dea0.h"

// guess: writes a value into the buffer. A value below 0x100 is pushed as one byte followed by the byte code; a value below
// 0x10000 is passed to one callee with the short code, any other value to another callee with the word code.
void Owner112dea0::WriteValue(std::uint32_t a_value)
{
    if (a_value < kByteLimit112dea0) {
        Buffer112dea0* target = buffer;
        target->PushByte(static_cast<std::uint8_t>(a_value));
        target->PushByte(kByteCode112dea0);
    } else if (a_value < kShortLimit112dea0) {
        Callee112ea80(buffer, kShortCode112dea0, a_value);
    } else {
        Callee112ebf0(buffer, kWordCode112dea0, a_value);
    }
}
