// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18d300 Function18d300
// Adapted bodies: none
#include "FreeFunction_18d300.h"

// Reserves a new timed entry slot in the container and populates it with actor handle, tag, and expiry time.
std::uint32_t Function18d300(Container_18d300* a_container, std::uint32_t a_tag, void* a_actor, float a_duration)
{
    const std::uint32_t index = AllocSlot_18d300(&a_container->size10, &Guard_18d300(a_container), a_container->cap08, sizeof(Entry_18d300));
    if (index != 0xFFFFFFFFu) {
        Entry_18d300& entry = a_container->entries00[index];
        entry.handle00 = 0u;
        entry.expiry08 = -3.4028234663852886e+38f;
        if (a_actor) {
            std::uint32_t tmpHandle;
            entry.handle00 = *GetActorHandle_18d300(a_actor, &tmpHandle);
        }
        entry.tag04 = a_tag;
        entry.expiry08 = g_baseTime_18d300 + a_duration;
    }
    return index;
}
