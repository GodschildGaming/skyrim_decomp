// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x141d640 Pointer141d640::Clear141d640
// CI hash: 0x141d640 ?Clear141d640@Pointer141d640@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Pointer141d640.h"

// Releases the object and forgets it.
void Pointer141d640::Clear141d640() noexcept
{
    Release141d640();
    object = nullptr;
}
