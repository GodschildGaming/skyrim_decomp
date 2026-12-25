// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d3b0 Obj13d3b0::Function13d3b0
// CI hash: 0x13d3b0 ?Function13d3b0@Obj13d3b0@@SAXPEAXPEADPEBD_K@Z
// Adapted bodies: none.
#include "Obj13d3b0.h"
#include <cstring>

// Copies a string with its terminator; the first argument is not used.
void Obj13d3b0::Function13d3b0(void* a_unused, char* a_target, const char* a_text, std::uint64_t a_length)
{
    std::memcpy(a_target, a_text, a_length + 1);
}
