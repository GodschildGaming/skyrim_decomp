// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf5ec90 Ownerf5ec90::Functionf5ec90
// Adapted bodies: none.
// CI hash: 0xf5ec90 ?Functionf5ec90@Ownerf5ec90@@QEAAGPEAUObjectf5ec90@@G_K@Z
#include "Ownerf5ec90_f5ec90.h"

// Finds the first slot without an object and gives it the id, the object and the extra word, sets the flag on the object, and returns the position of the slot; when every slot has an object, returns the value of the global g_noSlotf5ec90.
std::uint16_t Ownerf5ec90::Functionf5ec90(Objectf5ec90* a_object, std::uint16_t a_id, std::uint64_t a_extra)
{
    for (std::uint16_t i = 0; i < slotCount; ++i) {
        Slotf5ec90* slot = slots[i];
        if (!slot->object) {
            slot->extra = a_extra;
            slots[i]->id = a_id;
            slots[i]->object = a_object;
            a_object->flags |= kFlagf5ec90;
            return i;
        }
    }
    return g_noSlotf5ec90;
}
