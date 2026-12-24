// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x10d390 (unmapped/wrappers/FreeFunction_10d390), whose string type is used.
// SPDX-License-Identifier: CC0-1.0
// 0x132fa0 Function132fa0
// CI hash: 0x132fa0 ?Function132fa0@@YAXPEAUStringBuf10d390@@0@Z
// Adapted bodies: the compared body, from its twin 0x10d390 (unmapped/wrappers/FreeFunction_10d390)
#include "FreeFunction_132fa0.h"

// Moves a string over a_dst, whose old contents are ignored, and leaves the source empty with its inline buffer.
void Function132fa0(StringBuf10d390* a_dst, StringBuf10d390* a_src)
{
    *a_dst = *a_src;
    a_src->size10 = 0;
    a_src->cap18 = 0xF;
    a_src->data[0] = 0;
}
