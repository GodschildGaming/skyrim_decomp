// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ddc20 Obj13ddc20::Function13ddc20
// CI hash: 0x13ddc20 ?Function13ddc20@Obj13ddc20@@SAPEAEPEAX@Z
// Adapted bodies: none.
#include "Obj13ddc20.h"
#include <new>

// Makes a zero byte in the place given, if there is one.
std::uint8_t* Obj13ddc20::Function13ddc20(void* a_place)
{
    return new (a_place) std::uint8_t();
}
