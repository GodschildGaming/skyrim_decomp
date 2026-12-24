// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: written after the merged twin 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50); class, slot and global are from the image for this address.
// SPDX-License-Identifier: CC0-1.0
// 0xee5520 Functionee5520
// CI hash: 0xee5520 ?Functionee5520@@YAXPEAXPEAUTextureFD6350@@@Z
// Adapted bodies: the compared body, from its twin 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50.cpp).
#include "FreeFunction_ee5520.h"

// Passes the texture to the first method after the destructor of the texture database.
void Functionee5520(void*, TextureFD6350* a_texture)
{
    g_textureDB331c518->Slot01(a_texture);
}
