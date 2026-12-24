// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: written after the merged twin 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50); class, slot and global are from the image for this address.
// SPDX-License-Identifier: CC0-1.0
// ITextureDB: EXE_RTTI; the base class of the object that the global holds
// ITextureDB::Slot01, ITextureDB::Slot02, TextureFD6350, TexturePointerFD8510, texture, g_textureDB331c518, Functionee5520, a_path, a_texture: GUESS(low)
#pragma once

struct TextureFD6350;

// guess: a smart pointer that receives the texture.
struct TexturePointerFD8510
{
    TextureFD6350* texture;  // 00
};

class ITextureDB
{
public:
    virtual ~ITextureDB();  // 00
    virtual void Slot01(TextureFD6350* a_texture) = 0;                              // 01
    virtual void Slot02(const char* a_path, TexturePointerFD8510& a_texture) = 0;  // 02
};

extern ITextureDB* g_textureDB331c518;  // address 0x331c518

void Functionee5520(void* a_unused, TextureFD6350* a_texture);  // compared: 0xee5520
