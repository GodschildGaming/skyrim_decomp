// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x158aa70 ImagespaceShader158aa70::SetConstants
// CI hash: 0x158aa70 ?SetConstants@ImagespaceShader158aa70@@QEAAXPEBX@Z
// 0x158aea0 ImagespaceShader158aea0::SetConstants
// CI hash: 0x158aea0 ?SetConstants@ImagespaceShader158aea0@@QEAAXPEBX@Z
#include "ImagespaceShader158aa70.h"

#include <cstring>

// Fills a constant buffer from the caller's block and binds it. guess: the flag means that the shader is switched off.
void ImagespaceShader158aa70::SetConstants(const void* a_data)
{
    if (unk1A1) {
        return;
    }

    Function1579120(0, 0, 0);
    void* buffer;
    void** handle = g_constantPool.Function10104f0(0x44, &buffer, 2);
    memcpy_s(buffer, 0x110, a_data, 0x110);
    if (*handle) {
        g_renderer->VFunc15(*handle, 0);
    }
    g_renderer->VFunc07(2, 1, handle);
    g_renderer->VFunc16(2, 1, handle);
}

// The same upload for the second shader, whose block has the same size.
void ImagespaceShader158aea0::SetConstants(const void* a_data)
{
    if (unk1A1) {
        return;
    }

    Function1579120(0, 0, 0);
    void* buffer;
    void** handle = g_constantPool.Function10104f0(0x44, &buffer, 2);
    memcpy_s(buffer, 0x110, a_data, 0x110);
    if (*handle) {
        g_renderer->VFunc15(*handle, 0);
    }
    g_renderer->VFunc07(2, 1, handle);
    g_renderer->VFunc16(2, 1, handle);
}
