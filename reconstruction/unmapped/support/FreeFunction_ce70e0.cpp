// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce70e0 Functionce70e0
// Adapted bodies: none
#include "FreeFunction_ce70e0.h"

#include <cstring>

// Returns true when cur30 plus its masked 32-bit length header equals end20.
bool Functionce70e0(const Obj_ce70e0* a_obj)
{
    const std::uint8_t* cur = a_obj->cur30;
    std::uint32_t size = 0;
    std::memcpy(&size, cur, sizeof(size));
    return cur + (size & 0xFFFFFFFCu) == a_obj->end20;
}
