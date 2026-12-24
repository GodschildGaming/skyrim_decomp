// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15e19f0 SetRendererCxform
// CI hash: 0x15e19f0 ?SetRendererCxform@@YAXAEBVCxform@GRenderer@@@Z
// 0x15e1c60 SetRendererUserMatrix
// CI hash: 0x15e1c60 ?SetRendererUserMatrix@@YAXAEBVMatrix@GRenderer@@@Z
// Adapted bodies: none
#include "FreeFunction_15e19f0.h"

// Sets the colour transform of the global renderer.
void SetRendererCxform(const GRenderer::Cxform& transform)
{
    static_cast<GRenderer*>(g_singleton123ea0)->SetCxform(transform);
}

// Sets the user matrix of the global renderer.
void SetRendererUserMatrix(const GRenderer::Matrix& matrix)
{
    static_cast<GRenderer*>(g_singleton123ea0)->SetUserMatrix(matrix);
}
