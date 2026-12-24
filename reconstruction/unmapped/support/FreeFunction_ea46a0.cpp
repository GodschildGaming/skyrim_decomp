// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xea46a0 Functionea46a0
// Adapted bodies: none.
#include "FreeFunction_ea46a0.h"

// Send a fixed status packet to each active slot.
void Functionea46a0()
{
    const auto end = reinterpret_cast<std::intptr_t>(Slots_ea46a0 + 4);
    for (auto* slot = Slots_ea46a0; reinterpret_cast<std::intptr_t>(slot) < end; ++slot) {
        if (slot && slot->active == 1) {
            unsigned char packet[32] = {};
            packet[0] = 5;
            packet[2] = 3;
            Send_ea46a0(slot->id, packet, sizeof(packet));
        }
    }
}
