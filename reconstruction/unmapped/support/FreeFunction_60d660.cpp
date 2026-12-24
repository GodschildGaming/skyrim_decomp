// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60d660 Function60d660
// Adapted bodies: none.
#include "FreeFunction_60d660.h"

// Notify the source when the probe has a cached or newly resolved value.
void Function60d660(void* source)
{
    unsigned value;
    {
        Probe60d660 probe(source, 0, 0, false, nullptr);
        void* detail;
        value = probe.state & 0x5fffffff;
        if (!value) {
            value = probe.resolve(&detail);
            probe.state = (probe.state & 0xa0000000) | value;
        } else {
            detail = nullptr;
        }
    }
    if (value) {
        notify60d660(source);
    }
}
