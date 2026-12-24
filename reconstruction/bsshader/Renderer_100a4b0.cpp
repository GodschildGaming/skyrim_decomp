// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1128380 (unmapped/support/Obj1128380.cpp); the class and the member are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100a4b0 BSGraphics::Renderer_100a4b0::SetClearStencil
// CI hash: 0x100a4b0 ?SetClearStencil@Renderer_100a4b0@BSGraphics@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x1128380 (unmapped/support/Obj1128380.cpp)
#include "Renderer_100a4b0.h"

// Stores the stencil value kept beside the clear color.
void BSGraphics::Renderer_100a4b0::SetClearStencil(std::uint8_t a_value)
{
    data.clearStencil = a_value;
}
