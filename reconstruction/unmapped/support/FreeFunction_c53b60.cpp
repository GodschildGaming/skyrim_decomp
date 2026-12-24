// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xc53b60 Functionc53b60
// CI hash: 0xc53b60 ?Functionc53b60@@YAXPEAX0@Z
// Adapted bodies: none
#include "FreeFunction_c53b60.h"

// Reverses the byte order of the four-byte value at a_value.
void Functionc53b60(void* a_value, void* /*a_unused*/)
{
    ReverseBytes(*static_cast<std::uint32_t*>(a_value));
}
