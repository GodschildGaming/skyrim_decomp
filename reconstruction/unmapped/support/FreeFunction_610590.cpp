// 0x610590 Function610590
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_610590.h"

// Updates obj's timer from the clock delta and, when nextTrigger70 is positive and reached by elapsed seconds, dispatches a callback and schedules the next trigger 5.0 seconds later.
// NOTE: original function does not check obj for null.
void Function610590(Obj_610590* obj)
{
    std::int64_t now = ReadClock_610590(&obj->timer78);
    std::int64_t elapsed = static_cast<std::int64_t>(
        static_cast<double>(now - obj->timer78.startTime08) / static_cast<double>(g_freq_610590));
    UpdateTimer_610590(&obj->timer78, elapsed);

    float trigger = obj->nextTrigger70;
    if (trigger > 0.0f && !(trigger > static_cast<float>(obj->timer78.ticks20) * 0.001f)) {
        obj->nextTrigger70 = -1.0f;
        SubmitCallback_610590(g_platform_610590, [obj](std::uint32_t result, std::uint64_t id, const void* list) {
            OnCallback_610590(obj, result, id, list);
        });
        obj->nextTrigger70 = static_cast<float>(obj->timer78.ticks20) * 0.001f + 5.0f;
    }
}
