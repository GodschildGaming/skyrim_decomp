// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f3000 Obj13f3000::Function13f3000
// CI hash: 0x13f3000 ?Function13f3000@Obj13f3000@@SAPEAIPEAX@Z
// Adapted bodies: none.
#include "Obj13f3000.h"
#include <new>

// Makes a zero value in the place given, if there is one.
std::uint32_t* Obj13f3000::Function13f3000(void* a_place)
{
    return new (a_place) std::uint32_t();
}
