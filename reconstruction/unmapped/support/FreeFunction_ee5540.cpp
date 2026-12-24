// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: written after the merged twin 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50); class, slot and global are from the image, declared in this author's own unit for 0xee5520.
// SPDX-License-Identifier: CC0-1.0
// 0xee5540 Functionee5540
// CI hash: 0xee5540 ?Functionee5540@@YAXPEAXPEBDAEAUTexturePointerFD8510@@@Z
// Adapted bodies: the compared body, from its twin 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50.cpp).
#include "FreeFunction_ee5540.h"

// Asks the texture database for the texture with this path.
void Functionee5540(void*, const char* a_path, TexturePointerFD8510& a_texture)
{
    g_textureDB331c518->Slot02(a_path, a_texture);
}
