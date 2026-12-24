// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function106c10, Vector_106c10, x, y, z, g_source_106c10, g_destination_106c10: GUESS(low)
#pragma once

struct Vector_106c10
{
    float x, y, z;
};

extern "C" const Vector_106c10 g_source_106c10;
extern "C" Vector_106c10 g_destination_106c10;

void Function106c10();
