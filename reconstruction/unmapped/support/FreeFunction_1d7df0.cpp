// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d7df0 Function1d7df0
// Adapted bodies: none.
#include "FreeFunction_1d7df0.h"

// Recognize the six supported little-endian IDL record tags.
bool Function1d7df0(std::uint32_t tag)
{
    return tag == 0x464C4449 || tag == 0x414C4449 || tag == 0x424C4449 ||
           tag == 0x434C4449 || tag == 0x4E4C4449 || tag == 0x544C4449;
}
