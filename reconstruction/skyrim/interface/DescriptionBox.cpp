// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15ea640 DescriptionBox::ScrollDown
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15ea640 ?ScrollDown@DescriptionBox@@QEAAXXZ
#include "DescriptionBox.h"

// Moves one line down. At the end of the text there is nothing more to scroll to.
void DescriptionBox::ScrollDown()
{
    const std::int32_t next = line + 1;
    const float end = ScrollEnd();
    if (static_cast<float>(next) * step >= end) {
        canScroll = false;
        scroll.Start(ScrollEnd(), kScrollTime, UIAnimation::kEase_1);
    } else if (next != line) {
        line = next;
        scroll.Start(static_cast<float>(next) * step, kScrollTime, UIAnimation::kEase_1);
    }
}
