// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1342a10 Function1342a10
// Adapted bodies: none
#include "FreeFunction_1342a10.h"

// Calls Helper13d4050(a_obj, g_data1af10c0) when a_flag is true.
void Function1342a10(void* a_obj, bool a_flag)
{
    if (a_flag) {
        Helper13d4050(a_obj, g_data1af10c0);
    }
}
