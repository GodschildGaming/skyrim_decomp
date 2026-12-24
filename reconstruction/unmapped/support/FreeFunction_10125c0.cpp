// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10125c0 Function10125c0
// Adapted bodies: none.
#include "FreeFunction_10125c0.h"

// Set current and saved coordinates and activate the supplied configuration.
void Function10125c0(const Context10125c0* context, const Input10125c0* input)
{
    g_x10125c0 = input->x;
    g_y10125c0 = input->y;
    g_savedX10125c0 = input->x;
    g_savedY10125c0 = input->y;
    g_state10125c0->first = input->first;
    g_state10125c0->second = input->second;
    g_state10125c0->index = input->index;
    g_state10125c0->width = input->width;
    g_state10125c0->height = input->height;
    g_state10125c0->id = context->id;
    g_state10125c0->mode = input->mode;
    g_state10125c0->active = 1;
}
