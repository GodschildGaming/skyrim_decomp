// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16033c0 LoadOrderBox::Select
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x16033c0 ?Select@LoadOrderBox@@QEAAPEAVLoadOrderEntry@@I@Z
#include "LoadOrderBox.h"

#include "HostValue.h"

// Marks another line. Returns the last line it touched: the new one, the old one when the new one does not exist, or
// null when it touched none.
LoadOrderEntry* LoadOrderBox::Select(std::uint32_t a_index)
{
    LoadOrderEntry* entry = nullptr;
    if (a_index != selected) {
        if (static_cast<std::int32_t>(selected) < static_cast<std::int32_t>(entries.size)) {
            entry = Entry(selected);
            entry->selected = false;
        }
        if (static_cast<std::int32_t>(a_index) < static_cast<std::int32_t>(entries.size)) {
            selected = a_index;
            entry = Entry(a_index);
            entry->selected = true;
            SendHostEvent(kHostEvent_PlaySound, kFocusSound);
        }
    }
    return entry;
}
