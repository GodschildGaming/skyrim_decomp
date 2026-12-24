// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572b20 Function1572b20
// CI hash: 0x1572b20 ?Function1572b20@@YAXPEAXPEBUVector1572b20@@1MM00@Z
// Adapted bodies: none.
#include "FreeFunction_1572b20.h"

// Submit a temporary request containing both endpoints and their bounds.
void Function1572b20(void* receiver, const Vector1572b20* start, const Vector1572b20* end, float lower, float upper, void* first, void* second)
{
    Request1572b20 request{g_table1572b20, {start->x, start->y, start->z},
        {end->x, end->y, end->z}, lower, upper};
    submit1572b20(receiver, &request, g_context1572b20, first, second);
}
