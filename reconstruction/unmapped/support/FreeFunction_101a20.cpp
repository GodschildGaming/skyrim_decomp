// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x101a20 Function101a20
// Adapted bodies: none.
#include "FreeFunction_101a20.h"

// Refresh nine settings from the entry table.
void Function101a20()
{
    settings_101a20[0] = entries_101a20[0].value;
    settings_101a20[1] = entries_101a20[4].value;
    settings_101a20[5] = entries_101a20[5].value;
    settings_101a20[6] = entries_101a20[6].value;
    settings_101a20[7] = entries_101a20[7].value;
    settings_101a20[8] = entries_101a20[8].value;
    settings_101a20[9] = entries_101a20[9].value;
    settings_101a20[10] = entries_101a20[10].value;
    settings_101a20[11] = entries_101a20[11].value;
}
