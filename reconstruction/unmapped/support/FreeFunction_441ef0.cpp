// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x441ef0 Function441ef0
// CI hash: 0x441ef0 ?Function441ef0@@YAXPEAURecord441ef0@@@Z
// Adapted bodies: none.
#include "FreeFunction_441ef0.h"

// Reset the handle and position to their shared defaults.
void Function441ef0(Record441ef0* record)
{
    record->handle = g_emptyHandle441ef0;
    record->position.x = g_default441ef0.x;
    record->position.y = g_default441ef0.y;
    record->position.z = g_default441ef0.z;
}
