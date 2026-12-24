// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1253800 Function1253800
// CI hash: 0x1253800 ?Function1253800@@YA_NPEAUControl_1253800@@E@Z
// Adapted bodies: none.
#include "FreeFunction_1253800.h"

// Report whether the shared flag changed after applying the request.
bool Function1253800(Control_1253800* control, unsigned char requested)
{
    const unsigned char previous = enabled_1253800;
    if (previous != requested) {
        if (requested) {
            if (control->available && control->service && activate_1253800(control->service)) {
                enabled_1253800 = requested;
            }
        } else {
            enabled_1253800 = requested;
        }
    }
    return previous != enabled_1253800;
}
