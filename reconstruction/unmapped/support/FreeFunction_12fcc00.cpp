// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x12fcb80 (unmapped/support/FreeFunction_12fcb80)
// SPDX-License-Identifier: CC0-1.0
// 0x12fcc00 Function12fcc00
// CI hash: 0x12fcc00 ?Function12fcc00@@YAXPEAXPEAV?$shared_ptr@X@std@@@Z
// Adapted bodies: the compared body and its helper, from FreeFunction_12fcb80 (reconstruction/unmapped/support/FreeFunction_12fcb80.cpp)
// Names as labelled in the header.
#include "FreeFunction_12fcc00.h"

#include <utility>

// Passes a second reference to the object on.
inline void Invoke12fcc00(std::shared_ptr<void> a_held)
{
    Function1306510(a_held);
}

// Takes the shared object from a_source and passes it on; the object is let go afterwards.
void Function12fcc00(void*, std::shared_ptr<void>* a_source)
{
    Invoke12fcc00(std::move(*a_source));
}
