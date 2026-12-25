// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b3230 Function3b3230
// Adapted bodies: none.
#include "FreeFunction_3b3230.h"

// Clears bit 2 of flags40 when a_clear is true, or sets bit 2 when a_clear is false.
void Function3b3230(State_3b3230* a_state, bool a_clear)
{
    const std::uint8_t cur = a_state->flags40;
    const std::uint8_t set = static_cast<std::uint8_t>(cur | 0x04u);
    const std::uint8_t cleared = static_cast<std::uint8_t>(cur & ~0x04u);
    a_state->flags40 = (!a_clear) ? set : cleared;
}
