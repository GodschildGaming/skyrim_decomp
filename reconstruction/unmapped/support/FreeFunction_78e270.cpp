// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78e270 Function78e270
// Adapted bodies: none.
#include "FreeFunction_78e270.h"

// Notify listeners and advance the level when the threshold is reached.
void Function78e270(const Range_78e270* const* range)
{
    if ((*range)->current > (*range)->threshold)
        return;

    Notify_78e270(Manager_78e270(), g_name_78e270, 26);
    std::uint64_t value;
    MakeValue_78e270(&value, Level_78e270(g_owner_78e270) + 1);
    Send_78e270(Dispatcher_78e270(), g_event_78e270, &value);

    const auto next = static_cast<std::uint16_t>(Level_78e270(g_owner_78e270) + 1);
    SetLevel_78e270(g_owner_78e270, next);
    Update_78e270(&g_owner_78e270->state->record, next);
}
