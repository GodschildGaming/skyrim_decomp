// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56f3f0 Function56f3f0
// Adapted bodies: none.
#include "FreeFunction_56f3f0.h"

// Submit both vectors with the squared length of the direction.
void Function56f3f0(const Input56f3f0& input)
{
    const auto& d = input.direction;
    Request56f3f0 request{
        g_kind56f3f0, { input.origin.x, input.origin.y, input.origin.z },
        { d.x, d.y, d.z },
        d.x * d.x + d.y * d.y + d.z * d.z,
        input.scale
    };
    Dispatch56f3f0(request);
}
