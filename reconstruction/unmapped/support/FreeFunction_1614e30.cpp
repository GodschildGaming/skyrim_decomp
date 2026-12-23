// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1614e30 Function1614e30
// Adapted bodies: none.
#include "FreeFunction_1614e30.h"

// Choose a label by mode and index and apply its translated text.
void Function1614e30(Panel1614e30* panel, int mode, int index)
{
    const char* key;
    if (mode == 0)
    {
        if (!index)
            key = g_first1614e30;
        else if (index == 1)
            key = g_second1614e30;
        else
            key = g_other1614e30;
    }
    else if (mode == 2)
    {
        if (!index)
            key = g_altFirst1614e30;
        else if (index == 1)
            key = g_altSecond1614e30;
        else
            key = g_other1614e30;
    }
    else
        key = g_default1614e30;
    setText1614e30(panel->field, lookup1614e30(key));
}
