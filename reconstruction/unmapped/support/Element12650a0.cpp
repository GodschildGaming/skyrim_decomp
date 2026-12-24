// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the merged unit for 0x1264e70 (unmapped/support/Element1264e70), whose null-checked destroy helper it uses; here an element has three arrays, and an array also destroys its items.
// SPDX-License-Identifier: CC0-1.0
// 0x12650a0 DestroyRange12650a0
// CI hash: 0x12650a0 ?DestroyRange12650a0@@YAXPEAVElement12650a0@@0@Z
// Adapted bodies: the compared body, from 0x1264e70 (unmapped/support/Element1264e70.cpp); ~Array12650a0, from ~Array1264e70 (unmapped/support/Element1264e70.h)
#include "Element12650a0.h"

// Destroys every element of the range [a_first, a_last) in order.
void DestroyRange12650a0(Element12650a0* a_first, Element12650a0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyObject1264e70(a_first);
    }
}
