// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer, RendererData, clearColor, RendererData::clearStencil: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first four are declared in the included merged header
// RendererData_100a4b0, Renderer_100a4b0, Renderer_100a4b0::SetClearStencil, Renderer_100a4b0::unknown00, Renderer_100a4b0::data: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Renderer_100a3f0.h"

namespace BSGraphics
{
    // The merged RendererData ends at the clear color; the stencil value follows it.
    struct RendererData_100a4b0 : public RendererData
    {
        std::uint8_t clearStencil;  // 27D8
    };
    static_assert(offsetof(RendererData_100a4b0, clearStencil) == 0x27D8, "clearStencil offset");

    class Renderer_100a4b0
    {
    public:
        void SetClearStencil(std::uint8_t a_value);  // compared: 0x100a4b0

        std::uint8_t unknown00[0x10];  // 00
        RendererData_100a4b0 data;     // 10
    };
    static_assert(offsetof(Renderer_100a4b0, data) == 0x10, "Renderer_100a4b0::data offset");
}
