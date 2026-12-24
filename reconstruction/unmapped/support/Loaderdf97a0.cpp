// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xdf97a0 Loaderdf97a0::Readdf97a0
// CI hash: 0xdf97a0 ?Readdf97a0@Loaderdf97a0@@QEAAXPEAXH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Loaderdf97a0.h"

// Reads through the active stream, with one of two readers picked by the tag.
void Loaderdf97a0::Readdf97a0(void* a_target, std::int32_t a_tag)
{
    if (a_tag <= 22) {
        GetStreamdf97a0()->ReadLowdf97a0(a_target, a_tag);
    } else {
        GetStreamdf97a0()->ReadHighdf97a0(a_target, a_tag);
    }
}
