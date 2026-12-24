// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10ca5c0 Obj10ca5c0::Function10ca5c0
// CI hash: 0x10ca5c0 ?Function10ca5c0@Obj10ca5c0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj10ca5c0.h"

#include <cstring>

// Copies the shared 16-byte value into the field at 50.
void Obj10ca5c0::Function10ca5c0()
{
    std::memcpy(&unk50, &g_value1a92d80, sizeof(unk50));
}
