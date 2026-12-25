// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x602620 Function602620::Function602620
// CI hash: 0x602620 ??0Function602620@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_602620.h"

static inline const Vector_602620& DefaultOrigin_602620()
{
    return origin_602620;
}

// Initialize an empty record with both endpoints at the default origin.
Function602620::Function602620()
    : flags(0),
      start{DefaultOrigin_602620().x, DefaultOrigin_602620().y, DefaultOrigin_602620().z},
      end{DefaultOrigin_602620().x, DefaultOrigin_602620().y, DefaultOrigin_602620().z},
      pair()
{
}
