// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132d30 Obj132d30::Function132d30
// CI hash: 0x132d30 ?Function132d30@Obj132d30@@SAHPEBD0@Z
// Adapted bodies: none.
#include "Obj132d30.h"
#include <cstring>

// Orders two strings.
std::int32_t Obj132d30::Function132d30(const char* a_left, const char* a_right)
{
    return std::strcmp(a_left, a_right);
}
