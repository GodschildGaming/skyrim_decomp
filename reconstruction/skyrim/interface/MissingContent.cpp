// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1621e10 MissingContent::ScrollDown
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1621e10 ?ScrollDown@MissingContent@@QEAAXXZ
#include "MissingContent.h"

// Moves one line down, or to the end of the text.
void MissingContent::ScrollDown()
{
    const std::int32_t next = line + 1;
    if (static_cast<float>(next) * step >= ScrollEnd()) {
        scroll.Start(ScrollEnd(), kScrollTime, UIAnimation::kEase_1);
    } else if (next != line) {
        line = next;
        scroll.Start(static_cast<float>(next) * step, kScrollTime, UIAnimation::kEase_1);
    }
}
