// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImagespaceShader158aa70, ImagespaceShader158aea0, SetConstants: GUESS(low) STANDIN; two shaders whose classes are not identified
// ImagespaceShaderBase, Function1579120, ConstantPool, Function10104f0, Renderer, VFunc00..VFunc16: GUESS(low) STANDIN
// g_renderer, g_constantPool, unk00, unk1A1, a_data, a_size, a_buffer, a_count, a_handle, a_start, a_number, a_subresource, a_arg1..a_arg3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the device context of the graphics interface, whose entries 07, 15 and 16 bind buffers for one stage, end a mapping,
// and bind buffers for another stage.
class Renderer
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07(std::int32_t a_start, std::int32_t a_number, void** a_handle);
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15(void* a_handle, std::int32_t a_subresource);
    virtual void VFunc16(std::int32_t a_start, std::int32_t a_number, void** a_handle);
};

// Hands out constant buffers together with a mapped pointer to fill.
class ConstantPool
{
public:
    void** Function10104f0(std::int32_t a_size, void** a_buffer, std::int32_t a_count);  // callee at 0x10104f0
};

extern Renderer* g_renderer;         // data at 0x3331f30
extern ConstantPool g_constantPool;  // data at 0x3331f40

class ImagespaceShaderBase
{
public:
    void Function1579120(std::int32_t a_arg1, std::int32_t a_arg2, std::int32_t a_arg3);  // callee at 0x1579120

    std::uint8_t unk00[0x1A1];  // 000
    bool unk1A1;                // 1A1
};
static_assert(offsetof(ImagespaceShaderBase, unk1A1) == 0x1A1, "layout");

class ImagespaceShader158aa70 : public ImagespaceShaderBase
{
public:
    void SetConstants(const void* a_data);
};

class ImagespaceShader158aea0 : public ImagespaceShaderBase
{
public:
    void SetConstants(const void* a_data);
};
