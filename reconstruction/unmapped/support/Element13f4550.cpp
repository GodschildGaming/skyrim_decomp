// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12650a0 (unmapped/support/Element12650a0, same change), which follows the merged unit for 0x1264e70 (unmapped/support/Element1264e70); only the element differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13f4550 DestroyRange13f4550
// CI hash: 0x13f4550 ?DestroyRange13f4550@@YAXPEAVElement13f4550@@0@Z
// Adapted bodies: the compared body, from its twin 0x12650a0 (unmapped/support/Element12650a0.cpp, same change)
#include "Element13f4550.h"

// Destroys every element of the range [a_first, a_last) in order.
void DestroyRange13f4550(Element13f4550* a_first, Element13f4550* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyObject1264e70(a_first);
    }
}
