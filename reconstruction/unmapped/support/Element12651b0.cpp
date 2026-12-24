// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12650a0 (unmapped/support/Element12650a0, same change), which follows the merged unit for 0x1264e70 (unmapped/support/Element1264e70); only the element differs.
// SPDX-License-Identifier: CC0-1.0
// 0x12651b0 DestroyRange12651b0
// CI hash: 0x12651b0 ?DestroyRange12651b0@@YAXPEAVElement12651b0@@0@Z
// Adapted bodies: the compared body, from its twin 0x12650a0 (unmapped/support/Element12650a0.cpp, same change)
#include "Element12651b0.h"

// Destroys every element of the range [a_first, a_last) in order.
void DestroyRange12651b0(Element12651b0* a_first, Element12651b0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyObject1264e70(a_first);
    }
}
