// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x147bfd0 Capture147bfd0::Invoke147bfd0
// CI hash: 0x147bfd0 ?Invoke147bfd0@Capture147bfd0@@QEBAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Capture147bfd0.h"

// Frees the captured object.
void Capture147bfd0::Invoke147bfd0() const
{
    Object147bfd0*& target = *object;
    if (target) {
        Free147bfd0(target);
        target = nullptr;
    }
}
