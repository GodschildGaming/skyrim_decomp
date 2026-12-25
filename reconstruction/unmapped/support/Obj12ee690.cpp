// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ee690 Obj12ee690::Function12ee690
// CI hash: 0x12ee690 ?Function12ee690@Obj12ee690@@SAPEAEPEAX@Z
// Adapted bodies: none.
#include "Obj12ee690.h"
#include <new>

// Makes a zero byte in the place given, if there is one.
std::uint8_t* Obj12ee690::Function12ee690(void* a_place)
{
    return new (a_place) std::uint8_t();
}
