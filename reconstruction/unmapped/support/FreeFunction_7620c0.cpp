// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7620c0 SaveTimedEntries
// CI hash: 0x7620c0 ?SaveTimedEntries@@YAXPEBUTimedEntryArray7620c0@@PEAVSaveBuffer7620c0@@@Z
// Adapted bodies: none
#include "FreeFunction_7620c0.h"

// Saves the number of entries, then the value of each and the time since it was stored. A missing array counts as empty.
void SaveTimedEntries(const TimedEntryArray7620c0* a_entries, SaveBuffer7620c0* a_buffer)
{
    const std::uint32_t count = a_entries ? a_entries->size : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const TimedEntry7620c0& entry = (*a_entries)[i];
        a_buffer->SaveValue(entry.value);
        const std::uint32_t now = timeGetTime();
        const std::uint64_t elapsed = now - entry.time;
        a_buffer->SaveValue(elapsed);
    }
}
